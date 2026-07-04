// Caver::ExperienceBar::ExperienceBar()
// source: libswordigo_v1.4.12.so.c:387463-387804 (impl)
// address: 0x002aaedd
void __thiscall Caver::ExperienceBar::ExperienceBar(ExperienceBar *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  GUISlider *pGVar6;
  FontLibrary *this_00;
  long lVar7;
  long lVar8;
  code *pcVar9;
  int *piVar10;
  long *plVar11;
  ExperienceBar *pEVar12;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  long *local_88;
  long *local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007cf9f0;
  pEVar12 = this + 0xf0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)pEVar12 = 0;
  *(undefined8 *)(this + 0x114) = 0xffffffff00000000;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  this[0x110] = (ExperienceBar)0x0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x133) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  this[0x13b] = (ExperienceBar)0xff;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  this[0x154] = (ExperienceBar)0xff;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  this[0x1d0] = (ExperienceBar)0x0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x210) = 0xffffffff;
  this[0x22a] = (ExperienceBar)0x0;
  *(undefined2 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  this[0x22b] = (ExperienceBar)0xff;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  this[0x244] = (ExperienceBar)0xff;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  this[0x2c0] = (ExperienceBar)0x0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x300) = 0xffffffff;
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined8 *)(this + 0x308) = 0;
                    // catch() { ... } // from try @ 004cdd04 with catch @ 004cdcbc
  this[0x31b] = (ExperienceBar)0xff;
  this[0x334] = (ExperienceBar)0xff;
  this[0x31a] = (ExperienceBar)0x0;
  *(undefined2 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(undefined8 *)(this + 0x370) = 0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x3a0) = 0;
  *(undefined8 *)(this + 0x398) = 0;
                    // try { // try from 004cdce8 to 005cdceb has its CatchHandler @ 004cdcf8
  this[0x3b0] = (ExperienceBar)0x0;
  *(undefined8 *)(this + 0x3a8) = 0;
                    // catch() { ... } // from try @ 004cdce8 with catch @ 004cdcf8
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x348) = 0;
                    // try { // try from 004cdcfc to 005cdd03 has its CatchHandler @ 004cdd0c
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x338) = 0;
                    // try { // try from 004cdd04 to 005cdd0f has its CatchHandler @ 004cdcbc
  *(undefined4 *)(this + 0x358) = 0;
                    // catch() { ... } // from try @ 004cdcfc with catch @ 004cdd0c
  *(undefined8 *)(this + 1000) = 0;
                    // try { // try from 004cdd10 to 005cdd97 has its CatchHandler @ 004cdd10
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cdd10 with catch @ 004cdd10
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cddb4 with catch @ 004cdd10
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cddd8 with catch @ 004cdd10
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 0x3c8) = 0;
  *(undefined8 *)(this + 0x3c0) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3f0) = 0xffffffff;
  *(undefined2 *)(this + 0x3f8) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined8 *)(this + 0x400) = 0;
  this[0xe5] = (ExperienceBar)0x0;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_xp_frame",&local_88);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // try { // try from 004ce1c0 to 005ce22b has its CatchHandler @ 004ce15c
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_xp_bar",auStack_90);
                    // try { // try from 004cdd98 to 005cddb3 has its CatchHandler @ 004cddcc
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar3 = *piVar10;
                    // try { // try from 004ce1a4 to 005ce1bf has its CatchHandler @ 004ce228
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
                    // try { // try from 004cddb4 to 005cddcf has its CatchHandler @ 004cdd10
  pGVar6 = operator_new(0x170);
  GUISlider::GUISlider(pGVar6);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cdd98 with catch @ 004cddcc
                    // try { // try from 004cddd0 to 005cddd7 has its CatchHandler @ 004cdde0
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pGVar6);
  lVar8 = *(long *)(this + 0xf0);
  plVar11 = *(long **)(this + 0xf8);
                    // try { // try from 004cddd8 to 005cdde3 has its CatchHandler @ 004cdd10
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cddd0 with catch @ 004cdde0
  *(long *)(this + 0xf0) = local_78;
  *(long **)(this + 0xf8) = local_70;
  local_78 = lVar8;
  local_70 = plVar11;
                    // catch() { ... } // from try @ 004cde20 with catch @ 004cddfc
  if ((plVar11 != (long *)0x0) && (lVar7 = plVar11[1], plVar11[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
                    // try { // try from 004cde1c to 005cde1f has its CatchHandler @ 004cde30
    if (lVar8 + -1 == 0) {
                    // try { // try from 004cde20 to 005cde43 has its CatchHandler @ 004cddfc
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
                    // catch() { ... } // from try @ 004cde1c with catch @ 004cde30
  pGVar6 = *(GUISlider **)pEVar12;
  pGVar6[0xe5] = (GUISlider)0x0;
  GUISlider::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_80);
  GUISlider::SetBarTexture(*(GUISlider **)pEVar12,(intrusive_ptr *)&local_88);
  local_78 = *(long *)(this + 0xf0);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_70 = *(long **)(this + 0xf8);
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  (*pcVar9)(this,&local_78);
  plVar11 = local_70;
  if ((local_70 != (long *)0x0) && (lVar8 = local_70[1], local_70[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar11 = *(long **)(this + 0x130);
  *(long *)(this + 0x128) = local_78;
  *(long **)(this + 0x130) = local_70;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  this[0x150] = (ExperienceBar)0x1;
  *(undefined4 *)(this + 0x151) = 0xff000000;
  *(undefined8 *)(this + 0x158) = 0xbf8000003f800000;
  local_a0 = CONCAT44(local_a0._4_4_,0xffffffff);
  FontText::SetColor((FontText *)(this + 0x128),(Color *)&local_a0);
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar11 = *(long **)(this + 0x220);
  *(long *)(this + 0x218) = local_78;
  *(long **)(this + 0x220) = local_70;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  this[0x240] = (ExperienceBar)0x1;
  *(undefined4 *)(this + 0x241) = 0xff000000;
  *(undefined8 *)(this + 0x248) = 0xbf8000003f800000;
  local_a0 = CONCAT44(local_a0._4_4_,0xffffffff);
  FontText::SetColor((FontText *)(this + 0x218),(Color *)&local_a0);
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar11 = *(long **)(this + 0x310);
  *(long *)(this + 0x308) = local_78;
  *(long **)(this + 0x310) = local_70;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  this[0x330] = (ExperienceBar)0x1;
  *(undefined4 *)(this + 0x331) = 0xff000000;
  *(undefined8 *)(this + 0x338) = 0xbf8000003f800000;
  local_a0 = CONCAT44(local_a0._4_4_,0xffffffff);
  FontText::SetColor((FontText *)(this + 0x308),(Color *)&local_a0);
  uStack_94 = (undefined4)local_80[0xb];
  local_a0 = 0;
                    // catch() { ... } // from try @ 004ce0c8 with catch @ 004ce098
  local_98 = 0x43e10000;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_a0);
  plVar11 = local_70;
                    // try { // try from 004ce0b4 to 005ce0c7 has its CatchHandler @ 004ce0ec
  if ((local_70 != (long *)0x0) && (lVar8 = local_70[1], local_70[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
                    // try { // try from 004ce0c8 to 005ce0ef has its CatchHandler @ 004ce098
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 004ce0b4 with catch @ 004ce0ec
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if ((local_88 != (long *)0x0) &&
     (iVar3 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 004ce150 with catch @ 004ce110
    (**(code **)(*local_88 + 8))();
  }
  if ((local_80 != (long *)0x0) &&
     (iVar3 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar3, iVar3 == 0)) {
                    // try { // try from 004ce134 to 005ce137 has its CatchHandler @ 004ce144
    (**(code **)(*local_80 + 8))();
  }
                    // catch() { ... } // from try @ 004ce134 with catch @ 004ce144
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004ce148 to 005ce14f has its CatchHandler @ 004ce158
                    // try { // try from 004ce150 to 005ce15b has its CatchHandler @ 004ce110
                    // catch() { ... } // from try @ 004ce148 with catch @ 004ce158
                    // try { // try from 004ce15c to 005ce1a3 has its CatchHandler @ 004ce15c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce15c with catch @ 004ce15c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce1c0 with catch @ 004ce15c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce234 with catch @ 004ce15c
  return;
}



// Caver::ExperienceBar::LayoutSubviews()



// Caver::ExperienceBar::UpdateText()
// source: libswordigo_v1.4.12.so.c:387834-388373 (impl)
// address: 0x002ab2cd
void __thiscall Caver::ExperienceBar::UpdateText(ExperienceBar *this)

{
  FontText *this_00;
  FontText *this_01;
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  char *pcVar6;
  FontText *this_02;
  long lVar7;
  int *piVar8;
  long *plVar9;
  undefined1 *puVar10;
  uint uVar11;
  float fVar12;
  int iVar13;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 *local_90 [2];
  undefined8 local_80;
  long *local_78;
  char acStack_6c [4];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  this_00 = (FontText *)(this + 0x218);
  FontText::Clear(this_00);
  this_01 = (FontText *)(this + 0x128);
  FontText::Clear(this_01);
  this_02 = (FontText *)(this + 0x308);
                    // catch() { ... } // from try @ 004ce5d4 with catch @ 004ce5a4
  FontText::Clear(this_02);
                    // try { // try from 004ce5c0 to 005ce5d3 has its CatchHandler @ 004ce5f8
                    // try { // try from 004ce5d4 to 005ce5fb has its CatchHandler @ 004ce5a4
  iVar13 = (int)(*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5 +
                *(float *)(*(long *)(this + 0x128) + 0x48) * -0.3);
  if (this[0x3f9] == (ExperienceBar)0x0) {
    if (this[0x110] != (ExperienceBar)0x0) {
      FUN_00666bb8(&local_80,"Level Up! ",&local_98);
      local_90[0] = (undefined1 *)0x0;
      FontText::AddText(this_01,(string *)&local_80,0.0,(Vector2 *)local_90);
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_80 + -8);
        do {
          iVar2 = *piVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
    }
    FUN_00666bb8(&local_80,"Character Level: ",&local_98);
    local_90[0] = (undefined1 *)0x0;
    FontText::AddText(this_01,(string *)&local_80,0.0,(Vector2 *)local_90);
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_80 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_80 + -0x18));
      }
    }
    uVar11 = *(uint *)(this + 0x114);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_90[0] = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_90[0];
    }
    FUN_00669e1c(local_90,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6)
    ;
    local_80 = 0;
    FontText::AddText(this_01,(string *)local_90,0.0,(Vector2 *)&local_80);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_90[0] + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_90[0] + -0x18);
      }
    }
    local_80 = CONCAT44(iVar13,*(float *)(this + 0x84) + 10.0);
    FontText::Translate(this_01,(Vector2 *)&local_80);
    if (this[0x110] != (ExperienceBar)0x0) goto LAB_004ceaf8;
    FUN_00666bb8(&local_80,"Experience: ",&local_98);
    local_90[0] = (undefined1 *)0x0;
    FontText::AddText(this_02,(string *)&local_80,0.0,(Vector2 *)local_90);
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_80 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_80 + -0x18));
      }
    }
    uVar11 = (uint)*(float *)(*(long *)(this + 0xf0) + 0x128);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_98 = &DAT_007fd2f8;
                    // catch() { ... } // from try @ 004cebb4 with catch @ 004ceb84
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_98;
    }
                    // try { // try from 004ceba0 to 005cebb3 has its CatchHandler @ 004cebd8
    FUN_00669e1c(&local_98,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6
                );
                    // try { // try from 004cebb4 to 005cebdb has its CatchHandler @ 004ceb84
    FUN_0066a528(local_90,&local_98);
    FUN_006677d4(local_90,&DAT_006923a7,3);
    local_80 = 0;
                    // catch() { ... } // from try @ 004ceba0 with catch @ 004cebd8
    FontText::AddText(this_02,(string *)local_90,0.0,(Vector2 *)&local_80);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_90[0] + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_90[0] + -0x18);
      }
    }
                    // catch() { ... } // from try @ 004cec40 with catch @ 004cec00
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_98 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
    uVar11 = *(uint *)(this + 0x120);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_90[0] = &DAT_007fd2f8;
                    // try { // try from 004cec24 to 005cec27 has its CatchHandler @ 004cec34
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
                    // catch() { ... } // from try @ 004cec24 with catch @ 004cec34
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
                    // try { // try from 004cec38 to 005cec3f has its CatchHandler @ 004cec48
      puVar10 = local_90[0];
    }
                    // try { // try from 004cec40 to 005cec4b has its CatchHandler @ 004cec00
                    // catch() { ... } // from try @ 004cec38 with catch @ 004cec48
                    // try { // try from 004cec4c to 005cec93 has its CatchHandler @ 004cec4c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cec4c with catch @ 004cec4c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cecb0 with catch @ 004cec4c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ced6c with catch @ 004cec4c
    FUN_00669e1c(local_90,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6)
    ;
    local_80 = 0;
    FontText::AddText(this_02,(string *)local_90,0.0,(Vector2 *)&local_80);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_90[0] + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_90[0] + -0x18);
      }
    }
                    // try { // try from 004cec94 to 005cecaf has its CatchHandler @ 004ced60
    fVar12 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -10.0) -
             (*(float *)(this + 0x348) + *(float *)(this + 0x350));
  }
  else {
    local_80 = CONCAT44(local_80._4_4_,0xffffffff);
    FontText::SetColor(this_00,(Color *)&local_80);
                    // catch() { ... } // from try @ 004ce5c0 with catch @ 004ce5f8
    uVar11 = *(uint *)(this + 0x114);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_98 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
                    // catch() { ... } // from try @ 004ce668 with catch @ 004ce624
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_98;
    }
    FUN_00669e1c(&local_98,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6
                );
                    // try { // try from 004ce64c to 005ce64f has its CatchHandler @ 004ce65c
                    // catch() { ... } // from try @ 004ce64c with catch @ 004ce65c
    FUN_0035a030(local_90,"Level ",&local_98);
                    // try { // try from 004ce660 to 005ce667 has its CatchHandler @ 004ce670
    local_80 = 0;
                    // try { // try from 004ce668 to 005ce673 has its CatchHandler @ 004ce624
                    // catch() { ... } // from try @ 004ce660 with catch @ 004ce670
                    // try { // try from 004ce674 to 005ce6bb has its CatchHandler @ 004ce674
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce674 with catch @ 004ce674
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce6d8 with catch @ 004ce674
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce774 with catch @ 004ce674
    FontText::AddText(this_00,(string *)local_90,0.0,(Vector2 *)&local_80);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004cecb0 to 005ced63 has its CatchHandler @ 004cec4c
      piVar8 = (int *)(local_90[0] + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_90[0] + -0x18);
      }
    }
    if ((undefined8 *)(local_98 + -0x18) == &DAT_007fd2e0) {
LAB_004ce698:
      iVar2 = *(int *)(this + 0x124);
    }
    else {
      piVar8 = (int *)(local_98 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar2) goto LAB_004ce698;
      operator_delete(local_98 + -0x18);
      iVar2 = *(int *)(this + 0x124);
    }
    if (iVar2 != 0) {
                    // try { // try from 004ce6bc to 005ce6d7 has its CatchHandler @ 004ce768
      GameInterfaceBuilder::TextGradient(0.29,1.0,0.85,1.0);
      if (local_78 != (long *)0x0) {
        local_78[1] = local_78[1] + 1;
      }
      plVar9 = *(long **)(this + 0x238);
                    // try { // try from 004ce6d8 to 005ce76b has its CatchHandler @ 004ce674
      *(long *)(this + 0x230) = local_80;
      *(long **)(this + 0x238) = local_78;
      if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        lVar7 = plVar9[2];
        plVar9[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
      if ((local_78 != (long *)0x0) &&
         (lVar7 = local_78[1], local_78[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*local_78 + 0x10))(local_78);
        lVar7 = local_78[2];
        local_78[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce6bc with catch @ 004ce768
          (**(code **)(*local_78 + 0x18))(local_78);
        }
      }
                    // try { // try from 004ce76c to 005ce773 has its CatchHandler @ 004ce77c
      uVar11 = *(uint *)(this + 0x124);
                    // try { // try from 004ce774 to 005ce77f has its CatchHandler @ 004ce674
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ce76c with catch @ 004ce77c
      uVar1 = -uVar11;
      if (-1 < (int)uVar11) {
        uVar1 = uVar11;
      }
      local_a0 = &DAT_007fd2f8;
      pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
      puVar10 = &DAT_007fd2f8;
      if ((int)uVar11 < 0) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '-';
                    // catch() { ... } // from try @ 004ce7bc with catch @ 004ce798
        puVar10 = local_a0;
      }
      FUN_00669e1c(&local_a0,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,
                   (long)acStack_6c - (long)pcVar6);
                    // try { // try from 004ce7b8 to 005ce7bb has its CatchHandler @ 004ce7cc
                    // try { // try from 004ce7bc to 005ce7df has its CatchHandler @ 004ce798
      FUN_0035a030(&local_98,&DAT_0069239a,&local_a0);
                    // catch() { ... } // from try @ 004ce7b8 with catch @ 004ce7cc
      FUN_0066a528(local_90,&local_98);
      FUN_006677d4(local_90,&DAT_0069239f,3);
      local_80 = 0;
      FontText::AddText(this_00,(string *)local_90,0.0,(Vector2 *)&local_80);
      if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004cedb0 to 005cedb3 has its CatchHandler @ 004cedc4
                    // try { // try from 004cedb4 to 005cedd7 has its CatchHandler @ 004ced90
        piVar8 = (int *)(local_90[0] + -8);
        do {
          iVar2 = *piVar8;
                    // catch() { ... } // from try @ 004cedb0 with catch @ 004cedc4
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete(local_90[0] + -0x18);
        }
      }
      if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_98 + -8);
        do {
          iVar2 = *piVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete(local_98 + -0x18);
        }
      }
      if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_a0 + -8);
        do {
          iVar2 = *piVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete(local_a0 + -0x18);
        }
      }
    }
    local_80 = CONCAT44(local_80._4_4_,0xffffffff);
    FontText::SetColor(this_00,(Color *)&local_80);
    uVar11 = (uint)*(float *)(*(long *)(this + 0xf0) + 0x128);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_a8 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_a8;
    }
    FUN_00669e1c(&local_a8,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6
                );
    FUN_0035a030(&local_a0,&DAT_006923a3,&local_a8);
    FUN_0066a528(&local_98,&local_a0);
    FUN_006677d4(&local_98,&DAT_006923a7,3);
    uVar11 = *(uint *)(this + 0x120);
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    local_b0 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
    puVar10 = &DAT_007fd2f8;
    if ((int)uVar11 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_b0;
    }
    FUN_00669e1c(&local_b0,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_6c - (long)pcVar6
                );
    FUN_0066a528(local_90,&local_98);
    FUN_00667614(local_90,&local_b0);
    local_80 = 0;
    FontText::AddText(this_00,(string *)local_90,0.0,(Vector2 *)&local_80);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_90[0] + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_90[0] + -0x18);
      }
    }
    if ((undefined8 *)(local_b0 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_b0 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_b0 + -0x18);
      }
    }
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_98 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004ced64 to 005ced6b has its CatchHandler @ 004ced74
                    // try { // try from 004ced6c to 005ced77 has its CatchHandler @ 004cec4c
      piVar8 = (int *)(local_a0 + -8);
      do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ced64 with catch @ 004ced74
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_a0 + -0x18);
      }
    }
    if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004cedb4 with catch @ 004ced90
      piVar8 = (int *)(local_a8 + -8);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(local_a8 + -0x18);
      }
    }
    fVar12 = (float)(int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                         (*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5));
    this_02 = this_00;
  }
  local_80 = CONCAT44(iVar13,fVar12);
  FontText::Translate(this_02,(Vector2 *)&local_80);
