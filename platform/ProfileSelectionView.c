// Caver::ProfileSelectionView::ProfileSelectionView()
// source: libswordigo_v1.4.12.so.c:357290-357318 (impl)
// address: 0x00298461
void __thiscall Caver::ProfileSelectionView::ProfileSelectionView(ProfileSelectionView *this)

{
  long lVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007ce430;
  *(undefined ***)(this + 0xf0) = &PTR_ProfilePanelViewDidStart_007ce580;
  *(undefined8 *)(this + 0xf8) = 0;
  LoadProfiles(this);
  uStack_40 = *(undefined8 *)(*(long *)(this + 0x100) + 0xf4);
  local_48 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileSelectionView::LoadProfiles()
// source: libswordigo_v1.4.12.so.c:357325-357757 (impl)
// address: 0x00298561
void __thiscall Caver::ProfileSelectionView::LoadProfiles(ProfileSelectionView *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  GUIScrollView *this_00;
  GUIFrameView *this_01;
  long *plVar10;
  PlayerProfile *pPVar11;
  ulong *puVar12;
  shared_ptr *psVar13;
  ProfilePanelView *pPVar14;
  ProfilesHeaderView *this_02;
  ulong uVar15;
  long lVar16;
  code *pcVar17;
  int *piVar18;
  long *plVar19;
  GUIControl *pGVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  float fVar25;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ProfileSelectionView *local_d0;
  PlayerProfile *local_c8;
  long *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  long *local_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ProfileSelectionView *local_80;
  long local_78;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a144c with catch @ 004a16a8
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if (*(long **)(this + 0x100) != (long *)0x0) {
                    // try { // try from 004a16c8 to 005a16cf has its CatchHandler @ 004a16d8
    (**(code **)(**(long **)(this + 0x100) + 0x78))();
  }
                    // try { // try from 004a16d0 to 005a16db has its CatchHandler @ 004a1394
  this_00 = operator_new(0x1f0);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a16c8 with catch @ 004a16d8
  GUIScrollView::GUIScrollView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,this_00);
  uVar2 = *(undefined8 *)(this + 0x100);
  plVar10 = *(long **)(this + 0x108);
  *(undefined1 **)(this + 0x100) = local_e8;
  *(code **)(this + 0x108) = local_e0;
  if ((plVar10 != (long *)0x0) && (lVar16 = plVar10[1], plVar10[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    local_e8 = (undefined1 *)uVar2;
    local_e0 = (code *)plVar10;
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar16 = plVar10[2];
    plVar10[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  local_e8 = *(undefined1 **)(this + 0x100);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  local_e0 = *(code **)(this + 0x108);
  if (local_e0 != (code *)0x0) {
                    // catch() { ... } // from try @ 004a17c8 with catch @ 004a1760
                    // catch() { ... } // from try @ 004a17e4 with catch @ 004a1760
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  (*pcVar17)(this,&local_e8);
  plVar10 = (long *)local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar16 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar16 = plVar10[2];
    plVar10[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // try { // try from 004a17c4 to 005a17c7 has its CatchHandler @ 004a17d8
  this_01 = operator_new(0x110);
                    // try { // try from 004a17c8 to 005a17db has its CatchHandler @ 004a1760
  GUIFrameView::GUIFrameView(this_01);
                    // catch() { ... } // from try @ 004a17c4 with catch @ 004a17d8
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,this_01);
                    // try { // try from 004a17dc to 005a17e3 has its CatchHandler @ 004a17ec
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
                    // try { // try from 004a17e4 to 005a17ef has its CatchHandler @ 004a1760
  plVar10 = (long *)ProfileManager::sharedManager();
                    // catch() { ... } // from try @ 004a17dc with catch @ 004a17ec
                    // catch() { ... } // from try @ 004a187c with catch @ 004a17f0
  (**(code **)(*plVar10 + 0x18))(plVar10,&local_b8);
  puVar9 = local_b0;
  puVar8 = local_b8;
  if (local_b8 != local_b0) {
    lVar16 = (long)local_b0 - (long)local_b8;
    std::__introsort_loop<>(local_b8,local_b0,LZCOUNT(lVar16 >> 4) * -2 + 0x7e,ProfileSortPredicate)
    ;
    if (lVar16 < 0x101) {
                    // try { // try from 004a187c to 005a1897 has its CatchHandler @ 004a17f0
                    // catch() { ... } // from try @ 004a1874 with catch @ 004a1880
                    // catch() { ... } // from try @ 004a1858 with catch @ 004a1884
      std::__insertion_sort<>(puVar8,puVar9,ProfileSortPredicate);
    }
    else {
      puVar1 = puVar8 + 0x20;
      std::__insertion_sort<>(puVar8,puVar1,ProfileSortPredicate);
      for (; puVar1 != puVar9; puVar1 = puVar1 + 2) {
        std::__unguarded_linear_insert<>(puVar1,ProfileSortPredicate);
                    // catch() { ... } // from try @ 004a1854 with catch @ 004a1870
      }
    }
  }
  pPVar11 = operator_new(200);
                    // try { // try from 004a1898 to 005a18b3 has its CatchHandler @ 004a1898
                    // catch() { ... } // from try @ 004a1898 with catch @ 004a1898
                    // catch() { ... } // from try @ 004a18b8 with catch @ 004a1898
  PlayerProfile::PlayerProfile(pPVar11);
  local_c8 = pPVar11;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pPVar11);
                    // try { // try from 004a18b4 to 005a18b7 has its CatchHandler @ 004a1910
                    // try { // try from 004a18b8 to 005a1923 has its CatchHandler @ 004a1898
  boost::detail::sp_enable_shared_from_this(&local_c8,pPVar11,pPVar11);
  pPVar11 = local_c8;
  UniqueIdentifier();
  PlayerProfile::InitWithIdentifier((string *)pPVar11);
  if ((undefined8 *)((long)local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar18 = (int *)((long)local_e8 + -8);
    do {
      iVar3 = *piVar18;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar5) {
        *piVar18 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
                    // try { // try from 004a1fd0 to 005a2057 has its CatchHandler @ 004a1fd0
                    // catch() { ... } // from try @ 004a1fd0 with catch @ 004a1fd0
                    // catch() { ... } // from try @ 004a205c with catch @ 004a1fd0
                    // catch() { ... } // from try @ 004a209c with catch @ 004a1fd0
                    // catch() { ... } // from try @ 004a20d8 with catch @ 004a1fd0
      operator_delete((undefined8 *)((long)local_e8 + -0x18));
    }
  }
  if (local_b0 == local_a8) {
    std::vector<>::_M_insert_aux((vector<> *)&local_b8,local_b0,&local_c8);
  }
  else {
    *local_b0 = local_c8;
    local_b0[1] = local_c0;
                    // catch() { ... } // from try @ 004a18b4 with catch @ 004a1910
    if (local_c0 != (long *)0x0) {
      local_c0[1] = local_c0[1] + 1;
    }
    local_b0 = local_b0 + 2;
  }
  uVar21 = (long)local_b0 - (long)local_b8;
  uVar23 = (long)uVar21 >> 4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar23;
  uVar15 = uVar21 + 8;
  if (SUB168(auVar6 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar21) {
    uVar15 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x110) = (int)uVar23;
  puVar12 = operator_new__(uVar15);
  *puVar12 = uVar23;
  if (uVar21 != 0) {
    memset(puVar12 + 1,0,uVar21 & 0xfffffffffffffff0);
  }
  psVar13 = *(shared_ptr **)(this + 0x118);
  *(ulong **)(this + 0x118) = puVar12 + 1;
  boost::checked_array_delete<>(psVar13);
                    // catch() { ... } // from try @ 004a19cc with catch @ 004a199c
  if (0 < *(int *)(this + 0x110)) {
    lVar22 = 0;
    lVar16 = 0;
    do {
      lVar24 = *(long *)(this + 0x118);
                    // try { // try from 004a19b8 to 005a19cb has its CatchHandler @ 004a19f0
      pPVar14 = operator_new(0x270);
      ProfilePanelView::ProfilePanelView(pPVar14);
                    // try { // try from 004a19cc to 005a19f3 has its CatchHandler @ 004a199c
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,pPVar14);
      plVar10 = (long *)(lVar24 + lVar22);
      lVar24 = *plVar10;
      *plVar10 = (long)local_e8;
                    // catch() { ... } // from try @ 004a19b8 with catch @ 004a19f0
      plVar19 = (long *)plVar10[1];
      plVar10[1] = (long)local_e0;
      local_e8 = (undefined1 *)lVar24;
      local_e0 = (code *)plVar19;
                    // catch() { ... } // from try @ 004a1b6c with catch @ 004a1a00
                    // catch() { ... } // from try @ 004a1d3c with catch @ 004a1a00
      if ((plVar19 != (long *)0x0) &&
         (lVar24 = plVar19[1], plVar19[1] = lVar24 + -1, lVar24 + -1 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        lVar24 = plVar19[2];
        plVar19[2] = lVar24 + -1;
        if (lVar24 + -1 == 0) {
          (**(code **)(*plVar19 + 0x18))(plVar19);
        }
      }
      pPVar14 = *(ProfilePanelView **)(*(long *)(this + 0x118) + lVar22);
      *(ProfileSelectionView **)(pPVar14 + 0x160) = this + 0xf0;
      ProfilePanelView::InitWithProfile(pPVar14,(shared_ptr *)((long)local_b8 + lVar22));
      lVar24 = (long)*(int *)(this + 0x110);
      lVar16 = lVar16 + 1;
      lVar22 = lVar22 + 0x10;
    } while (lVar16 < lVar24);
    if (0 < *(int *)(this + 0x110)) {
      lVar16 = lVar24 + 1;
      lVar24 = lVar24 << 4;
      do {
        local_e8 = *(undefined1 **)(*(long *)(this + 0x118) + lVar24 + -0x10);
        pcVar17 = *(code **)(*local_a0 + 0x60);
        local_e0 = *(code **)(*(long *)(this + 0x118) + lVar24 + -8);
        if (local_e0 != (code *)0x0) {
          *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
        }
        (*pcVar17)(local_a0,&local_e8);
        plVar10 = (long *)local_e0;
        if ((local_e0 != (code *)0x0) &&
           (lVar22 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar22 + -1,
           lVar22 + -1 == 0)) {
                    // try { // try from 004a1adc to 005a1af3 has its CatchHandler @ 004a1cd8
          (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
          lVar22 = plVar10[2];
          plVar10[2] = lVar22 + -1;
          if (lVar22 + -1 == 0) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
        lVar16 = lVar16 + -1;
                    // try { // try from 004a1b04 to 005a1b17 has its CatchHandler @ 004a1cd4
        lVar24 = lVar24 + -0x10;
      } while (1 < lVar16);
    }
  }
  this_02 = operator_new(0x130);
                    // try { // try from 004a1b18 to 005a1b2f has its CatchHandler @ 004a1c70
  ProfilesHeaderView::ProfilesHeaderView(this_02);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,this_02);
  uVar2 = *(undefined8 *)(this + 0x120);
  pcVar17 = *(code **)(this + 0x128);
                    // try { // try from 004a1b40 to 005a1b53 has its CatchHandler @ 004a1c6c
  *(undefined1 **)(this + 0x120) = local_e8;
  *(code **)(this + 0x128) = local_e0;
  local_e0 = pcVar17;
                    // try { // try from 004a1b54 to 005a1b6b has its CatchHandler @ 004a1c34
  if ((pcVar17 != (code *)0x0) &&
     (lVar16 = *(long *)(pcVar17 + 8), *(long *)(pcVar17 + 8) = lVar16 + -1, lVar16 + -1 == 0)) {
    local_e8 = (undefined1 *)uVar2;
    (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17);
                    // try { // try from 004a1b6c to 005a1d03 has its CatchHandler @ 004a1a00
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar20 = *(GUIControl **)(*(long *)(this + 0x120) + 0x120);
  local_e8 = (undefined1 *)0x0;
  uStack_88 = (long *)0x0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar15 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar15 & 1) == 0) {
    local_d0 = local_80;
    uStack_d8 = uStack_88;
    local_e0 = local_90;
    local_e8 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_e8 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar20,this,&local_e8,0x40);
  if (((local_e8 != (undefined1 *)0x0) && (((ulong)local_e8 & 1) == 0)) &&
     (*(code **)((ulong)local_e8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_e8 & 0xfffffffffffffffe))(&local_e0,&local_e0,2);
  }
  local_e8 = *(undefined1 **)(this + 0x120);
  pcVar17 = *(code **)(*local_a0 + 0x60);
                    // catch() { ... } // from try @ 004a1b54 with catch @ 004a1c34
  local_e0 = *(code **)(this + 0x128);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  (*pcVar17)(local_a0,&local_e8);
  plVar10 = (long *)local_e0;
                    // catch() { ... } // from try @ 004a1b40 with catch @ 004a1c6c
  if ((local_e0 != (code *)0x0) &&
     (lVar16 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
                    // catch() { ... } // from try @ 004a1b18 with catch @ 004a1c70
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar16 = plVar10[2];
    plVar10[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  local_e8 = (undefined1 *)0x0;
  local_e0 = (code *)0x0;
  iVar3 = *(int *)(this + 0x110);
  if (iVar3 < 1) {
    fVar25 = 20.0;
  }
  else {
    lVar16 = (long)iVar3 + 1;
    lVar22 = (long)iVar3 * 0x10;
    fVar25 = 20.0;
                    // catch() { ... } // from try @ 004a1b04 with catch @ 004a1cd4
    do {
      lVar22 = lVar22 + -0x10;
                    // catch() { ... } // from try @ 004a1adc with catch @ 004a1cd8
      local_90 = (code *)CONCAT44(fVar25,0x42200000);
      uStack_88 = (long *)0x42a4000043aa0000;
      GUIView::SetFrame(*(GUIView **)(*(long *)(this + 0x118) + lVar22),(Rectangle *)&local_90);
                    // try { // try from 004a1d04 to 005a1d3b has its CatchHandler @ 004a1d44
      Rectangle::RectangleByOutsetting
                ((Rectangle *)(*(long *)(*(long *)(this + 0x118) + lVar22) + 0x74),10.0);
      Rectangle::ExpandToincludeRectangle((Rectangle *)&local_e8,(Rectangle *)&local_90);
      lVar16 = lVar16 + -1;
      fVar25 = fVar25 + 100.0;
    } while (1 < lVar16);
  }
                    // try { // try from 004a1d3c to 005a1d47 has its CatchHandler @ 004a1a00
                    // catch() { ... } // from try @ 004a1d04 with catch @ 004a1d44
  local_90 = (code *)CONCAT44(fVar25,0x42200000);
  uStack_88 = (long *)CONCAT44(*(undefined4 *)(*(GUIView **)(this + 0x120) + 0x80),0x43aa0000);
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_90);
  Rectangle::RectangleByOutsetting((Rectangle *)(*(long *)(this + 0x120) + 0x74),10.0);
  Rectangle::ExpandToincludeRectangle((Rectangle *)&local_e8,(Rectangle *)&local_90);
  local_e0 = (code *)CONCAT44((local_e8._4_4_ + local_e0._4_4_ + 10.0) - local_e8._4_4_,
                              (undefined4)local_e0);
  (**(code **)(*local_a0 + 0xf8))(local_a0,&local_e8);
  plVar10 = *(long **)(this + 0x100);
  pcVar17 = *(code **)(*plVar10 + 0x60);
  local_90 = (code *)local_a0;
  uStack_88 = local_98;
  if (local_98 != (long *)0x0) {
    local_98[1] = local_98[1] + 1;
  }
  (*pcVar17)(plVar10,&local_90);
  plVar10 = uStack_88;
  if ((uStack_88 != (long *)0x0) &&
     (lVar16 = uStack_88[1], uStack_88[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*uStack_88 + 0x10))(uStack_88);
    lVar16 = plVar10[2];
    plVar10[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  (**(code **)(**(long **)(this + 0x100) + 0x130))(*(long **)(this + 0x100),(long)local_a0 + 0x74);
  *(undefined1 *)(*(long *)(this + 0x100) + 0x1b2) = 1;
  if (0.01 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
  puVar8 = local_b8;
  puVar9 = local_b0;
  if ((local_c0 != (long *)0x0) &&
     (lVar16 = local_c0[1], local_c0[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*local_c0 + 0x10))(local_c0);
    lVar16 = local_c0[2];
    local_c0[2] = lVar16 + -1;
    puVar8 = local_b8;
    puVar9 = local_b0;
    if (lVar16 + -1 == 0) {
      (**(code **)(*local_c0 + 0x18))(local_c0);
      puVar8 = local_b8;
      puVar9 = local_b0;
    }
  }
  for (; puVar1 = local_b0, puVar8 != local_b0; puVar8 = puVar8 + 2) {
    plVar10 = (long *)puVar8[1];
    local_b0 = puVar9;
    if ((plVar10 != (long *)0x0) &&
       (lVar16 = plVar10[1], plVar10[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar16 = plVar10[2];
      plVar10[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    puVar9 = local_b0;
    local_b0 = puVar1;
  }
  local_b0 = puVar9;
  if (local_b8 != (undefined8 *)0x0) {
    operator_delete(local_b8);
  }
  if ((local_98 != (long *)0x0) &&
     (lVar16 = local_98[1], local_98[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*local_98 + 0x10))(local_98);
    lVar16 = local_98[2];
    local_98[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*local_98 + 0x18))(local_98);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileSelectionView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::ProfileSelectionView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:357778-357823 (impl)
// address: 0x00298b55
void __thiscall Caver::ProfileSelectionView::LayoutSubviews(ProfileSelectionView *this)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    // try { // try from 004a23cc to 005a2407 has its CatchHandler @ 004a2844
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = *(undefined8 *)(this + 0x8c);
  local_40 = *(undefined8 *)(this + 0x84);
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_40);
  lVar2 = *(long *)(this + 0x100);
  fVar3 = -*(float *)(lVar2 + 0xec);
                    // try { // try from 004a2428 to 005a243b has its CatchHandler @ 004a2840
  fVar4 = -((*(float *)(lVar2 + 0xf0) + *(float *)(lVar2 + 0xf8)) - *(float *)(lVar2 + 0x90));
  if (0.01 < ABS(fVar3 - *(float *)(lVar2 + 0x108))) {
    *(undefined4 *)(lVar2 + 0x124) = 0;
  }
  *(undefined1 *)(lVar2 + 0x104) = 1;
  *(float *)(lVar2 + 0x108) = fVar3;
                    // try { // try from 004a244c to 005a2457 has its CatchHandler @ 004a2808
  if (0.01 < ABS(fVar4 - *(float *)(lVar2 + 0x134))) {
    *(undefined4 *)(lVar2 + 0x150) = 0;
  }
  *(undefined1 *)(lVar2 + 0x130) = 1;
  *(float *)(lVar2 + 0x134) = fVar4;
  *(float *)(lVar2 + 0x100) = fVar3;
  *(float *)(lVar2 + 300) = fVar4;
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 004a2478 to 005a24b3 has its CatchHandler @ 004a27ac
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileSelectionView::Update(float)



// Caver::ProfileSelectionView::Update(float)
// source: libswordigo_v1.4.12.so.c:357824-357831 (impl)
// address: 0x00298c1d
void Caver::ProfileSelectionView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::ProfileSelectionView::ProfilePanelViewDidStart(Caver::ProfilePanelView*)
// source: libswordigo_v1.4.12.so.c:357852-357900 (impl)
// address: 0x00298c25
void __thiscall
Caver::ProfileSelectionView::ProfilePanelViewDidStart
          (ProfileSelectionView *this,ProfilePanelView *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004a24b4 to 005a2adf has its CatchHandler @ 004a2128
  puVar3 = *(undefined8 **)(this + 0xf8);
  if (puVar3 != (undefined8 *)0x0) {
    local_38 = *(undefined8 *)(param_1 + 0x168);
    pcVar5 = *(code **)*puVar3;
    local_30 = *(long **)(param_1 + 0x170);
    if (local_30 != (long *)0x0) {
      local_30[1] = local_30[1] + 1;
    }
    (*pcVar5)(puVar3,this,&local_38);
    plVar2 = local_30;
    if ((local_30 != (long *)0x0) &&
       (lVar4 = local_30[1], local_30[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to
// Caver::ProfileSelectionView::ProfilePanelViewDidStart(Caver::ProfilePanelView*)



// Caver::ProfileSelectionView::ProfilePanelViewDidStart(Caver::ProfilePanelView*)
// source: libswordigo_v1.4.12.so.c:357901-357908 (impl)
// address: 0x00298c25
void __thiscall
Caver::ProfileSelectionView::ProfilePanelViewDidStart
          (ProfileSelectionView *this,ProfilePanelView *param_1)

{
  ProfilePanelViewDidStart(this + -0xf0,param_1);
  return;
}


// Caver::ProfileSelectionView::ProfilePanelDidDeleteProfile(Caver::ProfilePanelView*)
// source: libswordigo_v1.4.12.so.c:357915-357972 (impl)
// address: 0x00298c9d
void __thiscall
Caver::ProfileSelectionView::ProfilePanelDidDeleteProfile
          (ProfileSelectionView *this,ProfilePanelView *param_1)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  code *pcVar9;
  long local_58 [2];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar7 = *(long *)(param_1 + 0x168);
  plVar2 = *(long **)(param_1 + 0x170);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  plVar6 = (long *)ProfileManager::sharedManager();
  pcVar9 = *(code **)(*plVar6 + 0x20);
  FUN_0066a528(local_58,lVar7 + 0x18);
  (*pcVar9)(plVar6,local_58);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  LoadProfiles(this);
  if ((plVar2 != (long *)0x0) && (lVar7 = plVar2[1], plVar2[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar7 = plVar2[2];
    plVar2[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProfileSelectionView::ProfilePanelDidDeleteProfile(Caver::ProfilePanelView*)
// source: libswordigo_v1.4.12.so.c:357979-357986 (impl)
// address: 0x00298c9d
void __thiscall
Caver::ProfileSelectionView::ProfilePanelDidDeleteProfile
          (ProfileSelectionView *this,ProfilePanelView *param_1)

{
  ProfilePanelDidDeleteProfile(this + -0xf0,param_1);
  return;
}


// Caver::ProfileSelectionView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:357992-358070 (impl)
// address: 0x00298d49
void Caver::ProfileSelectionView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  long lVar3;
  long lVar4;
  GUIView *this;
  ProfilePanelView *this_00;
  long lVar5;
  GUIAnimation aGStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long *)(in_x0 + 0x120) != 0) {
                    // catch() { ... } // from try @ 004a244c with catch @ 004a2808
    Rectangle::TranslatedRectangle((Vector2 *)(*(long *)(in_x0 + 0x120) + 0x74));
                    // catch() { ... } // from try @ 004a2428 with catch @ 004a2840
    GUIAnimation::FrameAnimation
              (aGStack_78,(Rectangle *)(*(long *)(in_x0 + 0x120) + 0x74),in_x2,0.3);
                    // catch() { ... } // from try @ 004a23cc with catch @ 004a2844
    *(undefined4 *)(local_68 + 0x58) = 0;
    this = *(GUIView **)(in_x0 + 0x120);
    GUIView::RemoveAllAnimations(this);
    GUIView::AddAnimation(this,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 004a23a0 with catch @ 004a28a0
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (0 < *(int *)(in_x0 + 0x110)) {
    lVar5 = 0;
    lVar3 = 0;
    do {
      this_00 = *(ProfilePanelView **)(*(long *)(in_x0 + 0x118) + lVar5);
                    // catch() { ... } // from try @ 004a237c with catch @ 004a28d8
                    // catch() { ... } // from try @ 004a2320 with catch @ 004a28dc
      ProfilePanelView::AnimateIn(this_00);
      Rectangle::TranslatedRectangle((Vector2 *)(this_00 + 0x74));
      GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(this_00 + 0x74),in_x2,0.3);
      *(float *)(local_68 + 0x58) = (float)(int)lVar3 * 0.05 + 0.05;
                    // catch() { ... } // from try @ 004a22ec with catch @ 004a2938
      GUIView::RemoveAllAnimations((GUIView *)this_00);
      GUIView::AddAnimation((GUIView *)this_00,(shared_ptr *)&local_68);
      plVar2 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar4 = local_60[1], local_60[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 004a22c8 with catch @ 004a2970
        (**(code **)(*local_60 + 0x10))(local_60);
                    // catch() { ... } // from try @ 004a226c with catch @ 004a2974
        lVar4 = plVar2[2];
        plVar2[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = lVar3 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar3 < *(int *)(in_x0 + 0x110));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 004a2238 with catch @ 004a29d0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileSelectionView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:358076-358161 (impl)
// address: 0x00298eb5
void Caver::ProfileSelectionView::AnimateOut(void)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  int iVar3;
  long lVar4;
  long lVar5;
  Vector2 *this;
  GUIView *this_00;
  ProfilePanelView *this_01;
  long lVar6;
  Rectangle aRStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar3 = *(int *)(in_x0 + 0x110);
  if (0 < iVar3) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      ProfilePanelView::AnimateOut(*(ProfilePanelView **)(*(long *)(in_x0 + 0x118) + lVar5));
      iVar3 = *(int *)(in_x0 + 0x110);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
                    // catch() { ... } // from try @ 004a2158 with catch @ 004a2adc
    } while (lVar6 < iVar3);
  }
  if (*(long *)(in_x0 + 0x120) != 0) {
    this = (Vector2 *)(*(long *)(in_x0 + 0x120) + 0x74);
    Rectangle::TranslatedRectangle(this);
    GUIAnimation::FrameAnimation((GUIAnimation *)this,aRStack_78,in_x2,0.3);
    *(undefined4 *)(local_68 + 0x58) = 0;
    *(undefined1 *)(local_68 + 0xb8) = 0;
    this_00 = *(GUIView **)(in_x0 + 0x120);
    GUIView::RemoveAllAnimations(this_00);
    GUIView::AddAnimation(this_00,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = plVar2[2];
      plVar2[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    iVar3 = *(int *)(in_x0 + 0x110);
  }
  if (0 < iVar3) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      this_01 = *(ProfilePanelView **)(*(long *)(in_x0 + 0x118) + lVar5);
      ProfilePanelView::AnimateIn(this_01);
      Rectangle::TranslatedRectangle((Vector2 *)(this_01 + 0x74));
      GUIAnimation::FrameAnimation((GUIAnimation *)(this_01 + 0x74),aRStack_78,in_x2,0.3);
      *(float *)(local_68 + 0x58) = (float)(int)lVar6 * 0.03 + 0.03;
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations((GUIView *)this_01);
      GUIView::AddAnimation((GUIView *)this_01,(shared_ptr *)&local_68);
      plVar2 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar4 = local_60[1], local_60[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar4 = plVar2[2];
        plVar2[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < *(int *)(in_x0 + 0x110));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileSelectionView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:358167-358184 (impl)
// address: 0x00299049
void __thiscall
Caver::ProfileSelectionView::HandleKeyboardEvent
          (ProfileSelectionView *this,GUIKeyboardEvent *param_1)

{
  long *plVar1;
  
  if ((*(int *)(param_1 + 0xc) == 1) &&
     (((*(int *)(param_1 + 0x10) == 0x21 || (*(int *)(param_1 + 0x10) == 0x1b)) &&
      (plVar1 = *(long **)(this + 0xf8), plVar1 != (long *)0x0)))) {
                    // WARNING: Could not recover jumptable at 0x004a2da8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar1 + 8))(plVar1,this);
    return;
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::ProfileSelectionView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:358237-358250 (impl)
void __thiscall Caver::ProfileSelectionView::DidMoveToWindow(ProfileSelectionView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x004a2f74. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::ProfileSelectionView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:358256-358260 (impl)
undefined8 Caver::ProfileSelectionView::CanBecomeFirstResponder(void)

{
  return 1;
}


