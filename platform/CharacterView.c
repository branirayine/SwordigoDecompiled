// Caver::CharacterView::CharacterView()
// source: libswordigo_v1.4.12.so.c:411776-411837 (impl)
// address: 0x002bb9b9
void __thiscall Caver::CharacterView::CharacterView(CharacterView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 400) = 0;
  this[0x198] = (CharacterView)0x0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d11e0;
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined **)(this + 0xf8) = &DAT_007d1330;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f6828 with catch @ 004f9790
  *(undefined4 *)(this + 0x19c) = 0;
                    // try { // try from 004f9794 to 005f979b has its CatchHandler @ 004f97ac
  memset(this + 0x108,0,0x80);
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
                    // try { // try from 004f979c to 005f97af has its CatchHandler @ 004f6790
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f9794 with catch @ 004f97ac
  FUN_00666bb8(local_48,"CHARACTER",auStack_50);
  FUN_0066a6a8(this + 0xf0,local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004faacc)


// Caver::CharacterView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:411849-412440 (impl)
// address: 0x002bbb69
void __thiscall Caver::CharacterView::InitWithGameState(CharacterView *this,shared_ptr *param_1)

{
  CharacterView *pCVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  string *psVar8;
  ulong uVar9;
  ExperienceBar *this_00;
  AttributePointsView *pAVar10;
  undefined8 *puVar11;
  intrusive_ptr *piVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  shared_ptr *psVar16;
  int *piVar17;
  long *plVar18;
  GUIControl *pGVar19;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  CharacterView *local_a8;
  undefined1 auStack_98 [8];
  long local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  long local_78;
  code *local_70;
  undefined8 uStack_68;
  CharacterView *local_60;
  long local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  lVar13 = *(long *)(param_1 + 8);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar18 = *(long **)(this + 0x110);
  *(undefined8 *)(this + 0x108) = uVar2;
  *(long *)(this + 0x110) = lVar13;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_button_arrow",auStack_80);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_78,0));
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,"ui_button_arrow_pressed",auStack_98);
  piVar12 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar8,SUB81(&local_90,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_70,(intrusive_ptr *)&local_88,piVar12);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  plVar18 = *(long **)(this + 0x120);
  *(undefined **)(this + 0x118) = local_c0;
  *(code **)(this + 0x120) = pcStack_b8;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar13 + -1, lVar13 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar13 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  if ((local_88 != (long *)0x0) &&
     (iVar6 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar17 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((local_70 != (code *)0x0) &&
     (iVar6 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar17 = (int *)(local_78 + -8);
    do {
      iVar6 = *piVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  pGVar19 = *(GUIControl **)(this + 0x118);
  local_c0 = (undefined *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar9 & 1) == 0) {
    local_a8 = local_60;
    uStack_b0 = uStack_68;
    pcStack_b8 = local_70;
    local_c0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_c0 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar19,this,&local_c0,0x40);
  if (((local_c0 != (undefined1 *)0x0) && (((ulong)local_c0 & 1) == 0)) &&
     (*(code **)((ulong)local_c0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_c0 & 0xfffffffffffffffe))(&pcStack_b8,&pcStack_b8,2);
  }
  local_c0 = *(undefined **)(this + 0x118);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  pcStack_b8 = *(code **)(this + 0x120);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  (*pcVar14)(this,&local_c0);
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar13 + -1, lVar13 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar13 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x118) + 0xe4) = 1;
  FUN_00666bb8(&local_70,"Reset",&local_88);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_70,true);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  plVar18 = *(long **)(this + 0x130);
  *(undefined **)(this + 0x128) = local_c0;
  *(code **)(this + 0x130) = pcStack_b8;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar13 + -1, lVar13 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar13 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar6 = *(int *)pcVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar5) {
        *(int *)pcVar14 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  pGVar19 = *(GUIControl **)(this + 0x128);
  local_c0 = (undefined *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar9 & 1) == 0) {
    local_a8 = local_60;
    uStack_b0 = uStack_68;
    pcStack_b8 = local_70;
    local_c0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_c0 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar19,this,&local_c0,0x40);
  if (local_c0 != (undefined1 *)0x0) {
    if ((((ulong)local_c0 & 1) == 0) &&
       (*(code **)((ulong)local_c0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_c0 & 0xfffffffffffffffe))(&pcStack_b8,&pcStack_b8,2);
    }
    local_c0 = (undefined1 *)0x0;
  }
  *(undefined1 *)(*(long *)(this + 0x128) + 0xe4) = 1;
  FUN_00666bb8(&local_70,&DAT_0068fbeb,&local_88);
  local_c8 = 0xff000000;
  uStack_c4 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_c0,&local_70,&uStack_c4,&local_c8);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  plVar18 = *(long **)(this + 0x1b0);
  *(undefined **)(this + 0x1a8) = local_c0;
  *(code **)(this + 0x1b0) = pcStack_b8;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar13 + -1, lVar13 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar13 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar6 = *(int *)pcVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar5) {
        *(int *)pcVar14 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  local_c0 = *(undefined **)(this + 0x1a8);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  pcStack_b8 = *(code **)(this + 0x1b0);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  (*pcVar14)(this,&local_c0);
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar13 + -1, lVar13 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar13 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  lVar13 = *(long *)param_1;
  this_00 = operator_new(0x410);
  ExperienceBar::ExperienceBar(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,this_00);
  puVar3 = *(undefined **)(this + 0x138);
  pcVar14 = *(code **)(this + 0x140);
  *(undefined **)(this + 0x138) = local_c0;
  *(code **)(this + 0x140) = pcStack_b8;
  local_c0 = puVar3;
  pcStack_b8 = pcVar14;
  if ((pcVar14 != (code *)0x0) &&
     (lVar15 = *(long *)(pcVar14 + 8), *(long *)(pcVar14 + 8) = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*(long *)pcVar14 + 0x10))(pcVar14);
    lVar15 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  ExperienceBar::InitWithGameState(*(ExperienceBar **)(this + 0x138),param_1);
  local_c0 = *(undefined **)(this + 0x138);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  pcStack_b8 = *(code **)(this + 0x140);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  (*pcVar14)(this,&local_c0);
  pcVar14 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar15 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar15 + -1, lVar15 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar15 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  CreateAttributesHeaderView(this);
  pAVar10 = operator_new(0x548);
  AttributePointsView::AttributePointsView(pAVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,pAVar10);
  puVar3 = *(undefined **)(this + 0x158);
  pcVar14 = *(code **)(this + 0x160);
  *(undefined **)(this + 0x158) = local_c0;
  *(code **)(this + 0x160) = pcStack_b8;
  local_c0 = puVar3;
  pcStack_b8 = pcVar14;
  if ((pcVar14 != (code *)0x0) &&
     (lVar15 = *(long *)(pcVar14 + 8), *(long *)(pcVar14 + 8) = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*(long *)pcVar14 + 0x10))(pcVar14);
    lVar15 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  pAVar10 = *(AttributePointsView **)(this + 0x158);
  pCVar1 = this + 0xf8;
  *(CharacterView **)(pAVar10 + 0xf0) = pCVar1;
  FUN_00666bb8(&local_c0,"health",&local_88);
  FUN_00666bb8(&local_70,"Health",&local_90);
  AttributePointsView::Init(pAVar10,(string *)&local_c0,(string *)&local_70);
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar6 = *(int *)pcVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar5) {
        *(int *)pcVar14 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar17 = (int *)(local_c0 + -8);
    do {
      iVar6 = *piVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  AttributePointsView::SetInitialPoints
            (*(AttributePointsView **)(this + 0x158),*(int *)(lVar13 + 0xbc));
  pAVar10 = operator_new(0x548);
  AttributePointsView::AttributePointsView(pAVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,pAVar10);
  puVar3 = *(undefined **)(this + 0x168);
  pcVar14 = *(code **)(this + 0x170);
  *(undefined **)(this + 0x168) = local_c0;
  *(code **)(this + 0x170) = pcStack_b8;
  local_c0 = puVar3;
  pcStack_b8 = pcVar14;
  if ((pcVar14 != (code *)0x0) &&
     (lVar15 = *(long *)(pcVar14 + 8), *(long *)(pcVar14 + 8) = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*(long *)pcVar14 + 0x10))(pcVar14);
    lVar15 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  pAVar10 = *(AttributePointsView **)(this + 0x168);
  *(CharacterView **)(pAVar10 + 0xf0) = pCVar1;
  FUN_00666bb8(&local_c0,"attack",&local_88);
  FUN_00666bb8(&local_70,"Attack",&local_90);
  AttributePointsView::Init(pAVar10,(string *)&local_c0,(string *)&local_70);
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar6 = *(int *)pcVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar5) {
        *(int *)pcVar14 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar17 = (int *)(local_c0 + -8);
    do {
      iVar6 = *piVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  AttributePointsView::SetInitialPoints
            (*(AttributePointsView **)(this + 0x168),*(int *)(lVar13 + 0xc0));
  pAVar10 = operator_new(0x548);
  AttributePointsView::AttributePointsView(pAVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,pAVar10);
  puVar3 = *(undefined **)(this + 0x178);
  pcVar14 = *(code **)(this + 0x180);
  *(undefined **)(this + 0x178) = local_c0;
  *(code **)(this + 0x180) = pcStack_b8;
  local_c0 = puVar3;
  pcStack_b8 = pcVar14;
  if ((pcVar14 != (code *)0x0) &&
     (lVar15 = *(long *)(pcVar14 + 8), *(long *)(pcVar14 + 8) = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*(long *)pcVar14 + 0x10))(pcVar14);
    lVar15 = *(long *)(pcVar14 + 0x10);
    *(long *)(pcVar14 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pcVar14 + 0x18))(pcVar14);
    }
  }
  pAVar10 = *(AttributePointsView **)(this + 0x178);
  *(CharacterView **)(pAVar10 + 0xf0) = pCVar1;
  FUN_00666bb8(&local_c0,"magic",&local_88);
  FUN_00666bb8(&local_70,"Magic",&local_90);
  AttributePointsView::Init(pAVar10,(string *)&local_c0,(string *)&local_70);
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar6 = *(int *)pcVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar5) {
        *(int *)pcVar14 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar17 = (int *)(local_c0 + -8);
    do {
      iVar6 = *piVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  AttributePointsView::SetInitialPoints
            (*(AttributePointsView **)(this + 0x178),*(int *)(lVar13 + 0xc4));
  *(undefined4 *)(this + 0x188) = 3;
  puVar11 = operator_new__(0x38);
  *puVar11 = 3;
  puVar11[5] = 0;
  puVar11[6] = 0;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[2] = 0;
  puVar11[1] = 0;
  psVar16 = *(shared_ptr **)(this + 400);
  *(undefined8 **)(this + 400) = puVar11 + 1;
  boost::checked_array_delete<>(psVar16);
  uVar2 = *(undefined8 *)(this + 0x158);
  lVar13 = *(long *)(this + 0x160);
  puVar11 = *(undefined8 **)(this + 400);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar18 = (long *)puVar11[1];
  *puVar11 = uVar2;
  puVar11[1] = lVar13;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  uVar2 = *(undefined8 *)(this + 0x168);
  lVar13 = *(long *)(this + 0x170);
  lVar15 = *(long *)(this + 400);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar18 = *(long **)(lVar15 + 0x18);
  *(undefined8 *)(lVar15 + 0x10) = uVar2;
  *(long *)(lVar15 + 0x18) = lVar13;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  uVar2 = *(undefined8 *)(this + 0x178);
  lVar13 = *(long *)(this + 0x180);
  lVar15 = *(long *)(this + 400);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar18 = *(long **)(lVar15 + 0x28);
  *(undefined8 *)(lVar15 + 0x20) = uVar2;
  *(long *)(lVar15 + 0x28) = lVar13;
  if ((plVar18 != (long *)0x0) && (lVar13 = plVar18[1], plVar18[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar13 = plVar18[2];
    plVar18[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  if (0 < *(int *)(this + 0x188)) {
    lVar15 = 0;
    lVar13 = 0;
    do {
      pcStack_b8 = (code *)0x4210000043c08000;
      local_c0 = (undefined *)0x0;
      GUIView::SetFrame(*(GUIView **)(*(long *)(this + 400) + lVar15),(Rectangle *)&local_c0);
      (**(code **)(*(long *)this + 0x60))(this,*(long *)(this + 400) + lVar15);
      lVar13 = lVar13 + 1;
      lVar15 = lVar15 + 0x10;
    } while (lVar13 < *(int *)(this + 0x188));
  }
  CreateIselonView(this);
  UpdateAvailablePoints(this);
  if (*(long *)(lVar7 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharacterView::CreateAttributesHeaderView()
// source: libswordigo_v1.4.12.so.c:412487-412966 (impl)
// address: 0x002bc23d
void __thiscall Caver::CharacterView::CreateAttributesHeaderView(CharacterView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  GUIFrameView *pGVar5;
  string *psVar6;
  GUILabel *pGVar7;
  FontLibrary *pFVar8;
  long lVar9;
  code *pcVar10;
  GUILabel *pGVar11;
  GUILabel *pGVar12;
  long *plVar13;
  GUILabel *local_88;
  long *local_80;
  undefined1 auStack_78 [8];
  GUILabel *local_70;
  long *plStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pGVar5);
  pGVar7 = *(GUILabel **)(this + 0x148);
  plVar13 = *(long **)(this + 0x150);
  *(GUILabel **)(this + 0x148) = local_70;
  *(long **)(this + 0x150) = plStack_68;
  local_70 = pGVar7;
  plStack_68 = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar5 = *(GUIFrameView **)(this + 0x148);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_frame_dark",auStack_78);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_88,0));
  GUIFrameView::SetFrameTexture(pGVar5,(intrusive_ptr *)&local_70,false);
  if ((local_70 != (GUILabel *)0x0) &&
     (iVar4 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb1c4 with catch @ 004fb308
                    // try { // try from 004fb30c to 005fb313 has its CatchHandler @ 004fb31c
  if (local_88 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar7 = local_88 + -8;
    do {
      iVar4 = *(int *)pGVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar2) {
        *(int *)pGVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_88 + -0x18);
    }
  }
                    // try { // try from 004fb314 to 005fb31f has its CatchHandler @ 004fb17c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb30c with catch @ 004fb31c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb34c with catch @ 004fb320
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb378 with catch @ 004fb320
  plStack_68 = (long *)0x41e0000043c08000;
  local_70 = (GUILabel *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_70);
  pGVar7 = operator_new(0x150);
  GUILabel::GUILabel(pGVar7);
                    // try { // try from 004fb340 to 005fb343 has its CatchHandler @ 004fb364
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,pGVar7);
  pGVar7 = local_88;
                    // try { // try from 004fb348 to 005fb34b has its CatchHandler @ 004fb35c
                    // try { // try from 004fb34c to 005fb36b has its CatchHandler @ 004fb320
  pFVar8 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb348 with catch @ 004fb35c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb340 with catch @ 004fb364
  if (local_70 != *(GUILabel **)(pGVar7 + 0xf0)) {
                    // try { // try from 004fb36c to 005fb377 has its CatchHandler @ 004fb380
    if (plStack_68 != (long *)0x0) {
                    // try { // try from 004fb378 to 005fb383 has its CatchHandler @ 004fb320
      plStack_68[1] = plStack_68[1] + 1;
    }
    plVar13 = *(long **)(pGVar7 + 0xf8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fb36c with catch @ 004fb380
    *(GUILabel **)(pGVar7 + 0xf0) = local_70;
    *(long **)(pGVar7 + 0xf8) = plStack_68;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  plVar13 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = local_88;
  if ((((local_88[0x108] != (GUILabel)0xff) || (local_88[0x109] != (GUILabel)0xff)) ||
      (local_88[0x10a] != (GUILabel)0xff)) || (local_88[0x10b] != (GUILabel)0xff)) {
    plVar13 = *(long **)(local_88 + 0x118);
    *(undefined4 *)(local_88 + 0x108) = 0xffffffff;
    *(undefined8 *)(local_88 + 0x110) = 0;
    *(undefined8 *)(local_88 + 0x118) = 0;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  local_88[0x140] = (GUILabel)0x1;
  *(undefined4 *)(local_88 + 0x141) = 0xff000000;
                    // catch() { ... } // from try @ 004fb4dc with catch @ 004fb4c8
  *(undefined8 *)(local_88 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(local_88);
                    // try { // try from 004fb4d8 to 005fb4db has its CatchHandler @ 004fb4ec
                    // try { // try from 004fb4dc to 005fb4ff has its CatchHandler @ 004fb4c8
  plStack_68 = (long *)0x42c80000;
  local_70 = (GUILabel *)0x4110000041200000;
  GUIView::SetFrame((GUIView *)local_88,(Rectangle *)&local_70);
  pGVar7 = local_88;
                    // catch() { ... } // from try @ 004fb4d8 with catch @ 004fb4ec
  FUN_00666bb8(&local_70,"Attributes",auStack_78);
  pGVar12 = local_70;
                    // try { // try from 004fb508 to 005fb52f has its CatchHandler @ 004fb508
                    // catch() { ... } // from try @ 004fb508 with catch @ 004fb508
                    // catch() { ... } // from try @ 004fb574 with catch @ 004fb508
  pGVar11 = local_70 + -0x18;
  if ((*(size_t *)pGVar11 != *(size_t *)((long)*(void **)(pGVar7 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_70,*(void **)(pGVar7 + 0x100),*(size_t *)pGVar11), iVar4 != 0)) {
                    // try { // try from 004fb530 to 005fb533 has its CatchHandler @ 004fb568
    FUN_0066a6a8(pGVar7 + 0x100,&local_70);
    GUILabel::UpdateText(pGVar7);
    pGVar11 = local_70 + -0x18;
    pGVar12 = local_70;
  }
  if (pGVar11 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = pGVar12 + -8;
    do {
                    // catch() { ... } // from try @ 004fbce4 with catch @ 004fbc9c
      iVar4 = *(int *)pGVar12;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar2) {
        *(int *)pGVar12 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(pGVar11);
                    // try { // try from 004fbd38 to 005fbd53 has its CatchHandler @ 004fbe48
    }
  }
  plVar13 = *(long **)(this + 0x148);
  pcVar10 = *(code **)(*plVar13 + 0x60);
  local_70 = local_88;
  plStack_68 = local_80;
  if (local_80 != (long *)0x0) {
                    // catch() { ... } // from try @ 004fb530 with catch @ 004fb568
                    // try { // try from 004fb56c to 005fb573 has its CatchHandler @ 004fb584
    local_80[1] = local_80[1] + 1;
  }
                    // try { // try from 004fb574 to 005fb587 has its CatchHandler @ 004fb508
  (*pcVar10)(plVar13,&local_70);
  plVar13 = plStack_68;
                    // catch() { ... } // from try @ 004fb56c with catch @ 004fb584
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = operator_new(0x150);
  GUILabel::GUILabel(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1b8);
  plVar13 = *(long **)(this + 0x1c0);
  *(GUILabel **)(this + 0x1b8) = local_70;
  *(long **)(this + 0x1c0) = plStack_68;
  local_70 = pGVar7;
  plStack_68 = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1b8);
  pFVar8 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar8);
  if (local_70 != *(GUILabel **)(pGVar7 + 0xf0)) {
    if (plStack_68 != (long *)0x0) {
      plStack_68[1] = plStack_68[1] + 1;
    }
    plVar13 = *(long **)(pGVar7 + 0xf8);
    *(GUILabel **)(pGVar7 + 0xf0) = local_70;
    *(long **)(pGVar7 + 0xf8) = plStack_68;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  plVar13 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1b8);
  if ((((pGVar7[0x108] != (GUILabel)0xff) || (pGVar7[0x109] != (GUILabel)0xff)) ||
      (pGVar7[0x10a] != (GUILabel)0xff)) || (pGVar7[0x10b] != (GUILabel)0xff)) {
    plVar13 = *(long **)(pGVar7 + 0x118);
    *(undefined4 *)(pGVar7 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar7 + 0x110) = 0;
    *(undefined8 *)(pGVar7 + 0x118) = 0;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
    pGVar7 = *(GUILabel **)(this + 0x1b8);
  }
  pGVar7[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar7 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar7 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1b8);
  *(undefined4 *)(pGVar7 + 0x130) = 1;
  GUILabel::UpdateBounds(pGVar7);
  plStack_68 = (long *)0x43160000;
  local_70 = (GUILabel *)0x41100000436a0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x1b8),(Rectangle *)&local_70);
  pGVar11 = *(GUILabel **)(this + 0x1b8);
  FUN_00666bb8(&local_70,"Points Available:",auStack_78);
  pGVar7 = local_70;
  pGVar12 = local_70 + -0x18;
  if ((*(size_t *)pGVar12 != *(size_t *)((long)*(void **)(pGVar11 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_70,*(void **)(pGVar11 + 0x100),*(size_t *)pGVar12), iVar4 != 0)) {
    FUN_0066a6a8(pGVar11 + 0x100,&local_70);
    GUILabel::UpdateText(pGVar11);
    pGVar12 = local_70 + -0x18;
    pGVar7 = local_70;
  }
  if (pGVar12 != (GUILabel *)&DAT_007fd2e0) {
    pGVar7 = pGVar7 + -8;
    do {
      iVar4 = *(int *)pGVar7;
                    // try { // try from 004fbcc8 to 005fbccb has its CatchHandler @ 004fbcd8
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar2) {
        *(int *)pGVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
                    // try { // try from 004fbd54 to 005fbe4b has its CatchHandler @ 004fbcf0
      operator_delete(pGVar12);
    }
  }
  plVar13 = *(long **)(this + 0x148);
  local_70 = *(GUILabel **)(this + 0x1b8);
  pcVar10 = *(code **)(*plVar13 + 0x60);
  plStack_68 = *(long **)(this + 0x1c0);
  if (plStack_68 != (long *)0x0) {
    plStack_68[1] = plStack_68[1] + 1;
  }
  (*pcVar10)(plVar13,&local_70);
  plVar13 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = operator_new(0x150);
  GUILabel::GUILabel(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  plVar13 = *(long **)(this + 0x1d0);
  *(GUILabel **)(this + 0x1c8) = local_70;
  *(long **)(this + 0x1d0) = plStack_68;
  local_70 = pGVar7;
  plStack_68 = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  pFVar8 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar8);
  if (local_70 != *(GUILabel **)(pGVar7 + 0xf0)) {
    if (plStack_68 != (long *)0x0) {
      plStack_68[1] = plStack_68[1] + 1;
    }
    plVar13 = *(long **)(pGVar7 + 0xf8);
    *(GUILabel **)(pGVar7 + 0xf0) = local_70;
    *(long **)(pGVar7 + 0xf8) = plStack_68;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  plVar13 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  if ((((pGVar7[0x108] != (GUILabel)0xfb) || (pGVar7[0x109] != (GUILabel)0xb0)) ||
      (pGVar7[0x10a] != (GUILabel)0x3b)) || (pGVar7[0x10b] != (GUILabel)0xff)) {
    plVar13 = *(long **)(pGVar7 + 0x118);
    *(undefined4 *)(pGVar7 + 0x108) = 0xff3bb0fb;
    *(undefined8 *)(pGVar7 + 0x110) = 0;
    *(undefined8 *)(pGVar7 + 0x118) = 0;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar7);
    pGVar7 = *(GUILabel **)(this + 0x1c8);
  }
  pGVar7[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar7 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar7 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  *(undefined4 *)(pGVar7 + 0x130) = 1;
  GUILabel::UpdateBounds(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  *(undefined4 *)(pGVar7 + 0x130) = 1;
  GUILabel::UpdateBounds(pGVar7);
  plStack_68 = (long *)0x42200000;
  local_70 = (GUILabel *)0x4110000043b80000;
  GUIView::SetFrame(*(GUIView **)(this + 0x1c8),(Rectangle *)&local_70);
  pGVar11 = *(GUILabel **)(this + 0x1c8);
  FUN_00666bb8(&local_70,&DAT_006920a5,auStack_78);
  pGVar7 = local_70;
  pGVar12 = local_70 + -0x18;
  if ((*(size_t *)pGVar12 != *(size_t *)((long)*(void **)(pGVar11 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_70,*(void **)(pGVar11 + 0x100),*(size_t *)pGVar12), iVar4 != 0)) {
    FUN_0066a6a8(pGVar11 + 0x100,&local_70);
    GUILabel::UpdateText(pGVar11);
    pGVar12 = local_70 + -0x18;
    pGVar7 = local_70;
  }
  if (pGVar12 != (GUILabel *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004fbcc8 with catch @ 004fbcd8
                    // try { // try from 004fbcdc to 005fbce3 has its CatchHandler @ 004fbcec
    pGVar7 = pGVar7 + -8;
    do {
                    // try { // try from 004fbce4 to 005fbcef has its CatchHandler @ 004fbc9c
      iVar4 = *(int *)pGVar7;
                    // catch() { ... } // from try @ 004fbcdc with catch @ 004fbcec
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar2) {
        *(int *)pGVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 004fbcf0 to 005fbd37 has its CatchHandler @ 004fbcf0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fbcf0 with catch @ 004fbcf0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fbd54 with catch @ 004fbcf0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004fbe54 with catch @ 004fbcf0
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(pGVar12);
    }
  }
  plVar13 = *(long **)(this + 0x148);
  local_70 = *(GUILabel **)(this + 0x1c8);
  pcVar10 = *(code **)(*plVar13 + 0x60);
  plStack_68 = *(long **)(this + 0x1d0);
  if (plStack_68 != (long *)0x0) {
    plStack_68[1] = plStack_68[1] + 1;
  }
  (*pcVar10)(plVar13,&local_70);
  plVar13 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar9 = plStack_68[1], plStack_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
                    // catch() { ... } // from try @ 004fbc14 with catch @ 004fbbe4
  *(undefined1 *)(*(long *)(this + 0x1b8) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x1c8) + 0xe4) = 1;
                    // try { // try from 004fbc00 to 005fbc13 has its CatchHandler @ 004fbc38
  if ((local_80 != (long *)0x0) && (lVar9 = local_80[1], local_80[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
                    // try { // try from 004fbc14 to 005fbc3b has its CatchHandler @ 004fbbe4
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar9 = local_80[2];
    local_80[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // catch() { ... } // from try @ 004fbc00 with catch @ 004fbc38
      (**(code **)(*local_80 + 0x18))(local_80);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004fcdc8)


// Caver::CharacterView::CreateIselonView()
// source: libswordigo_v1.4.12.so.c:412979-413503 (impl)
// address: 0x002bc6e9
void __thiscall Caver::CharacterView::CreateIselonView(CharacterView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  GUIFrameView *pGVar7;
  string *psVar8;
  GUIView *pGVar9;
  MenuItemSlot *pMVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  size_t *psVar17;
  ulong uVar18;
  void *local_f8;
  undefined8 local_f0;
  long *local_e8;
  MenuItemSlot *local_e0;
  long *local_d8;
  GUIFrameView *local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  undefined1 auStack_b0 [8];
  GUIView *local_a8;
  long *local_a0;
  long local_98;
  long local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  pGVar7 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a8,pGVar7);
  pGVar9 = *(GUIView **)(this + 0x1d8);
  plVar15 = *(long **)(this + 0x1e0);
  *(GUIView **)(this + 0x1d8) = local_a8;
  *(long **)(this + 0x1e0) = local_a0;
  local_a8 = pGVar9;
  local_a0 = plVar15;
  if ((plVar15 != (long *)0x0) && (lVar12 = plVar15[1], plVar15[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    lVar12 = plVar15[2];
    plVar15[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  pGVar7 = *(GUIFrameView **)(this + 0x1d8);
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_d0,"ui_menu_stripe",&local_f0);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_d0,0));
  GUIFrameView::SetFrameTexture(pGVar7,(intrusive_ptr *)&local_a8,true);
  if ((local_a8 != (GUIView *)0x0) &&
     (iVar6 = *(int *)(local_a8 + 8), *(int *)(local_a8 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_a8 + 8))();
  }
  if (local_d0 + -0x18 != (GUIFrameView *)&DAT_007fd2e0) {
    pGVar7 = local_d0 + -8;
    do {
      iVar6 = *(int *)pGVar7;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar5) {
        *(int *)pGVar7 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_d0 + -0x18);
    }
  }
  pGVar9 = *(GUIView **)(this + 0x1d8);
  plVar15 = *(long **)(pGVar9 + 0x100);
  if (plVar15 != (long *)0x0) {
    *(int *)(plVar15 + 1) = (int)plVar15[1] + 1;
  }
  local_a8 = *(GUIView **)(pGVar9 + 0x74);
  local_a0 = *(long **)((long)plVar15 + 0x54);
  GUIView::SetFrame(pGVar9,(Rectangle *)&local_a8);
  iVar6 = (int)plVar15[1] + -1;
  *(int *)(plVar15 + 1) = iVar6;
  if (iVar6 == 0) {
    (**(code **)(*plVar15 + 8))(plVar15);
  }
  local_a8 = *(GUIView **)(this + 0x1d8);
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(long **)(this + 0x1e0);
  if (local_a0 != (long *)0x0) {
    local_a0[1] = local_a0[1] + 1;
  }
  (*pcVar13)(this,&local_a8);
  plVar15 = local_a0;
  if ((local_a0 != (long *)0x0) &&
     (lVar12 = local_a0[1], local_a0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_a0 + 0x10))(local_a0);
    lVar12 = plVar15[2];
    plVar15[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_iselon_slot",&local_e0);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_a8,0));
  if (local_a8 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_a8 + -8;
    do {
      iVar6 = *(int *)pGVar9;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_a8 + -0x18);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_iselon_completed",&local_e0);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_a8,0));
  if (local_a8 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_a8 + -8;
    do {
      iVar6 = *(int *)pGVar9;
                    // try { // try from 004fc5f0 to 005fc5f3 has its CatchHandler @ 004fc7f4
                    // try { // try from 004fc5f4 to 005fc6df has its CatchHandler @ 004fc4c0
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_a8 + -0x18);
    }
  }
  pGVar7 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_d0,pGVar7);
  GUIFrameView::SetFrameTexture(local_d0,(intrusive_ptr *)&local_b8,true);
  local_a0 = *(long **)((long)local_b8 + 0x54);
  local_a8 = (GUIView *)0xc1f0000042b40000;
  GUIView::SetFrame((GUIView *)local_d0,(Rectangle *)&local_a8);
  plVar15 = *(long **)(this + 0x1d8);
  pcVar13 = *(code **)(*plVar15 + 0x60);
  local_a8 = (GUIView *)local_d0;
  local_a0 = local_c8;
  if (local_c8 != (long *)0x0) {
    local_c8[1] = local_c8[1] + 1;
  }
  (*pcVar13)(plVar15,&local_a8);
  plVar15 = local_a0;
                    // try { // try from 004fc4c0 to 005fc50b has its CatchHandler @ 004fc4c0
                    // catch() { ... } // from try @ 004fc4c0 with catch @ 004fc4c0
                    // catch() { ... } // from try @ 004fc528 with catch @ 004fc4c0
                    // catch() { ... } // from try @ 004fc5f4 with catch @ 004fc4c0
                    // catch() { ... } // from try @ 004fc6e4 with catch @ 004fc4c0
                    // catch() { ... } // from try @ 004fc78c with catch @ 004fc4c0
                    // catch() { ... } // from try @ 004fc814 with catch @ 004fc4c0
  if ((local_a0 != (long *)0x0) &&
     (lVar12 = local_a0[1], local_a0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_a0 + 0x10))(local_a0);
    lVar12 = plVar15[2];
    plVar15[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
                    // try { // try from 004fc50c to 005fc527 has its CatchHandler @ 004fc808
  FUN_00666bb8(&local_a8,"iselon_shard_1",&local_e0);
                    // try { // try from 004fc528 to 005fc5ef has its CatchHandler @ 004fc4c0
  FUN_00666bb8(&local_a0,"iselon_shard_2",&local_f0);
  FUN_00666bb8(&local_98,"iselon_shard_3",&local_f8);
  FUN_00666bb8(&local_90,"iselon_shard_4",auStack_b0);
  uVar18 = 0;
  do {
    pMVar10 = operator_new(0x280);
    MenuItemSlot::MenuItemSlot(pMVar10);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,pMVar10);
                    // try { // try from 004fc6e0 to 005fc6e3 has its CatchHandler @ 004fc7f0
                    // try { // try from 004fc6e4 to 005fc787 has its CatchHandler @ 004fc4c0
    MenuItemSlot::Init(local_e0,0.75);
    local_e0[0x120] = (MenuItemSlot)0x0;
    uVar11 = CharacterState::HasItemWithName
                       ((CharacterState *)(*(long *)(this + 0x108) + 0x10),
                        (string *)(&local_a8 + uVar18));
    pMVar10 = local_e0;
    if ((uVar11 & 1) != 0) {
      GameData::ItemForName((string *)**(undefined8 **)(this + 0x108));
      MenuItemSlot::SetItem(pMVar10,(shared_ptr *)&local_f0);
      plVar15 = local_e8;
      if ((local_e8 != (long *)0x0) &&
         (lVar12 = local_e8[1], local_e8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*local_e8 + 0x10))(local_e8);
        lVar12 = plVar15[2];
        plVar15[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar15 + 0x18))(plVar15);
        }
      }
      lVar12 = *(long *)(local_e0 + 0x100);
      plVar15 = *(long **)(local_e0 + 0x108);
      if (plVar15 != (long *)0x0) {
                    // try { // try from 004fc788 to 005fc78b has its CatchHandler @ 004fc7ec
        plVar15[1] = plVar15[1] + 1;
      }
                    // try { // try from 004fc78c to 005fc80b has its CatchHandler @ 004fc4c0
      if (lVar12 == 0) {
        bVar5 = false;
      }
      else {
        plVar16 = *(long **)(local_e0 + 0x108);
        if (plVar16 != (long *)0x0) {
          plVar16[1] = plVar16[1] + 1;
        }
        FUN_0066a528(&local_f0,lVar12 + 8);
        FUN_0066a528(&local_f8,*(long *)(this + 0x108) + 0x1a0);
        pvVar4 = local_f8;
        psVar17 = (size_t *)((long)local_f8 + -0x18);
        if (*(size_t *)(local_f0 + -0x18) == *psVar17) {
          iVar6 = memcmp(local_f0,local_f8,*(size_t *)(local_f0 + -0x18));
          bVar5 = iVar6 == 0;
                    // catch() { ... } // from try @ 004fc788 with catch @ 004fc7ec
                    // catch() { ... } // from try @ 004fc6e0 with catch @ 004fc7f0
                    // catch() { ... } // from try @ 004fc5f0 with catch @ 004fc7f4
        }
        else {
                    // catch() { ... } // from try @ 004fc50c with catch @ 004fc808
          bVar5 = false;
                    // try { // try from 004fc80c to 005fc813 has its CatchHandler @ 004fc81c
        }
        if (psVar17 != &DAT_007fd2e0) {
          piVar14 = (int *)((long)pvVar4 + -8);
          do {
            iVar6 = *piVar14;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar2) {
              *piVar14 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 < 1) {
            operator_delete(psVar17);
          }
        }
                    // try { // try from 004fc814 to 005fc81f has its CatchHandler @ 004fc4c0
                    // catch() { ... } // from try @ 004fc80c with catch @ 004fc81c
        if (local_f0 + -0x18 != (MenuItemSlot *)&DAT_007fd2e0) {
          pMVar10 = local_f0 + -8;
          do {
            iVar6 = *(int *)pMVar10;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pMVar10,0x10);
            if (bVar2) {
              *(int *)pMVar10 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 < 1) {
            operator_delete(local_f0 + -0x18);
          }
        }
        if ((plVar16 != (long *)0x0) &&
           (lVar12 = plVar16[1], plVar16[1] = lVar12 + -1, lVar12 + -1 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar12 = plVar16[2];
          plVar16[2] = lVar12 + -1;
          if (lVar12 + -1 == 0) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
      }
      if ((plVar15 != (long *)0x0) &&
         (lVar12 = plVar15[1], plVar15[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        lVar12 = plVar15[2];
        plVar15[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar15 + 0x18))(plVar15);
        }
      }
      if (bVar5) {
        local_e0[0x278] = (MenuItemSlot)0x1;
        lVar12 = *(long *)(this + 0x108);
        FUN_00666bb8(&local_f0,&DAT_0068fbeb,auStack_b0);
        FUN_0066a6a8(lVar12 + 0x1a0,&local_f0);
        if (local_f0 + -0x18 != (MenuItemSlot *)&DAT_007fd2e0) {
          pMVar10 = local_f0 + -8;
          do {
            iVar6 = *(int *)pMVar10;
            cVar1 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pMVar10,0x10);
            if (bVar5) {
              *(int *)pMVar10 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 < 1) {
            operator_delete(local_f0 + -0x18);
          }
        }
      }
    }
                    // catch() { ... } // from try @ 004fc928 with catch @ 004fc8f8
    local_e8 = *(long **)(local_e0 + 0x7c);
                    // try { // try from 004fc914 to 005fc927 has its CatchHandler @ 004fc94c
                    // try { // try from 004fc928 to 005fc94f has its CatchHandler @ 004fc8f8
    local_f0 = (MenuItemSlot *)
               CONCAT44((int)((*(float *)(*(long *)(this + 0x1d8) + 0x88) +
                              *(float *)(*(long *)(this + 0x1d8) + 0x90) * 0.5) -
                             (*(float *)(local_e0 + 0x78) + *(float *)(local_e0 + 0x80) * 0.5)),
                        (*(float *)(local_e0 + 0x7c) + 5.0) * (float)(int)uVar18 + 250.0);
    GUIView::SetFrame((GUIView *)local_e0,(Rectangle *)&local_f0);
    plVar15 = *(long **)(this + 0x1d8);
                    // catch() { ... } // from try @ 004fc914 with catch @ 004fc94c
    pcVar13 = *(code **)(*plVar15 + 0x60);
    local_f0 = local_e0;
    local_e8 = local_d8;
    if (local_d8 != (long *)0x0) {
      local_d8[1] = local_d8[1] + 1;
    }
    (*pcVar13)(plVar15,&local_f0);
    plVar15 = local_e8;
    if ((local_e8 != (long *)0x0) &&
       (lVar12 = local_e8[1], local_e8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*local_e8 + 0x10))(local_e8);
      lVar12 = plVar15[2];
      plVar15[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    plVar15 = local_d8;
    if ((local_d8 != (long *)0x0) &&
       (lVar12 = local_d8[1], local_d8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
                    // catch() { ... } // from try @ 004fcbb0 with catch @ 004fc9d4
      (**(code **)(*local_d8 + 0x10))(local_d8);
      lVar12 = plVar15[2];
      plVar15[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    bVar5 = uVar18 < 3;
    uVar18 = uVar18 + 1;
  } while (bVar5);
  lVar12 = *(long *)(this + 0x108);
  FUN_00666bb8(&local_e0,"legendsword",&local_f8);
  uVar18 = CharacterState::HasItemWithName((CharacterState *)(lVar12 + 0x10),(string *)&local_e0);
  if (local_e0 + -0x18 != (MenuItemSlot *)&DAT_007fd2e0) {
    pMVar10 = local_e0 + -8;
    do {
      iVar6 = *(int *)pMVar10;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pMVar10,0x10);
      if (bVar5) {
        *(int *)pMVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_e0 + -0x18);
    }
  }
  if ((uVar18 & 1) != 0) {
    pGVar7 = operator_new(0x110);
                    // try { // try from 004fca58 to 005fca5b has its CatchHandler @ 004fca74
    GUIFrameView::GUIFrameView(pGVar7);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,pGVar7);
                    // catch() { ... } // from try @ 004fca58 with catch @ 004fca74
    GUIFrameView::SetFrameTexture((GUIFrameView *)local_e0,(intrusive_ptr *)&local_c0,true);
    GUIView::SetFrame((GUIView *)local_e0,(Rectangle *)(local_d0 + 0x74));
    plVar15 = *(long **)(this + 0x1d8);
    pcVar13 = *(code **)(*plVar15 + 0x60);
                    // try { // try from 004fca9c to 005fca9f has its CatchHandler @ 004fcbc4
    local_f0 = local_e0;
    local_e8 = local_d8;
    if (local_d8 != (long *)0x0) {
      local_d8[1] = local_d8[1] + 1;
    }
    (*pcVar13)(plVar15,&local_f0);
    plVar15 = local_e8;
    if ((local_e8 != (long *)0x0) &&
       (lVar12 = local_e8[1], local_e8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*local_e8 + 0x10))(local_e8);
      lVar12 = plVar15[2];
      plVar15[2] = lVar12 + -1;
                    // try { // try from 004fcaec to 005fcaf3 has its CatchHandler @ 004fcbc0
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    *(GUIView *)(local_d0 + 0xe4) = (GUIView)0x1;
    if ((local_d8 != (long *)0x0) &&
       (lVar12 = local_d8[1], local_d8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*local_d8 + 0x10))(local_d8);
                    // try { // try from 004fcb30 to 005fcb33 has its CatchHandler @ 004fcbbc
      lVar12 = local_d8[2];
      local_d8[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*local_d8 + 0x18))(local_d8);
      }
    }
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004fccdc to 005fccdf has its CatchHandler @ 004fce64
    piVar14 = (int *)(local_90 + -8);
                    // try { // try from 004fcce0 to 005fcd93 has its CatchHandler @ 004fcbcc
    do {
      iVar6 = *piVar14;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar5) {
        *piVar14 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // try { // try from 004fcd94 to 005fcd97 has its CatchHandler @ 004fce60
    if (iVar6 < 1) {
                    // try { // try from 004fcd98 to 005fce4b has its CatchHandler @ 004fcbcc
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_98 + -8);
    do {
      iVar6 = *piVar14;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar5) {
        *piVar14 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_98 + -0x18));
    }
  }
                    // try { // try from 004fcb7c to 005fcb83 has its CatchHandler @ 004fcbc8
  if (local_a0 + -3 != &DAT_007fd2e0) {
    plVar15 = local_a0 + -1;
    do {
      lVar12 = *plVar15;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar5) {
        *(int *)plVar15 = (int)lVar12 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(local_a0 + -3);
    }
  }
  if (local_a8 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_a8 + -8;
    do {
      iVar6 = *(int *)pGVar9;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_a8 + -0x18);
    }
  }
  if ((local_c8 != (long *)0x0) &&
     (lVar12 = local_c8[1], local_c8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
                    // try { // try from 004fcba8 to 005fcbaf has its CatchHandler @ 004fcbb8
                    // try { // try from 004fcbb0 to 005fcbcb has its CatchHandler @ 004fc9d4
    (**(code **)(*local_c8 + 0x10))(local_c8);
                    // catch() { ... } // from try @ 004fcba8 with catch @ 004fcbb8
    lVar12 = local_c8[2];
                    // catch() { ... } // from try @ 004fcb30 with catch @ 004fcbbc
                    // catch() { ... } // from try @ 004fcaec with catch @ 004fcbc0
    local_c8[2] = lVar12 + -1;
                    // catch() { ... } // from try @ 004fca9c with catch @ 004fcbc4
    if (lVar12 + -1 == 0) {
                    // catch() { ... } // from try @ 004fcb7c with catch @ 004fcbc8
                    // try { // try from 004fcbcc to 005fcc1b has its CatchHandler @ 004fcbcc
                    // catch() { ... } // from try @ 004fcbcc with catch @ 004fcbcc
                    // catch() { ... } // from try @ 004fcc38 with catch @ 004fcbcc
                    // catch() { ... } // from try @ 004fcce0 with catch @ 004fcbcc
                    // catch() { ... } // from try @ 004fcd98 with catch @ 004fcbcc
                    // catch() { ... } // from try @ 004fce54 with catch @ 004fcbcc
      (**(code **)(*local_c8 + 0x18))(local_c8);
    }
  }
  if ((local_c0 != (long *)0x0) &&
     (iVar6 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_c0 + 8))();
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar6 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar6, iVar6 == 0)) {
                    // try { // try from 004fcc1c to 005fcc37 has its CatchHandler @ 004fce48
    (**(code **)(*local_b8 + 8))();
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
                    // try { // try from 004fcc38 to 005fccdb has its CatchHandler @ 004fcbcc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004fd8c4)


// Caver::CharacterView::UpdateAvailablePoints()
// source: libswordigo_v1.4.12.so.c:413506-413613 (impl)
// address: 0x002bcd49
void __thiscall Caver::CharacterView::UpdateAvailablePoints(CharacterView *this)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  GUIView *this_00;
  CharacterView CVar8;
  int *piVar9;
  GUILabel *this_01;
  size_t *psVar10;
  undefined1 *puVar11;
  undefined1 *local_80 [4];
  char acStack_5c [4];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  this_01 = *(GUILabel **)(this + 0x1c8);
  iVar6 = (((*(int *)(*(long *)(this + 0x158) + 0x104) - *(int *)(*(long *)(this + 0x158) + 0xfc)) +
           *(int *)(*(long *)(this + 0x168) + 0x104)) - *(int *)(*(long *)(this + 0x168) + 0xfc)) +
          (*(int *)(*(long *)(this + 0x178) + 0x104) - *(int *)(*(long *)(this + 0x178) + 0xfc));
  *(int *)(this + 0x1a0) = iVar6;
  uVar3 = *(int *)(this + 0x19c) - iVar6;
  uVar1 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar1 = uVar3;
  }
  local_80[0] = &DAT_007fd2f8;
  pcVar7 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
  puVar11 = &DAT_007fd2f8;
  if ((int)uVar3 < 0) {
    pcVar7 = pcVar7 + -1;
    *pcVar7 = '-';
    puVar11 = local_80[0];
  }
  FUN_00669e1c(local_80,0,*(undefined8 *)(puVar11 + -0x18),pcVar7,(long)acStack_5c - (long)pcVar7);
  puVar11 = local_80[0];
  psVar10 = (size_t *)(local_80[0] + -0x18);
  if ((*psVar10 != *(size_t *)((long)*(void **)(this_01 + 0x100) + -0x18)) ||
     (iVar6 = memcmp(local_80[0],*(void **)(this_01 + 0x100),*psVar10), iVar6 != 0)) {
    FUN_0066a6a8(this_01 + 0x100,local_80);
    GUILabel::UpdateText(this_01);
    psVar10 = (size_t *)(local_80[0] + -0x18);
    puVar11 = local_80[0];
  }
  if (psVar10 != &DAT_007fd2e0) {
    piVar9 = (int *)(puVar11 + -8);
    do {
      iVar6 = *piVar9;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete(psVar10);
    }
  }
  iVar6 = *(int *)(*(AttributePointsView **)(this + 0x158) + 0x104) + uVar3;
  if (7 < iVar6) {
    iVar6 = 8;
  }
  AttributePointsView::SetMaxPoints(*(AttributePointsView **)(this + 0x158),iVar6);
  iVar6 = *(int *)(*(AttributePointsView **)(this + 0x168) + 0x104) + uVar3;
  if (7 < iVar6) {
    iVar6 = 8;
  }
  AttributePointsView::SetMaxPoints(*(AttributePointsView **)(this + 0x168),iVar6);
  iVar6 = *(int *)(*(AttributePointsView **)(this + 0x178) + 0x104) + uVar3;
  if (7 < iVar6) {
    iVar6 = 8;
  }
  AttributePointsView::SetMaxPoints(*(AttributePointsView **)(this + 0x178),iVar6);
  CVar8 = this[0x198];
  this_00 = *(GUIView **)(this + 0x118);
  bVar5 = uVar3 != 0;
  if (((GUIView)((byte)CVar8 ^ 1 | bVar5) != this_00[0xe4]) &&
     (this_00[0xe4] = (GUIView)(bVar5 || CVar8 == (CharacterView)0x0),
     !bVar5 && CVar8 != (CharacterView)0x0)) {
    GUIView::AddPopupAnimation(this_00);
    CVar8 = this[0x198];
  }
  if (CVar8 == (CharacterView)0x0) {
    bVar5 = true;
  }
  else {
    bVar5 = *(int *)(this + 0x1a0) == 0;
                    // try { // try from 004fd864 to 005fd867 has its CatchHandler @ 004fdab0
                    // try { // try from 004fd868 to 005fd98b has its CatchHandler @ 004fd4ac
  }
  *(bool *)(*(long *)(this + 0x128) + 0xe4) = bVar5;
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004fdc24)


// Caver::CharacterView::SetLevelUpMode()
// source: libswordigo_v1.4.12.so.c:413618-413730 (impl)
// address: 0x002bce81
void __thiscall Caver::CharacterView::SetLevelUpMode(CharacterView *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  ExperienceBar *this_00;
  long lVar10;
  string *psVar11;
  undefined1 auStack_78 [8];
  long local_70 [3];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  this[0x198] = (CharacterView)0x1;
  *(undefined4 *)(this + 0x19c) = 1;
  *(undefined1 *)(*(long *)(this + 0x1b8) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x1c8) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x1d8) + 0xe4) = 1;
  lVar8 = *(long *)(this + 0x108);
  this_00 = *(ExperienceBar **)(this + 0x138);
  iVar7 = *(int *)(lVar8 + 0xb8);
  this_00[0x110] = (ExperienceBar)0x1;
  iVar2 = *(int *)(lVar8 + 0xb4);
  iVar1 = iVar7 + 1;
  iVar6 = CharacterState::ExperiencePointsRequiredForLevel((CharacterState *)(lVar8 + 0x10),iVar1);
  iVar7 = CharacterState::ExperiencePointsRequiredForLevel
                    ((CharacterState *)(lVar8 + 0x10),iVar7 + 2);
  ExperienceBar::SetExperience(this_00,iVar1,iVar2,iVar6,iVar7);
  if (0 < *(int *)(this + 0x188)) {
    lVar10 = 0;
    lVar8 = 0;
    do {
      local_70[1] = 0x4240000043d80000;
      local_70[0] = 0;
      GUIView::SetFrame(*(GUIView **)(*(long *)(this + 400) + lVar10),(Rectangle *)local_70);
      lVar8 = lVar8 + 1;
      lVar10 = lVar10 + 0x10;
    } while (lVar8 < *(int *)(this + 0x188));
  }
  AttributePointsView::SetEditingEnabled(*(AttributePointsView **)(this + 0x158),true);
                    // catch() { ... } // from try @ 004fd98c with catch @ 004fdaac
                    // catch() { ... } // from try @ 004fd864 with catch @ 004fdab0
  AttributePointsView::SetEditingEnabled(*(AttributePointsView **)(this + 0x168),true);
  AttributePointsView::SetEditingEnabled(*(AttributePointsView **)(this + 0x178),true);
  psVar11 = *(string **)(this + 0x158);
  FUN_00666bb8(local_70,"Increases your maximum health.",auStack_78);
  AttributePointsView::SetHelpText(psVar11);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  psVar11 = *(string **)(this + 0x168);
  FUN_00666bb8(local_70,"Increases your weapon damage.",auStack_78);
  AttributePointsView::SetHelpText(psVar11);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  psVar11 = *(string **)(this + 0x178);
  FUN_00666bb8(local_70,"Increases your spell damage and maximum energy.",auStack_78);
  AttributePointsView::SetHelpText(psVar11);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  UpdateAvailablePoints(this);
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharacterView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:414374-414477 (impl)
// address: 0x002bd73d
void __thiscall Caver::CharacterView::LayoutSubviews(CharacterView *this)

{
  long lVar1;
  GUIView *pGVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float local_70;
  float local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar8 = *(float *)(this + 0x88);
  fVar9 = *(float *)(this + 0x90);
  GUIView::safeBounds();
  GUIView::safeBounds();
  fVar11 = (local_78 + local_70) - local_68;
  if (*(GUIView **)(this + 0x118) != (GUIView *)0x0) {
    local_88 = CONCAT44(fVar8 + 15.0,local_68 + fVar11 + -77.0);
    uStack_80 = 0x4208000042780000;
    GUIView::SetFrame(*(GUIView **)(this + 0x118),(Rectangle *)&local_88);
    lVar4 = *(long *)(this + 0x118);
    Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),6.0);
    *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
    *(undefined8 *)(lVar4 + 0x94) = local_88;
  }
  if (*(GUIView **)(this + 0x128) != (GUIView *)0x0) {
    uStack_80 = *(undefined8 *)(*(long *)(this + 0x118) + 0x7c);
    uVar10 = *(undefined8 *)(*(long *)(this + 0x118) + 0x74);
    local_88 = CONCAT44((float)((ulong)uVar10 >> 0x20) + 0.0,
                        (-15.0 - (float)uStack_80) + (float)uVar10);
    GUIView::SetFrame(*(GUIView **)(this + 0x128),(Rectangle *)&local_88);
  }
  pGVar2 = *(GUIView **)(this + 0x1a8);
  if (pGVar2 != (GUIView *)0x0) {
    local_88 = CONCAT44((fVar8 + fVar9 + -15.0) - *(float *)(*(long *)(pGVar2 + 0xf0) + 0x48),
                        0x41700000);
    uStack_80 = CONCAT44(*(float *)(*(long *)(pGVar2 + 0xf0) + 0x48),0x43480000);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_88);
  }
  lVar4 = GUIWindow::mainWindow();
  pGVar2 = *(GUIView **)(this + 0x138);
  fVar5 = 25.0;
  if (*(float *)(lVar4 + 0x90) < 350.0) {
    fVar5 = 0.0;
  }
  if (pGVar2 != (GUIView *)0x0) {
    fVar7 = *(float *)(pGVar2 + 0x7c);
    fVar6 = (float)(int)((local_68 + fVar11 * 0.5) - fVar7 * 0.5);
    if (this[0x198] == (CharacterView)0x0) {
      fVar6 = local_68 + 10.0;
      fVar7 = (local_68 + fVar11 + -10.0) - fVar6;
    }
    uStack_80 = CONCAT44(*(float *)(pGVar2 + 0x80),fVar7);
    local_88 = CONCAT44((((fVar8 + fVar9) - fVar5) + -48.0) - *(float *)(pGVar2 + 0x80),fVar6);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_88);
  }
  if (0 < (int)*(uint *)(this + 0x188)) {
    lVar4 = 0;
    do {
      lVar4 = lVar4 + -1;
    } while (-lVar4 != (ulong)*(uint *)(this + 0x188));
    Vector2::Rounded();
    if (0 < *(int *)(this + 0x188)) {
      lVar3 = 0;
      lVar4 = 0;
      do {
        fVar9 = (float)local_90 + 0.0;
        pGVar2 = *(GUIView **)(*(long *)(this + 400) + lVar3);
        uStack_80 = *(undefined8 *)(pGVar2 + 0x7c);
        fVar8 = (float)((ulong)local_90 >> 0x20) - *(float *)(pGVar2 + 0x80);
        local_88 = CONCAT44(fVar8,fVar9);
        GUIView::SetFrame(pGVar2,(Rectangle *)&local_88);
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
        local_90 = CONCAT44(fVar8 + -7.0,fVar9 + 8.0);
      } while (lVar4 < *(int *)(this + 0x188));
    }
  }
  pGVar2 = *(GUIView **)(this + 0x1d8);
  if (pGVar2 != (GUIView *)0x0) {
    local_88 = 0x41f00000c2700000;
    uStack_80 = CONCAT44(*(undefined4 *)(pGVar2 + 0x80),fVar11 + 60.0);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_88);
  }
  AddAnimations(this,false);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharacterView::Update(float)
// source: libswordigo_v1.4.12.so.c:414483-414490 (impl)
// address: 0x002bda55
void Caver::CharacterView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::CharacterView::Dismiss()
// source: libswordigo_v1.4.12.so.c:414510-414522 (impl)
// address: 0x002bda5d
void __thiscall Caver::CharacterView::Dismiss(CharacterView *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x100);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,this);
    *(undefined8 *)(this + 0x100) = 0;
  }
  AddAnimations(this,true);
  return;
}


// Caver::CharacterView::AttributePointsViewValueChanged(Caver::AttributePointsView*)
// source: libswordigo_v1.4.12.so.c:414528-414533 (impl)
// address: 0x002bda83
void Caver::CharacterView::AttributePointsViewValueChanged(AttributePointsView *param_1)

{
  UpdateAvailablePoints((CharacterView *)param_1);
  return;
}


// Caver::CharacterView::AttributePointsViewValueChanged(Caver::AttributePointsView*)
// source: libswordigo_v1.4.12.so.c:414540-414547 (impl)
// address: 0x002bda83
void __thiscall
Caver::CharacterView::AttributePointsViewValueChanged
          (CharacterView *this,AttributePointsView *param_1)

{
  UpdateAvailablePoints(this + -0xf8);
  return;
}