LAB_004ceaf8:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ExperienceBar::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)



// Caver::ExperienceBar::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:388374-388418 (impl)
// address: 0x002ab7a9
void __thiscall Caver::ExperienceBar::InitWithGameState(ExperienceBar *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
                    // catch() { ... } // from try @ 004cfa1c with catch @ 004cfa54
  uVar1 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar2;
                    // catch() { ... } // from try @ 004cfac4 with catch @ 004cfa80
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
                    // try { // try from 004cfaa8 to 005cfaab has its CatchHandler @ 004cfab8
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // catch() { ... } // from try @ 004cfaa8 with catch @ 004cfab8
                    // try { // try from 004cfabc to 005cfac3 has its CatchHandler @ 004cfacc
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
                    // try { // try from 004cfac4 to 005cfacf has its CatchHandler @ 004cfa80
  UpdateExperience(this);
                    // catch() { ... } // from try @ 004cfabc with catch @ 004cfacc
  if (this[0x3f8] != (ExperienceBar)0x0) {
                    // try { // try from 004cfad0 to 005cfb17 has its CatchHandler @ 004cfad0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cfad0 with catch @ 004cfad0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cfb34 with catch @ 004cfad0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cfbe8 with catch @ 004cfad0
    this[0xe4] = (ExperienceBar)0x1;
  }
  return;
}



