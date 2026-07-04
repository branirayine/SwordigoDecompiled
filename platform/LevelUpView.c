// Caver::LevelUpView::LevelUpView()
// source: libswordigo_v1.4.12.so.c:428795-428807 (impl)
// address: 0x002c7705
void __thiscall Caver::LevelUpView::LevelUpView(LevelUpView *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d2700;
  *(undefined8 *)(this + 0xf0) = 0;
  return;
}


// Caver::LevelUpView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:428824-429387 (impl)
// address: 0x002c7731
void __thiscall Caver::LevelUpView::InitWithGameState(LevelUpView *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  long lVar8;
  int iVar9;
  string *psVar10;
  GUIButton *pGVar11;
  ulong uVar12;
  char *pcVar13;
  ulong *puVar14;
  shared_ptr *psVar15;
  GUIFrameView *pGVar16;
  GUILabel *pGVar17;
  FontLibrary *this_00;
  size_t __n;
  long lVar18;
  code *pcVar19;
  GUIView *pGVar20;
  long lVar21;
  ulong __n_00;
  long *plVar22;
  GUIControl *pGVar23;
  ulong uVar24;
  GUIFrameView *local_110;
  undefined8 local_108;
  GUILabel *local_100;
  long *plStack_f8;
  GUIFrameView *local_e8;
  long *local_e0;
  undefined1 auStack_d8 [8];
  GUIFrameView *local_d0 [3];
  LevelUpView *local_b8;
  GUIFrameView *local_b0;
  GUIFrameView *local_a0;
  long *plStack_98;
  undefined8 local_90;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  lVar18 = *(long *)(param_1 + 8);
  if (lVar18 != 0) {
    *(long *)(lVar18 + 8) = *(long *)(lVar18 + 8) + 1;
  }
  plVar22 = *(long **)(this + 0x100);
  *(undefined8 *)(this + 0xf8) = uVar2;
  *(long *)(this + 0x100) = lVar18;
  if ((plVar22 != (long *)0x0) && (lVar18 = plVar22[1], plVar22[1] = lVar18 + -1, lVar18 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar18 = plVar22[2];
    plVar22[2] = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_d0,"ui_close_button",&local_100);
                    // catch() { ... } // from try @ 0051b34c with catch @ 0051b2e0
  TextureLibrary::TextureForName(psVar10,SUB81(local_d0,0));
  if (local_d0[0] + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0051b6c4 with catch @ 0051b694
    pGVar16 = local_d0[0] + -8;
    do {
      iVar9 = *(int *)pGVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_d0[0] + -0x18);
    }
  }
  pGVar11 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar11,0);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_d0,pGVar11);
  pGVar16 = *(GUIFrameView **)(this + 0x108);
  plVar22 = *(long **)(this + 0x110);
  *(GUIFrameView **)(this + 0x108) = local_d0[0];
  *(GUIFrameView **)(this + 0x110) = local_d0[1];
  local_d0[0] = pGVar16;
  local_d0[1] = (GUIFrameView *)plVar22;
                    // try { // try from 0051b344 to 0061b34b has its CatchHandler @ 0051b3c8
                    // try { // try from 0051b34c to 0061b3db has its CatchHandler @ 0051b2e0
  if ((plVar22 != (long *)0x0) && (lVar18 = plVar22[1], plVar22[1] = lVar18 + -1, lVar18 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar18 = plVar22[2];
    plVar22[2] = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x108),0,&local_e0);
  local_d0[1] = *(GUIFrameView **)((long)local_e0 + 0x54);
  local_d0[0] = (GUIFrameView *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x108),(Rectangle *)local_d0);
  pGVar23 = *(GUIControl **)(this + 0x108);
  local_d0[0] = (GUIFrameView *)0x0;
                    // catch() { ... } // from try @ 0051b344 with catch @ 0051b3c8
  plStack_98 = (long *)0x0;
  local_a0 = (GUIFrameView *)ButtonPressed;
  local_90 = this;
  uVar12 = boost::detail::function::has_empty_target(&local_a0);
  if ((uVar12 & 1) == 0) {
    local_b8 = local_90;
    local_d0[2] = (GUIFrameView *)plStack_98;
    local_d0[1] = local_a0;
    local_d0[0] = (GUIFrameView *)
                  boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_d0[0] = (GUIFrameView *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar23,this,local_d0,1);
  if (((local_d0[0] != (GUIFrameView *)0x0) && (((ulong)local_d0[0] & 1) == 0)) &&
     (*(code **)((ulong)local_d0[0] & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_d0[0] & 0xfffffffffffffffe))(local_d0 + 1,local_d0 + 1,2);
  }
  local_d0[0] = *(GUIFrameView **)(this + 0x108);
  pcVar19 = *(code **)(*(long *)this + 0x60);
  local_d0[1] = *(GUIFrameView **)(this + 0x110);
  if (local_d0[1] != (GUIFrameView *)0x0) {
    *(long *)((long)local_d0[1] + 8) = *(long *)((long)local_d0[1] + 8) + 1;
  }
  (*pcVar19)(this,local_d0);
  pGVar16 = local_d0[1];
  if ((local_d0[1] != (GUIFrameView *)0x0) &&
     (lVar18 = *(long *)((long)local_d0[1] + 8), *(long *)((long)local_d0[1] + 8) = lVar18 + -1,
     lVar18 + -1 == 0)) {
    (**(code **)(*(long *)local_d0[1] + 0x10))(local_d0[1]);
    lVar18 = *(long *)((long)pGVar16 + 0x10);
    *(long *)((long)pGVar16 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pGVar16 + 0x18))(pGVar16);
    }
  }
  lVar18 = *(long *)param_1;
  *(undefined4 *)(this + 0x118) = 0;
  uVar3 = *(uint *)(lVar18 + 0xb8);
  uVar4 = ~uVar3;
  if (-2 < (int)uVar3) {
    uVar4 = uVar3 + 1;
  }
  local_e8 = (GUIFrameView *)&DAT_007fd2f8;
  local_d0[0] = (GUIFrameView *)&DAT_007fd2f8;
  local_d0[1] = (GUIFrameView *)&DAT_007fd2f8;
  local_d0[2] = (GUIFrameView *)&DAT_007fd2f8;
  local_b8 = (LevelUpView *)&DAT_007fd2f8;
  local_b0 = (GUIFrameView *)&DAT_007fd2f8;
  pcVar13 = boost::detail::lcast_put_unsigned<>(uVar4,(char *)((long)&local_90 + 4));
  pGVar16 = (GUIFrameView *)&DAT_007fd2f8;
  if ((int)uVar3 < -1) {
    pcVar13 = pcVar13 + -1;
    *pcVar13 = '-';
    pGVar16 = local_e8;
  }
  FUN_00669e1c(&local_e8,0,*(undefined8 *)(pGVar16 + -0x18),pcVar13,
               ((long)&local_90 + 4) - (long)pcVar13);
  FUN_0035a030(&local_110,"Experience Level ",&local_e8);
  FUN_0066a528(&local_100,&local_110);
  FUN_006677d4(&local_100," Achieved!",10);
  iVar9 = *(int *)(this + 0x118);
  *(int *)(this + 0x118) = iVar9 + 1;
  FUN_0066a6a8(local_d0 + iVar9,&local_100);
  if ((GUIView *)(local_100 + -0x18) != (GUIView *)&DAT_007fd2e0) {
                    // try { // try from 0051b6b0 to 0061b6c3 has its CatchHandler @ 0051b6e8
    pGVar20 = (GUIView *)(local_100 + -8);
    do {
      iVar9 = *(int *)pGVar20;
                    // try { // try from 0051b6c4 to 0061b6eb has its CatchHandler @ 0051b694
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar20,0x10);
      if (bVar6) {
        *(int *)pGVar20 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete((GUIView *)(local_100 + -0x18));
    }
  }
  if (local_110 + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = local_110 + -8;
    do {
      iVar9 = *(int *)pGVar16;
                    // catch() { ... } // from try @ 0051b6b0 with catch @ 0051b6e8
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  if (local_e8 + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = local_e8 + -8;
    do {
      iVar9 = *(int *)pGVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_e8 + -0x18);
    }
  }
  iVar9 = *(int *)(this + 0x118);
  *(int *)(this + 0x118) = iVar9 + 1;
  FUN_0066918c(local_d0 + iVar9,"Maximum Health Increased",0x18);
  iVar9 = *(int *)(this + 0x118);
  *(int *)(this + 0x118) = iVar9 + 1;
  FUN_0066918c(local_d0 + iVar9,"Damage Increased",0x10);
  iVar9 = *(int *)(this + 0x118);
  uVar24 = (ulong)iVar9;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar24;
  __n_00 = uVar24 * 0x10;
  uVar12 = __n_00 + 8;
  if (SUB168(auVar7 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < __n_00) {
    uVar12 = 0xffffffffffffffff;
  }
  puVar14 = operator_new__(uVar12);
  *puVar14 = uVar24;
  if (iVar9 != 0) {
    memset(puVar14 + 1,0,__n_00);
  }
  psVar15 = *(shared_ptr **)(this + 0x120);
  *(ulong **)(this + 0x120) = puVar14 + 1;
  boost::checked_array_delete<>(psVar15);
  if (0 < *(int *)(this + 0x118)) {
    lVar18 = 0;
    do {
                    // try { // try from 0051b764 to 0061b76f has its CatchHandler @ 0051b71c
      pGVar16 = operator_new(0x110);
                    // catch() { ... } // from try @ 0051b75c with catch @ 0051b76c
                    // try { // try from 0051b770 to 0061b7c3 has its CatchHandler @ 0051b770
                    // catch() { ... } // from try @ 0051b770 with catch @ 0051b770
                    // catch() { ... } // from try @ 0051b7e0 with catch @ 0051b770
                    // catch() { ... } // from try @ 0051b814 with catch @ 0051b770
                    // catch() { ... } // from try @ 0051b884 with catch @ 0051b770
      GUIFrameView::GUIFrameView(pGVar16);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar16);
      pGVar16 = local_a0;
      psVar10 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_110,"ui_xp_frame",auStack_d8);
      TextureLibrary::TextureForName(psVar10,SUB81(&local_110,0));
      GUIFrameView::SetFrameTexture(pGVar16,(intrusive_ptr *)&local_100,false);
                    // try { // try from 0051b7c4 to 0061b7df has its CatchHandler @ 0051b878
      if ((local_100 != (GUILabel *)0x0) &&
         (iVar9 = *(int *)(local_100 + 8), *(int *)(local_100 + 8) = iVar9 + -1, iVar9 + -1 == 0)) {
                    // try { // try from 0051b7e0 to 0061b80f has its CatchHandler @ 0051b770
        (**(code **)(*(long *)local_100 + 8))();
      }
      if (local_110 + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0051b764 with catch @ 0051b71c
        pGVar16 = local_110 + -8;
        do {
          iVar9 = *(int *)pGVar16;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
          if (bVar6) {
            *(int *)pGVar16 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 < 1) {
                    // catch() { ... } // from try @ 0051b748 with catch @ 0051b758
          operator_delete(local_110 + -0x18);
                    // try { // try from 0051b75c to 0061b763 has its CatchHandler @ 0051b76c
        }
      }
      plStack_f8 = (long *)0x41f0000043700000;
      local_100 = (GUILabel *)0x0;
      GUIView::SetFrame((GUIView *)local_a0,(Rectangle *)&local_100);
      pGVar17 = operator_new(0x150);
                    // try { // try from 0051b810 to 0061b813 has its CatchHandler @ 0051b864
                    // try { // try from 0051b814 to 0061b87b has its CatchHandler @ 0051b770
      GUILabel::GUILabel(pGVar17);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_100,pGVar17);
      pGVar17 = local_100;
      this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
      FontLibrary::DefaultFont(this_00);
      if (local_110 != *(GUIFrameView **)(pGVar17 + 0xf0)) {
        if (local_108 != (long *)0x0) {
          local_108[1] = local_108[1] + 1;
        }
        plVar22 = *(long **)(pGVar17 + 0xf8);
        *(GUIFrameView **)(pGVar17 + 0xf0) = local_110;
        *(long **)(pGVar17 + 0xf8) = local_108;
                    // catch() { ... } // from try @ 0051b810 with catch @ 0051b864
        if ((plVar22 != (long *)0x0) &&
           (lVar21 = plVar22[1], plVar22[1] = lVar21 + -1, lVar21 + -1 == 0)) {
                    // catch() { ... } // from try @ 0051b7c4 with catch @ 0051b878
                    // try { // try from 0051b87c to 0061b883 has its CatchHandler @ 0051b88c
                    // try { // try from 0051b884 to 0061b88f has its CatchHandler @ 0051b770
          (**(code **)(*plVar22 + 0x10))(plVar22);
          lVar21 = plVar22[2];
                    // catch() { ... } // from try @ 0051b87c with catch @ 0051b88c
                    // catch() { ... } // from try @ 0051b8d8 with catch @ 0051b890
                    // catch() { ... } // from try @ 0051b8f4 with catch @ 0051b890
          plVar22[2] = lVar21 + -1;
          if (lVar21 + -1 == 0) {
            (**(code **)(*plVar22 + 0x18))(plVar22);
          }
        }
        GUILabel::UpdateText(pGVar17);
      }
      plVar22 = local_108;
      if ((local_108 != (long *)0x0) &&
         (lVar21 = local_108[1], local_108[1] = lVar21 + -1, lVar21 + -1 == 0)) {
                    // try { // try from 0051b8d4 to 0061b8d7 has its CatchHandler @ 0051b8e8
        (**(code **)(*local_108 + 0x10))(local_108);
                    // try { // try from 0051b8d8 to 0061b8eb has its CatchHandler @ 0051b890
        lVar21 = plVar22[2];
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
                    // catch() { ... } // from try @ 0051b8d4 with catch @ 0051b8e8
                    // try { // try from 0051b8ec to 0061b8f3 has its CatchHandler @ 0051b8fc
                    // try { // try from 0051b8f4 to 0061b8ff has its CatchHandler @ 0051b890
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      pGVar17 = local_100;
                    // catch() { ... } // from try @ 0051b8ec with catch @ 0051b8fc
      if ((((local_100[0x108] != (GUILabel)0xff) || (local_100[0x109] != (GUILabel)0xff)) ||
          (local_100[0x10a] != (GUILabel)0xff)) || (local_100[0x10b] != (GUILabel)0xff)) {
                    // catch() { ... } // from try @ 0051b998 with catch @ 0051b92c
        plVar22 = *(long **)(local_100 + 0x118);
        *(undefined4 *)(local_100 + 0x108) = 0xffffffff;
        *(undefined8 *)(local_100 + 0x110) = 0;
        *(undefined8 *)(local_100 + 0x118) = 0;
        if ((plVar22 != (long *)0x0) &&
           (lVar21 = plVar22[1], plVar22[1] = lVar21 + -1, lVar21 + -1 == 0)) {
          (**(code **)(*plVar22 + 0x10))(plVar22);
          lVar21 = plVar22[2];
          plVar22[2] = lVar21 + -1;
          if (lVar21 + -1 == 0) {
                    // try { // try from 0051b970 to 0061b973 has its CatchHandler @ 0051b98c
                    // try { // try from 0051b974 to 0061b97b has its CatchHandler @ 0051b9a0
            (**(code **)(*plVar22 + 0x18))(plVar22);
          }
        }
        GUILabel::UpdateText(pGVar17);
      }
                    // catch() { ... } // from try @ 0051b970 with catch @ 0051b98c
      local_100[0x140] = (GUILabel)0x1;
                    // try { // try from 0051b990 to 0061b997 has its CatchHandler @ 0051b99c
      *(undefined4 *)(local_100 + 0x141) = 0xff000000;
      *(undefined8 *)(local_100 + 0x148) = 0xbf8000003f800000;
                    // try { // try from 0051b998 to 0061b9b3 has its CatchHandler @ 0051b92c
                    // catch() { ... } // from try @ 0051b990 with catch @ 0051b99c
      GUILabel::UpdateText(local_100);
                    // catch() { ... } // from try @ 0051b974 with catch @ 0051b9a0
      *(undefined4 *)(local_100 + 0x130) = 0;
      GUILabel::UpdateBounds(local_100);
      pGVar17 = local_100;
      pGVar16 = local_d0[lVar18];
      __n = *(size_t *)(pGVar16 + -0x18);
      if ((__n != *(size_t *)((long)*(void **)(local_100 + 0x100) + -0x18)) ||
         (iVar9 = memcmp(pGVar16,*(void **)(local_100 + 0x100),__n), iVar9 != 0)) {
        FUN_0066a6a8(pGVar17 + 0x100,local_d0 + lVar18);
        GUILabel::UpdateText(pGVar17);
        pGVar17 = local_100;
      }
      local_110 = (GUIFrameView *)0x41200000;
      local_108 = (long *)CONCAT44(*(undefined4 *)(local_a0 + 0x90),
                                   *(float *)(local_a0 + 0x8c) + -20.0);
      GUIView::SetFrame((GUIView *)pGVar17,(Rectangle *)&local_110);
                    // try { // try from 0051ba24 to 0061bad3 has its CatchHandler @ 0051ba24
                    // catch() { ... } // from try @ 0051ba24 with catch @ 0051ba24
                    // catch() { ... } // from try @ 0051bad8 with catch @ 0051ba24
      pcVar19 = *(code **)(*(long *)local_a0 + 0x60);
      local_110 = (GUIFrameView *)local_100;
      local_108 = plStack_f8;
      if (plStack_f8 != (long *)0x0) {
        plStack_f8[1] = plStack_f8[1] + 1;
      }
      (*pcVar19)(local_a0,&local_110);
      plVar22 = local_108;
      if ((local_108 != (long *)0x0) &&
         (lVar21 = local_108[1], local_108[1] = lVar21 + -1, lVar21 + -1 == 0)) {
        (**(code **)(*local_108 + 0x10))(local_108);
        lVar21 = plVar22[2];
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      puVar1 = (undefined8 *)(*(long *)(this + 0x120) + lVar18 * 0x10);
      if (plStack_98 != (long *)0x0) {
        plStack_98[1] = plStack_98[1] + 1;
      }
      plVar22 = (long *)puVar1[1];
      *puVar1 = local_a0;
      puVar1[1] = plStack_98;
      if ((plVar22 != (long *)0x0) &&
         (lVar21 = plVar22[1], plVar22[1] = lVar21 + -1, lVar21 + -1 == 0)) {
        (**(code **)(*plVar22 + 0x10))(plVar22);
                    // try { // try from 0051bad4 to 0061bad7 has its CatchHandler @ 0051bbc8
        lVar21 = plVar22[2];
                    // try { // try from 0051bad8 to 0061bbdb has its CatchHandler @ 0051ba24
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      pcVar19 = *(code **)(*(long *)this + 0x60);
      local_110 = local_a0;
      local_108 = plStack_98;
      if (plStack_98 != (long *)0x0) {
        plStack_98[1] = plStack_98[1] + 1;
      }
      (*pcVar19)(this,&local_110);
      plVar22 = local_108;
      if ((local_108 != (long *)0x0) &&
         (lVar21 = local_108[1], local_108[1] = lVar21 + -1, lVar21 + -1 == 0)) {
        (**(code **)(*local_108 + 0x10))(local_108);
        lVar21 = plVar22[2];
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      plVar22 = plStack_f8;
      if ((plStack_f8 != (long *)0x0) &&
         (lVar21 = plStack_f8[1], plStack_f8[1] = lVar21 + -1, lVar21 + -1 == 0)) {
        (**(code **)(*plStack_f8 + 0x10))(plStack_f8);
        lVar21 = plVar22[2];
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      plVar22 = plStack_98;
      if ((plStack_98 != (long *)0x0) &&
         (lVar21 = plStack_98[1], plStack_98[1] = lVar21 + -1, lVar21 + -1 == 0)) {
                    // catch() { ... } // from try @ 0051bad4 with catch @ 0051bbc8
        (**(code **)(*plStack_98 + 0x10))(plStack_98);
        lVar21 = plVar22[2];
        plVar22[2] = lVar21 + -1;
        if (lVar21 + -1 == 0) {
          (**(code **)(*plVar22 + 0x18))(plVar22);
        }
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 < *(int *)(this + 0x118));
  }
  if (local_b0 + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
                    // try { // try from 0051bd38 to 0061bd4b has its CatchHandler @ 0051bd70
    pGVar16 = local_b0 + -8;
    do {
      iVar9 = *(int *)pGVar16;
                    // try { // try from 0051bd4c to 0061bd73 has its CatchHandler @ 0051bd1c
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
                    // catch() { ... } // from try @ 0051bde8 with catch @ 0051bdf8
    if (iVar9 < 1) {
                    // try { // try from 0051bdfc to 0061be03 has its CatchHandler @ 0051be0c
      operator_delete(local_b0 + -0x18);
                    // try { // try from 0051be04 to 0061be0f has its CatchHandler @ 0051bdb4
    }
  }
  if ((GUIFrameView *)(local_b8 + -0x18) != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = (GUIFrameView *)(local_b8 + -8);
    do {
      iVar9 = *(int *)pGVar16;
                    // catch() { ... } // from try @ 0051bd38 with catch @ 0051bd70
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete((GUIFrameView *)(local_b8 + -0x18));
    }
  }
  if (local_d0[2] + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = local_d0[2] + -8;
    do {
      iVar9 = *(int *)pGVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_d0[2] + -0x18);
    }
  }
  if (local_d0[1] + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = local_d0[1] + -8;
    do {
      iVar9 = *(int *)pGVar16;
                    // catch() { ... } // from try @ 0051be04 with catch @ 0051bdb4
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_d0[1] + -0x18);
                    // try { // try from 0051be64 to 0061be7f has its CatchHandler @ 0051bf00
    }
  }
  if (local_d0[0] + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar16 = local_d0[0] + -8;
    do {
      iVar9 = *(int *)pGVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
      if (bVar6) {
        *(int *)pGVar16 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
                    // try { // try from 0051be80 to 0061bf03 has its CatchHandler @ 0051be10
      operator_delete(local_d0[0] + -0x18);
    }
  }
  if ((local_e0 != (long *)0x0) &&
     (iVar9 = (int)local_e0[1] + -1, *(int *)(local_e0 + 1) = iVar9, iVar9 == 0)) {
    (**(code **)(*local_e0 + 8))();
  }
  if (*(long *)(lVar8 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::LevelUpView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::LevelUpView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:429410-429480 (impl)
// address: 0x002c7d41
void __thiscall Caver::LevelUpView::LayoutSubviews(LevelUpView *this)

{
  long lVar1;
  undefined8 uVar2;
  GUIView *this_00;
  long lVar3;
  long lVar4;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0051c5ec with catch @ 0051c640
  this_00 = *(GUIView **)(this + 0x108);
  if (this_00 != (GUIView *)0x0) {
    local_60 = *(undefined8 *)(this_00 + 0x7c);
                    // catch() { ... } // from try @ 0051c5a0 with catch @ 0051c654
                    // try { // try from 0051c658 to 0061c65f has its CatchHandler @ 0051c668
                    // try { // try from 0051c660 to 0061c66b has its CatchHandler @ 0051c54c
                    // catch() { ... } // from try @ 0051c658 with catch @ 0051c668
                    // catch() { ... } // from try @ 0051c6b4 with catch @ 0051c66c
                    // catch() { ... } // from try @ 0051c6d0 with catch @ 0051c66c
    local_68 = CONCAT44(*(float *)(this + 0x88) + 6.0,
                        (-6.0 - (float)local_60) + *(float *)(this + 0x84) + *(float *)(this + 0x8c)
                       );
    GUIView::SetFrame(this_00,(Rectangle *)&local_68);
  }
  if (0 < *(int *)(this + 0x118)) {
                    // try { // try from 0051c6b0 to 0061c6b3 has its CatchHandler @ 0051c6c4
                    // try { // try from 0051c6b4 to 0061c6c7 has its CatchHandler @ 0051c66c
    uVar2 = *(undefined8 *)(**(long **)(this + 0x120) + 0x7c);
                    // catch() { ... } // from try @ 0051c6b0 with catch @ 0051c6c4
                    // try { // try from 0051c6c8 to 0061c6cf has its CatchHandler @ 0051c6d8
                    // try { // try from 0051c6d0 to 0061c6db has its CatchHandler @ 0051c66c
                    // catch() { ... } // from try @ 0051c6c8 with catch @ 0051c6d8
    Vector2::Rounded();
                    // catch() { ... } // from try @ 0051c774 with catch @ 0051c708
    if (0 < *(int *)(this + 0x118)) {
      lVar3 = 0;
      lVar4 = 0;
      do {
        local_68 = local_70;
        local_60 = uVar2;
        GUIView::SetFrame(*(GUIView **)(*(long *)(this + 0x120) + lVar3),(Rectangle *)&local_68);
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
                    // try { // try from 0051c74c to 0061c74f has its CatchHandler @ 0051c768
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) + -40.0,(float)local_70 + 35.0);
                    // try { // try from 0051c750 to 0061c757 has its CatchHandler @ 0051c77c
      } while (lVar4 < *(int *)(this + 0x118));
    }
  }
                    // catch() { ... } // from try @ 0051c74c with catch @ 0051c768
                    // try { // try from 0051c76c to 0061c773 has its CatchHandler @ 0051c778
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // try { // try from 0051c774 to 0061c78f has its CatchHandler @ 0051c708
                    // catch() { ... } // from try @ 0051c76c with catch @ 0051c778
                    // catch() { ... } // from try @ 0051c750 with catch @ 0051c77c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::LevelUpView::Update(float)



// Caver::LevelUpView::Update(float)
// source: libswordigo_v1.4.12.so.c:429481-429488 (impl)
// address: 0x002c7e99
void Caver::LevelUpView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::LevelUpView::Dismiss()
// source: libswordigo_v1.4.12.so.c:429508-429519 (impl)
// address: 0x002c7ea1
void __thiscall Caver::LevelUpView::Dismiss(LevelUpView *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0xf0);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,this);
  }
  GUIView::DismissModalView((GUIView *)this,(GUIView *)0x0);
  return;
}


