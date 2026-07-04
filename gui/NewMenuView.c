// Caver::NewMenuView::NewMenuView()
// source: libswordigo_v1.4.12.so.c:437174-437426 (impl)
// address: 0x002cdec9
void __thiscall Caver::NewMenuView::NewMenuView(NewMenuView *this)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  GUIButton *pGVar6;
  string *psVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  GUIButton *local_e0;
  code *local_d8;
  undefined8 uStack_d0;
  NewMenuView *local_c8;
  long *local_c0;
  GUIButton *local_b8;
  code *local_b0;
  code *local_a0;
  undefined8 uStack_98;
  NewMenuView *local_90;
  long local_88 [4];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 0052aa00 to 0062aa03 has its CatchHandler @ 0052aa10
  *(undefined ***)this = &PTR_TouchBegan_007d3070;
                    // catch() { ... } // from try @ 0052aa00 with catch @ 0052aa10
  *(undefined8 *)(this + 0xf8) = 0;
                    // try { // try from 0052aa14 to 0062aa1b has its CatchHandler @ 0052aa24
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
                    // try { // try from 0052aa1c to 0062aa27 has its CatchHandler @ 0052a9bc
                    // catch() { ... } // from try @ 0052aa14 with catch @ 0052aa24
                    // try { // try from 0052aa28 to 0062aa6f has its CatchHandler @ 0052aa28
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052aa28 with catch @ 0052aa28
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052aa8c with catch @ 0052aa28
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052ab94 with catch @ 0052aa28
  FUN_00666bb8(local_88,&DAT_0068e4f6,&local_e0);
  FUN_00666bb8(local_88 + 1,&DAT_00691f83,&local_a0);
  FUN_00666bb8(local_88 + 2,"inventory",&local_b8);
                    // try { // try from 0052aa70 to 0062aa8b has its CatchHandler @ 0052ab88
  FUN_00666bb8(local_88 + 3,"inventory",&local_c0);
                    // try { // try from 0052aa8c to 0062ab8b has its CatchHandler @ 0052aa28
  uVar12 = 0;
  do {
    pGVar6 = operator_new(0x1d0);
    GUIButton::GUIButton(pGVar6,1);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b8,pGVar6);
    psVar7 = (string *)TextureLibrary::sharedLibrary();
    FUN_0035a030(&local_a0,"ui_tab_",local_88 + uVar12);
    FUN_0066a528(&local_e0,&local_a0);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052aa70 with catch @ 0052ab88
                    // try { // try from 0052ab8c to 0062ab93 has its CatchHandler @ 0052ab9c
    FUN_006677d4(&local_e0,"_selected",9);
                    // try { // try from 0052ab94 to 0062ab9f has its CatchHandler @ 0052aa28
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052ab8c with catch @ 0052ab9c
                    // catch() { ... } // from try @ 0052abc4 with catch @ 0052aba0
                    // catch() { ... } // from try @ 0052abe0 with catch @ 0052aba0
    TextureLibrary::TextureForName(psVar7,SUB81(&local_e0,0));
    if (local_e0 + -0x18 != (GUIButton *)&DAT_007fd2e0) {
      pGVar6 = local_e0 + -8;
      do {
        iVar1 = *(int *)pGVar6;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pGVar6,0x10);
        if (bVar5) {
          *(int *)pGVar6 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_e0 + -0x18);
      }
    }
                    // try { // try from 0052abc0 to 0062abc3 has its CatchHandler @ 0052abd4
                    // try { // try from 0052abc4 to 0062abd7 has its CatchHandler @ 0052aba0
    if (local_a0 + -0x18 != (code *)&DAT_007fd2e0) {
      pcVar9 = local_a0 + -8;
      do {
        iVar1 = *(int *)pcVar9;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pcVar9,0x10);
        if (bVar5) {
          *(int *)pcVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_a0 + -0x18);
      }
    }
    GUIButton::SetImage(local_b8,(intrusive_ptr *)&local_c0);
                    // catch() { ... } // from try @ 0052abc0 with catch @ 0052abd4
                    // try { // try from 0052abd8 to 0062abdf has its CatchHandler @ 0052abe8
    local_d8 = *(code **)((long)local_c0 + 0x54);
    local_e0 = (GUIButton *)0x0;
                    // try { // try from 0052abe0 to 0062abeb has its CatchHandler @ 0052aba0
    GUIView::SetFrame((GUIView *)local_b8,(Rectangle *)&local_e0);
    pGVar6 = local_b8;
                    // catch() { ... } // from try @ 0052abd8 with catch @ 0052abe8
    local_e0 = (GUIButton *)0x0;
    uStack_98 = 0;
    local_a0 = ButtonPressed;
    local_90 = this;
    uVar8 = boost::detail::function::has_empty_target(&local_a0);
    if ((uVar8 & 1) == 0) {
      local_c8 = local_90;
      uStack_d0 = uStack_98;
      local_d8 = local_a0;
      local_e0 = (GUIButton *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_e0 = (GUIButton *)0x0;
    }
    GUIControl::AddTargetActionForControlEvent((GUIControl *)pGVar6,this,&local_e0,1);
    if (((local_e0 != (GUIButton *)0x0) && (((ulong)local_e0 & 1) == 0)) &&
       (*(code **)((ulong)local_e0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_e0 & 0xfffffffffffffffe))(&local_d8,&local_d8,2);
    }
    pcVar9 = *(code **)(*(long *)this + 0x60);
    local_e0 = local_b8;
    local_d8 = local_b0;
    if (local_b0 != (code *)0x0) {
      *(long *)(local_b0 + 8) = *(long *)(local_b0 + 8) + 1;
    }
    (*pcVar9)(this,&local_e0);
    pcVar9 = local_d8;
    if ((local_d8 != (code *)0x0) &&
       (lVar10 = *(long *)(local_d8 + 8), *(long *)(local_d8 + 8) = lVar10 + -1, lVar10 + -1 == 0))
    {
      (**(code **)(*(long *)local_d8 + 0x10))(local_d8);
      lVar10 = *(long *)(pcVar9 + 0x10);
      *(long *)(pcVar9 + 0x10) = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*(long *)pcVar9 + 0x18))(pcVar9);
      }
    }
    plVar2 = *(long **)(this + 0x100);
    if (plVar2 == *(long **)(this + 0x108)) {
      std::vector<>::_M_insert_aux((vector<> *)(this + 0xf8),plVar2,&local_b8);
                    // catch() { ... } // from try @ 0052ad80 with catch @ 0052ad30
    }
    else {
      *plVar2 = (long)local_b8;
      plVar2[1] = (long)local_b0;
      if (local_b0 != (code *)0x0) {
        *(long *)(local_b0 + 8) = *(long *)(local_b0 + 8) + 1;
      }
      *(long **)(this + 0x100) = plVar2 + 2;
    }
    if ((local_c0 != (long *)0x0) &&
       (iVar1 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 0052ad50 to 0062ad53 has its CatchHandler @ 0052ad74
      (**(code **)(*local_c0 + 8))();
    }
                    // try { // try from 0052ad54 to 0062ad5b has its CatchHandler @ 0052ad6c
    pcVar9 = local_b0;
    if ((local_b0 != (code *)0x0) &&
       (lVar10 = *(long *)(local_b0 + 8), *(long *)(local_b0 + 8) = lVar10 + -1, lVar10 + -1 == 0))
    {
                    // catch() { ... } // from try @ 0052ad54 with catch @ 0052ad6c
                    // catch() { ... } // from try @ 0052ad50 with catch @ 0052ad74
                    // try { // try from 0052ad78 to 0062ad7f has its CatchHandler @ 0052ad90
      (**(code **)(*(long *)local_b0 + 0x10))(local_b0);
      lVar10 = *(long *)(pcVar9 + 0x10);
                    // try { // try from 0052ad80 to 0062ad93 has its CatchHandler @ 0052ad30
      *(long *)(pcVar9 + 0x10) = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 0052ad78 with catch @ 0052ad90
        (**(code **)(*(long *)pcVar9 + 0x18))(pcVar9);
      }
    }
    bVar5 = uVar12 < 3;
    uVar12 = uVar12 + 1;
  } while (bVar5);
  if ((undefined8 *)(local_88[3] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_88[3] + -8);
    do {
      iVar1 = *piVar11;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[3] + -0x18));
    }
  }
  if ((undefined8 *)(local_88[2] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_88[2] + -8);
    do {
      iVar1 = *piVar11;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[2] + -0x18));
    }
  }
  if ((undefined8 *)(local_88[1] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_88[1] + -8);
    do {
      iVar1 = *piVar11;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[1] + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar11;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::NewMenuView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::NewMenuView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:437427-437498 (impl)
// address: 0x002ce1b9
void Caver::NewMenuView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = *(long *)((long)param_1 + 0xf8);
  lVar3 = *(long *)((long)param_1 + 0x100);
  if (lVar3 != lVar2) {
    lVar5 = 0;
    uVar4 = 0;
    do {
                    // try { // try from 0052b414 to 0062b42f has its CatchHandler @ 0052b500
      if ((*(GUIEvent **)(lVar2 + lVar5) == param_2) &&
         (puVar1 = *(undefined8 **)((long)param_1 + 0xf0), puVar1 != (undefined8 *)0x0)) {
                    // try { // try from 0052b430 to 0062b503 has its CatchHandler @ 0052b3cc
        (**(code **)*puVar1)(puVar1,param_1,uVar4 & 0xffffffff);
        lVar2 = *(long *)((long)param_1 + 0xf8);
        lVar3 = *(long *)((long)param_1 + 0x100);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar4 < (ulong)(lVar3 - lVar2 >> 4));
  }
  return;
}



// std::vector<boost::shared_ptr<Caver::GUIButton>,
// std::allocator<boost::shared_ptr<Caver::GUIButton> > >::~vector()

void __thiscall std::vector<>::~vector(vector<> *this)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  
  pvVar3 = *(void **)this;
  pvVar1 = *(void **)(this + 8);
  if (pvVar3 != pvVar1) {
    do {
      plVar4 = *(long **)((long)pvVar3 + 8);
      if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar2 = plVar4[2];
        plVar4[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      pvVar3 = (void *)((long)pvVar3 + 0x10);
    } while (pvVar1 != pvVar3);
    pvVar3 = *(void **)this;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
    return;
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052b414 with catch @ 0052b500
  return;
}



// Caver::NewMenuView::LayoutSubviews()



// Caver::NewMenuView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:437499-437547 (impl)
// address: 0x002ce1fd
void __thiscall Caver::NewMenuView::LayoutSubviews(NewMenuView *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  GUIView *this_00;
  long lVar5;
  ulong uVar6;
  Rectangle local_88 [8];
  undefined4 local_80;
  undefined4 uStack_7c;
  long local_78;
  
                    // catch() { ... } // from try @ 0052b554 with catch @ 0052b530
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0052b550 to 0062b553 has its CatchHandler @ 0052b564
                    // try { // try from 0052b554 to 0062b577 has its CatchHandler @ 0052b530
  lVar4 = *(long *)(this + 0xf8);
  if (*(long *)(this + 0x100) != lVar4) {
                    // catch() { ... } // from try @ 0052b550 with catch @ 0052b564
    lVar5 = 0;
    uVar6 = 0;
    do {
      this_00 = *(GUIView **)(lVar4 + lVar5);
      uVar1 = *(undefined4 *)(this_00 + 0x7c);
      uVar2 = *(undefined4 *)(this_00 + 0x80);
      Vector2::Rounded();
      local_80 = uVar1;
      uStack_7c = uVar2;
      GUIView::SetFrame(this_00,local_88);
      lVar4 = *(long *)(this + 0xf8);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(this + 0x100) - lVar4 >> 4));
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::NewMenuView::PresentFromRectangle(Caver::Rectangle const&)



// Caver::NewMenuView::PresentFromRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:437548-437691 (impl)
// address: 0x002ce2f5
void __thiscall Caver::NewMenuView::PresentFromRectangle(NewMenuView *this,Rectangle *param_1)

{
  long lVar1;
  GUIView *this_00;
  GUIAnimation *pGVar2;
  Vector2 *extraout_x1;
  Vector2 *extraout_x1_00;
  Vector2 *extraout_x1_01;
  Vector2 *extraout_x1_02;
  Vector2 *extraout_x1_03;
  Vector2 *extraout_x1_04;
  Vector2 *pVVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  long *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  GUIAnimation *local_b8;
  long *local_b0;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 0xf8);
  if (*(long *)(this + 0x100) != lVar4) {
    lVar6 = 0;
    uVar7 = 0;
    uVar8 = NEON_fmov(0x3f800000,4);
    do {
      this_00 = *(GUIView **)(lVar4 + lVar6);
      uVar7 = uVar7 + 1;
      uStack_d8 = *(undefined4 *)(this_00 + 0x7c);
      fStack_d4 = *(float *)(this_00 + 0x80);
      local_e0 = *(float *)param_1 + 12.0;
      fStack_dc = *(float *)(param_1 + 4) - (fStack_d4 + 6.0) * (float)uVar7;
      GUIView::SetFrame(this_00,(Rectangle *)&local_e0);
      pGVar2 = operator_new(0xc0);
      GUIAnimation::GUIAnimation(pGVar2);
      local_b8 = pGVar2;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_b0,pGVar2);
      boost::detail::sp_enable_shared_from_this(&local_b8,pGVar2,pGVar2);
      pGVar2 = local_b8;
      *(undefined4 *)(local_b8 + 0x30) = 1;
      local_c0 = 0;
      GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_c0,extraout_x1);
      *(float *)(pGVar2 + 0x70) = local_e0;
      if (local_d0 != (long *)0x0) {
        local_d0[1] = local_d0[1] + 1;
      }
      plVar5 = *(long **)(pGVar2 + 0x80);
      *(ulong *)(pGVar2 + 0x78) = CONCAT44(fStack_d4,uStack_d8);
      *(long **)(pGVar2 + 0x80) = local_d0;
      pVVar3 = extraout_x1_00;
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        pVVar3 = extraout_x1_01;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
          pVVar3 = extraout_x1_02;
        }
      }
      plVar5 = local_d0;
      if ((local_d0 != (long *)0x0) &&
         (lVar4 = local_d0[1], local_d0[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_d0 + 0x10))(local_d0);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        pVVar3 = extraout_x1_03;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
          pVVar3 = extraout_x1_04;
        }
      }
      pGVar2 = local_b8;
      local_c0 = uVar8;
      GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_c0,pVVar3);
      *(float *)(pGVar2 + 0x88) = local_e0;
      if (local_d0 != (long *)0x0) {
        local_d0[1] = local_d0[1] + 1;
      }
      plVar5 = *(long **)(pGVar2 + 0x98);
      *(ulong *)(pGVar2 + 0x90) = CONCAT44(fStack_d4,uStack_d8);
      *(long **)(pGVar2 + 0x98) = local_d0;
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      plVar5 = local_d0;
      if ((local_d0 != (long *)0x0) &&
         (lVar4 = local_d0[1], local_d0[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_d0 + 0x10))(local_d0);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      pGVar2 = local_b8;
      local_c0 = 0x3fd9999a3ee147ae;
      local_e8 = 0x3f8000003f333333;
      GUIAnimationCurve::GUIAnimationCurve
                ((GUIAnimationCurve *)&local_e0,(Vector2 *)&local_c0,(Vector2 *)&local_e8);
      *(ulong *)(pGVar2 + 0x3c) = CONCAT44(fStack_d4,uStack_d8);
      *(ulong *)(pGVar2 + 0x34) = CONCAT44(fStack_dc,local_e0);
      *(undefined8 *)(pGVar2 + 0x4c) = uStack_c8;
      *(long **)(pGVar2 + 0x44) = local_d0;
      *(undefined4 *)(local_b8 + 0x5c) = 0x3e800000;
      *(float *)(local_b8 + 0x58) = (float)uVar7 * 0.1;
      GUIView::AddAnimation(*(GUIView **)(*(long *)(this + 0xf8) + lVar6),(shared_ptr *)&local_b8);
      plVar5 = local_b0;
      if ((local_b0 != (long *)0x0) &&
         (lVar4 = local_b0[1], local_b0[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_b0 + 0x10))(local_b0);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      lVar4 = *(long *)(this + 0xf8);
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < (ulong)(*(long *)(this + 0x100) - lVar4 >> 4));
  }
  if (*(long *)(lVar1 + 0x28) != local_a8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::NewMenuView::Update(float)
// source: libswordigo_v1.4.12.so.c:437697-437704 (impl)
// address: 0x002ce505
void Caver::NewMenuView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::NewMenuView::Dismiss()
// source: libswordigo_v1.4.12.so.c:437724-437732 (impl)
// address: 0x002ce50d
void __thiscall Caver::NewMenuView::Dismiss(NewMenuView *this)

{
                    // catch() { ... } // from try @ 0052bb18 with catch @ 0052bae8
                    // WARNING: Could not recover jumptable at 0x0052baf0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x78))();
  return;
}


// Caver::NewMenuView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:437738-437903 (impl)
// address: 0x002ce513
void Caver::NewMenuView::TouchBegan(FWTouch *param_1)

{
  long *plVar1;
  
                    // try { // try from 0052bb04 to 0062bb17 has its CatchHandler @ 0052bb3c
  plVar1 = *(long **)(param_1 + 0xf0);
  if (plVar1 != (long *)0x0) {
                    // try { // try from 0052bb18 to 0062bb3f has its CatchHandler @ 0052bae8
    (**(code **)(*plVar1 + 8))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
                    // WARNING: Could not recover jumptable at 0x0052bb34. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)param_1 + 0x78))(param_1);
  return;
}



// Caver::NewMenuView::~NewMenuView()

void __thiscall Caver::NewMenuView::~NewMenuView(NewMenuView *this)

{
                    // catch() { ... } // from try @ 0052bb04 with catch @ 0052bb3c
  *(undefined ***)this = &PTR_TouchBegan_007d3070;
  std::vector<>::~vector((vector<> *)(this + 0xf8));
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::NewMenuView::~NewMenuView()

void __thiscall Caver::NewMenuView::~NewMenuView(NewMenuView *this)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  
                    // try { // try from 0052bb94 to 0062bb97 has its CatchHandler @ 0052bba4
  pvVar3 = *(void **)(this + 0xf8);
  pvVar1 = *(void **)(this + 0x100);
                    // catch() { ... } // from try @ 0052bb94 with catch @ 0052bba4
                    // try { // try from 0052bba8 to 0062bbaf has its CatchHandler @ 0052bbb8
  *(undefined ***)this = &PTR_TouchBegan_007d3070;
                    // try { // try from 0052bbb0 to 0062bbbb has its CatchHandler @ 0052bb6c
  if (pvVar3 != pvVar1) {
    do {
      plVar4 = *(long **)((long)pvVar3 + 8);
                    // catch() { ... } // from try @ 0052bba8 with catch @ 0052bbb8
                    // try { // try from 0052bbbc to 0062bc33 has its CatchHandler @ 0052bbbc
                    // catch() { ... } // from try @ 0052bbbc with catch @ 0052bbbc
                    // catch() { ... } // from try @ 0052bc38 with catch @ 0052bbbc
                    // catch() { ... } // from try @ 0052bc8c with catch @ 0052bbbc
                    // catch() { ... } // from try @ 0052bd04 with catch @ 0052bbbc
                    // catch() { ... } // from try @ 0052bd60 with catch @ 0052bbbc
      if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar2 = plVar4[2];
        plVar4[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      pvVar3 = (void *)((long)pvVar3 + 0x10);
    } while (pvVar1 != pvVar3);
    pvVar3 = *(void **)(this + 0xf8);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  GUIView::~GUIView((GUIView *)this);
  operator_delete(this);
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void,
// Caver::NewMenuView, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::NewMenuView*>, boost::arg<1>, boost::arg<2> > >
// >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
                    // try { // try from 0052bce8 to 0062bd03 has its CatchHandler @ 0052bd54
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf2IvN5Caver11NewMenuViewEPvPNS4_8GUIEventEEENS0_5list3INS0_5valueIPS5_EENS_3argILi1EEENSE_ILi2EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_0052bc94;
    }
  }
                    // try { // try from 0052bc88 to 0062bc8b has its CatchHandler @ 0052bd3c
                    // try { // try from 0052bc8c to 0062bce7 has its CatchHandler @ 0052bbbc
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_0052bc94:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void,
// boost::_mfi::mf2<void, Caver::NewMenuView, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::NewMenuView*>, boost::arg<1>, boost::arg<2> > >, void,
// void*, Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*,
// Caver::GUIEvent*)

void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    // try { // try from 0052bd04 to 0062bd57 has its CatchHandler @ 0052bbbc
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x0052bd1c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Caver::NotificationView::NotificationView()