// Caver::ExperienceBar::UpdateExperience()



// Caver::ExperienceBar::UpdateExperience()
// source: libswordigo_v1.4.12.so.c:388419-388454 (impl)
// address: 0x002ab7cb
void __thiscall Caver::ExperienceBar::UpdateExperience(ExperienceBar *this)

{
  CharacterState *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 0x100);
  iVar1 = *(int *)(lVar5 + 0xb4);
  this_00 = (CharacterState *)(lVar5 + 0x10);
  iVar4 = *(int *)(lVar5 + 0xb8);
  if (*(int *)(lVar5 + 0xb8) <= *(int *)(this + 0x114)) {
    iVar4 = *(int *)(this + 0x114);
  }
                    // try { // try from 004cfb18 to 005cfb33 has its CatchHandler @ 004cfbdc
  if (iVar4 == 99) {
    iVar2 = CharacterState::ExperiencePointsRequiredForLevel(this_00,0x62);
                    // try { // try from 004cfb34 to 005cfbdf has its CatchHandler @ 004cfad0
    iVar3 = CharacterState::ExperiencePointsRequiredForLevel(this_00,99);
    iVar4 = 99;
  }
  else {
    iVar2 = CharacterState::ExperiencePointsRequiredForLevel(this_00,iVar4);
    iVar3 = CharacterState::ExperiencePointsRequiredForLevel(this_00,iVar4 + 1);
  }
  SetExperience(this,iVar4,iVar1,iVar2,iVar3);
  return;
}



// Caver::ExperienceBar::SetExperience(int, int, int, int)



// Caver::ExperienceBar::SetExperience(int, int, int, int)
// source: libswordigo_v1.4.12.so.c:388455-388654 (impl)
// address: 0x002ab835
void __thiscall
Caver::ExperienceBar::SetExperience
          (ExperienceBar *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((*(int *)(this + 0x114) == param_1) && (*(int *)(this + 0x120) == param_4)) &&
     (*(int *)(this + 0x11c) == param_3)) {
    iVar1 = *(int *)(this + 0x118);
    *(int *)(this + 0x124) = param_2 - iVar1;
  }
  else {
    lVar3 = *(long *)(this + 0xf0);
    *(int *)(this + 0x114) = param_1;
    *(int *)(this + 0x11c) = param_3;
    *(int *)(this + 0x120) = param_4;
                    // try { // try from 004cfc38 to 005cfc3b has its CatchHandler @ 004cfc4c
    fVar6 = *(float *)(lVar3 + 0x124);
                    // try { // try from 004cfc3c to 005cfc4f has its CatchHandler @ 004cfbf4
    fVar5 = (float)param_3;
    *(float *)(lVar3 + 0x134) = fVar5;
    if (fVar5 <= fVar6) {
      fVar7 = *(float *)(lVar3 + 0x128);
    }
    else {
                    // catch() { ... } // from try @ 004cfc38 with catch @ 004cfc4c
                    // try { // try from 004cfc50 to 005cfc57 has its CatchHandler @ 004cfc60
                    // try { // try from 004cfc58 to 005cfc63 has its CatchHandler @ 004cfbf4
      fVar7 = fVar5;
      if (*(char *)(lVar3 + 0x16c) != '\0') {
        fVar7 = (float)(int)fVar5;
      }
                    // catch() { ... } // from try @ 004cfc50 with catch @ 004cfc60
      fVar6 = *(float *)(lVar3 + 0x138);
      if (fVar7 <= *(float *)(lVar3 + 0x138)) {
        fVar6 = fVar7;
      }
      if (fVar6 <= fVar5) {
        fVar6 = fVar5;
      }
      *(undefined4 *)(lVar3 + 300) = 0;
      *(float *)(lVar3 + 0x124) = fVar6;
      *(float *)(lVar3 + 0x128) = fVar6;
      *(undefined1 *)(lVar3 + 0x160) = 1;
      fVar7 = fVar6;
    }
    if (fVar7 < fVar5) {
      if (*(char *)(lVar3 + 0x16c) != '\0') {
        fVar6 = (float)(int)fVar6;
      }
      fVar7 = *(float *)(lVar3 + 0x138);
      if (fVar6 <= *(float *)(lVar3 + 0x138)) {
        fVar7 = fVar6;
      }
      fVar6 = fVar7;
      if (fVar7 <= fVar5) {
        fVar6 = fVar5;
      }
                    // try { // try from 004cfcd4 to 005cfcd7 has its CatchHandler @ 004cfcf0
                    // try { // try from 004cfcd8 to 005cfcdf has its CatchHandler @ 004cfd04
      *(undefined4 *)(lVar3 + 300) = 0;
      *(float *)(lVar3 + 0x124) = fVar6;
      *(float *)(lVar3 + 0x128) = fVar6;
      *(undefined1 *)(lVar3 + 0x160) = 1;
      fVar7 = fVar6;
    }
                    // catch() { ... } // from try @ 004cfcfc with catch @ 004cfc90
    fVar8 = (float)param_4;
                    // catch() { ... } // from try @ 004cfcd4 with catch @ 004cfcf0
                    // try { // try from 004cfcf4 to 005cfcfb has its CatchHandler @ 004cfd00
    *(undefined1 *)(lVar3 + 0x160) = 1;
    *(float *)(lVar3 + 0x138) = fVar8;
                    // try { // try from 004cfcfc to 005cfd17 has its CatchHandler @ 004cfc90
    if (fVar8 < fVar6) {
                    // catch() { ... } // from try @ 004cfcf4 with catch @ 004cfd00
                    // catch() { ... } // from try @ 004cfcd8 with catch @ 004cfd04
      fVar7 = fVar8;
      if (*(char *)(lVar3 + 0x16c) != '\0') {
        fVar7 = (float)(int)fVar8;
      }
      fVar6 = fVar8;
      if (fVar7 <= fVar8) {
        fVar6 = fVar7;
      }
      if (fVar6 <= fVar5) {
        fVar6 = fVar5;
      }
      *(undefined4 *)(lVar3 + 300) = 0;
      *(float *)(lVar3 + 0x124) = fVar6;
      *(float *)(lVar3 + 0x128) = fVar6;
      *(undefined1 *)(lVar3 + 0x160) = 1;
      fVar7 = fVar6;
    }
    if (fVar7 <= fVar8) {
      cVar2 = *(char *)(lVar3 + 0x16c);
    }
    else {
      cVar2 = *(char *)(lVar3 + 0x16c);
      if (cVar2 != '\0') {
        fVar6 = (float)(int)fVar6;
      }
      fVar7 = fVar8;
      if (fVar6 <= fVar8) {
        fVar7 = fVar6;
      }
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      *(undefined4 *)(lVar3 + 300) = 0;
      *(float *)(lVar3 + 0x124) = fVar7;
      *(float *)(lVar3 + 0x128) = fVar7;
      *(undefined1 *)(lVar3 + 0x160) = 1;
    }
    *(undefined1 *)(lVar3 + 0x160) = 1;
    fVar6 = fVar5;
    if (cVar2 != '\0') {
      fVar6 = (float)(int)fVar5;
    }
    if (fVar6 <= fVar8) {
      fVar8 = fVar6;
    }
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    *(undefined4 *)(lVar3 + 300) = 0;
    *(float *)(lVar3 + 0x124) = fVar8;
    *(float *)(lVar3 + 0x128) = fVar8;
    *(undefined1 *)(lVar3 + 0x160) = 1;
    iVar1 = *(int *)(this + 0x118);
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cfb18 with catch @ 004cfbdc
  if ((iVar1 < 0) && (this[0x3f9] != (ExperienceBar)0x0)) {
                    // try { // try from 004cfbe0 to 005cfbe7 has its CatchHandler @ 004cfbf0
    lVar3 = *(long *)(this + 0xf0);
    *(int *)(this + 0x118) = param_2;
                    // try { // try from 004cfbe8 to 005cfbf3 has its CatchHandler @ 004cfad0
    fVar6 = (float)param_2;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004cfbe0 with catch @ 004cfbf0
                    // catch() { ... } // from try @ 004cfc3c with catch @ 004cfbf4
                    // catch() { ... } // from try @ 004cfc58 with catch @ 004cfbf4
    if (*(char *)(lVar3 + 0x16c) != '\0') {
      fVar6 = (float)(int)fVar6;
    }
    fVar5 = *(float *)(lVar3 + 0x138);
    if (fVar6 <= *(float *)(lVar3 + 0x138)) {
      fVar5 = fVar6;
    }
    if (fVar5 <= *(float *)(lVar3 + 0x134)) {
      fVar5 = *(float *)(lVar3 + 0x134);
    }
    *(undefined4 *)(lVar3 + 300) = 0;
    *(float *)(lVar3 + 0x124) = fVar5;
    *(float *)(lVar3 + 0x128) = fVar5;
    *(undefined1 *)(lVar3 + 0x160) = 1;
  }
  else {
    lVar3 = *(long *)(this + 0xf0);
    *(int *)(this + 0x118) = param_2;
    fVar5 = (float)param_2;
    fVar6 = *(float *)(lVar3 + 0x138);
    if (fVar5 <= *(float *)(lVar3 + 0x138)) {
      fVar6 = fVar5;
    }
    if (fVar6 <= *(float *)(lVar3 + 0x134)) {
      fVar6 = *(float *)(lVar3 + 0x134);
    }
    *(float *)(lVar3 + 0x124) = fVar6;
    *(float *)(lVar3 + 300) = (fVar5 - *(float *)(lVar3 + 0x128)) / 0.7;
  }
  UpdateText(this);
  if (this[0x3f8] != (ExperienceBar)0x0) {
    plVar4 = *(long **)(this + 0x408);
    *(undefined8 *)(this + 0x408) = 0;
    *(undefined8 *)(this + 0x400) = 0;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    GUIView::RemoveAllAnimations((GUIView *)this);
    this[0xe4] = (ExperienceBar)0x0;
  }
  return;
}



// Caver::ExperienceBar::Update(float)



// Caver::ExperienceBar::Update(float)
// source: libswordigo_v1.4.12.so.c:388655-388883 (impl)
// address: 0x002ab94d
void __thiscall Caver::ExperienceBar::Update(ExperienceBar *this,float param_1)

{
  shared_ptr *psVar1;
  long lVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  GUIAnimation *local_70;
  long *plStack_68;
  long *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  GUIView::Update((GUIView *)this,param_1);
  if (*(char *)(*(long *)(this + 0xf0) + 0x130) == '\0') {
    if (this[0x3f8] != (ExperienceBar)0x0) {
      if (*(long *)(this + 0x400) == 0) {
        pGVar3 = operator_new(0xc0);
        GUIAnimation::GUIAnimation(pGVar3);
        psVar1 = (shared_ptr *)(this + 0x400);
        local_70 = pGVar3;
        boost::detail::shared_count::shared_count<>((shared_count *)&plStack_68,pGVar3);
        pGVar4 = (GUIPropertyValue *)
                 boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
        pGVar3 = *(GUIAnimation **)(this + 0x400);
        *(GUIAnimation **)(this + 0x400) = local_70;
        plVar6 = *(long **)(this + 0x408);
        *(long **)(this + 0x408) = plStack_68;
        local_70 = pGVar3;
        plStack_68 = plVar6;
        if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = plVar6[2];
          plVar6[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        lVar5 = *(long *)psVar1;
        *(undefined4 *)(lVar5 + 0x30) = 2;
        pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
        *(undefined4 *)(lVar5 + 0x70) = local_70._0_4_;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
        plVar6 = *(long **)(lVar5 + 0x80);
        *(long **)(lVar5 + 0x78) = plStack_68;
        *(long **)(lVar5 + 0x80) = local_60;
        if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = plVar6[2];
          plVar6[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        plVar6 = local_60;
        if ((local_60 != (long *)0x0) &&
           (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0)) {
          pGVar4 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x10))(local_60);
          lVar5 = plVar6[2];
          plVar6[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        lVar5 = *(long *)psVar1;
        GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
        *(undefined4 *)(lVar5 + 0x88) = local_70._0_4_;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
        plVar6 = *(long **)(lVar5 + 0x98);
        *(long **)(lVar5 + 0x90) = plStack_68;
        *(long **)(lVar5 + 0x98) = local_60;
        if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = plVar6[2];
          plVar6[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        plVar6 = local_60;
        if ((local_60 != (long *)0x0) &&
           (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0)) {
          (**(code **)(*local_60 + 0x10))(local_60);
          lVar5 = plVar6[2];
          plVar6[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        lVar5 = *(long *)(this + 0x400);
        local_80 = 0x3f0000003f000000;
        uStack_78 = 0x3f0000003f000000;
        GUIAnimationCurve::GUIAnimationCurve
                  ((GUIAnimationCurve *)&local_70,(Vector2 *)&uStack_78,(Vector2 *)&local_80);
                    // catch() { ... } // from try @ 004d0178 with catch @ 004d0148
        *(long **)(lVar5 + 0x3c) = plStack_68;
        *(GUIAnimation **)(lVar5 + 0x34) = local_70;
        *(undefined8 *)(lVar5 + 0x4c) = uStack_58;
        *(long **)(lVar5 + 0x44) = local_60;
                    // try { // try from 004d0164 to 005d0177 has its CatchHandler @ 004d019c
        *(undefined8 *)(*(long *)(this + 0x400) + 0x58) = 0x3f0000003f000000;
        GUIView::AddAnimation((GUIView *)this,psVar1);
      }
      else if (*(char *)(*(long *)(this + 0x400) + 0x54) != '\0') {
        this[0xe4] = (ExperienceBar)0x1;
      }
    }
  }
  else {
    UpdateText(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ExperienceBar::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::ExperienceBar::DrawRect
          (ExperienceBar *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
                    // try { // try from 004d022c to 005d022f has its CatchHandler @ 004d0240
                    // catch() { ... } // from try @ 004d022c with catch @ 004d0240
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
                    // try { // try from 004d0268 to 005d026b has its CatchHandler @ 004d02a8
  RenderingContext::SetIdentityMatrix(param_1);
  FontText::Draw((FontText *)(this + 0x128),param_1);
  FontText::Draw((FontText *)(this + 0x218),param_1);
                    // try { // try from 004d0294 to 005d029b has its CatchHandler @ 004d02a4
  FontText::Draw((FontText *)(this + 0x308),param_1);
  return;
}



// Caver::ExperienceBar::~ExperienceBar()

void __thiscall Caver::ExperienceBar::~ExperienceBar(ExperienceBar *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 004d029c to 005d02ab has its CatchHandler @ 004d01e8
                    // catch() { ... } // from try @ 004d0294 with catch @ 004d02a4
                    // catch() { ... } // from try @ 004d0268 with catch @ 004d02a8
                    // try { // try from 004d02ac to 005d02f3 has its CatchHandler @ 004d02ac
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d02ac with catch @ 004d02ac
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0310 with catch @ 004d02ac
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0398 with catch @ 004d02ac
  plVar2 = *(long **)(this + 0x408);
  *(undefined ***)this = &PTR_TouchBegan_007cf9f0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
                    // try { // try from 004d02f4 to 005d030f has its CatchHandler @ 004d038c
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  FontText::~FontText((FontText *)(this + 0x308));
                    // try { // try from 004d0310 to 005d038f has its CatchHandler @ 004d02ac
  FontText::~FontText((FontText *)(this + 0x218));
  FontText::~FontText((FontText *)(this + 0x128));
  plVar2 = *(long **)(this + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d02f4 with catch @ 004d038c
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 004d0390 to 005d0397 has its CatchHandler @ 004d03a0
    lVar1 = plVar2[2];
                    // try { // try from 004d0398 to 005d03a3 has its CatchHandler @ 004d02ac
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0390 with catch @ 004d03a0
                    // catch() { ... } // from try @ 004d03f0 with catch @ 004d03a4
                    // catch() { ... } // from try @ 004d0434 with catch @ 004d03a4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::ExperienceBar::~ExperienceBar()

void __thiscall Caver::ExperienceBar::~ExperienceBar(ExperienceBar *this)

{
  ~ExperienceBar(this);
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004d2894)


