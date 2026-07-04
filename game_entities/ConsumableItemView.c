// Caver::ConsumableItemView::ConsumableItemView()
// source: libswordigo_v1.4.12.so.c:385181-385271 (impl)
// address: 0x002a949d
void __thiscall Caver::ConsumableItemView::ConsumableItemView(ConsumableItemView *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long *local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIButton::GUIButton((GUIButton *)this,0);
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cf5c8;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004c9950 to 005c9963 has its CatchHandler @ 004c9f70
  FUN_00666bb8(local_48,"ui_controls_button",auStack_50);
  TextureLibrary::TextureForName(psVar5,SUB81(local_48,0));
                    // try { // try from 004c9974 to 005c997f has its CatchHandler @ 004c9f38
  GUIButton::SetFrameTextureForState((GUIButton *)this,0,&local_60);
  if ((local_60 != (long *)0x0) &&
     (iVar3 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar3, iVar3 == 0)) {
                    // try { // try from 004c99a0 to 005c99db has its CatchHandler @ 004c9edc
    (**(code **)(*local_60 + 8))();
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
                    // try { // try from 004c9ad4 to 005c9adf has its CatchHandler @ 004c9e08
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_48,"ui_controls_button_pressed",auStack_50);
  TextureLibrary::TextureForName(psVar5,SUB81(local_48,0));
  GUIButton::SetFrameTextureForState((GUIButton *)this,1,&local_60);
                    // try { // try from 004c99fc to 005c9a0f has its CatchHandler @ 004c9ed8
  if ((local_60 != (long *)0x0) &&
     (iVar3 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_60 + 8))();
  }
                    // try { // try from 004c9a20 to 005c9a2b has its CatchHandler @ 004c9ea0
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar3 = *piVar6;
                    // try { // try from 004c9ab0 to 005c9ac3 has its CatchHandler @ 004c9e40
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  uStack_58 = 0x4210000042780000;
  local_60 = (long *)0x0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_60);
  this[0xe4] = (ConsumableItemView)0x1;
                    // try { // try from 004c9a54 to 005c9a8f has its CatchHandler @ 004c9e44
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004c9ddc)


// Caver::ConsumableItemView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:385344-385455 (impl)
// address: 0x002a9915
void __thiscall
Caver::ConsumableItemView::InitWithGameState(ConsumableItemView *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  shared_ptr *psVar6;
  shared_ptr *psVar7;
  shared_ptr *psVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  shared_ptr *psVar12;
  shared_ptr *psVar13;
  long *plVar14;
  long local_80;
  shared_ptr *local_78;
  shared_ptr *psStack_70;
  undefined8 local_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 004c99fc with catch @ 004c9ed8
                    // catch() { ... } // from try @ 004c99a0 with catch @ 004c9edc
  uVar2 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1d8);
  *(undefined8 *)(this + 0x1d0) = uVar2;
  *(long *)(this + 0x1d8) = lVar10;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004c9974 with catch @ 004c9f38
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  local_78 = (shared_ptr *)0x0;
  psStack_70 = (shared_ptr *)0x0;
  local_68 = 0;
  CharacterState::GetItemsOfType((CharacterState *)(*(long *)param_1 + 0x10),0,&local_78);
  psVar8 = psStack_70;
  psVar13 = local_78;
  psVar12 = local_78;
  if (local_78 != psStack_70) {
    do {
      FUN_0066a528(&local_80,*(long *)psVar12 + 8);
      iVar9 = FUN_006689e0(&local_80,"healingpotion");
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
        piVar11 = (int *)(local_80 + -8);
        do {
          iVar1 = *piVar11;
                    // catch() { ... } // from try @ 004c98b8 with catch @ 004c9fd8
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
      if (iVar9 == 0) {
        SetItem(this,psVar12);
        psVar6 = local_78;
        psVar13 = psStack_70;
        psVar7 = psStack_70;
        break;
      }
      psVar12 = psVar12 + 0x10;
      psVar6 = local_78;
      psVar13 = psStack_70;
      psVar7 = psStack_70;
    } while (psVar12 != psVar8);
    for (; psVar12 = psStack_70, bVar5 = psVar6 != psStack_70, psStack_70 = psVar7, bVar5;
        psVar6 = psVar6 + 0x10) {
      plVar14 = *(long **)(psVar6 + 8);
      if ((plVar14 != (long *)0x0) &&
         (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
                    // catch() { ... } // from try @ 004c9894 with catch @ 004ca044
        lVar10 = plVar14[2];
        plVar14[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
      psVar13 = local_78;
      psVar7 = psStack_70;
      psStack_70 = psVar12;
    }
  }
  if (psVar13 != (shared_ptr *)0x0) {
    operator_delete(psVar13);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ConsumableItemView::SetItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:385463-385767 (impl)
// address: 0x002a99d1
void __thiscall Caver::ConsumableItemView::SetItem(ConsumableItemView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  GUIAnimation *pGVar6;
  string *psVar7;
  GUIAnimation *pGVar8;
  GUIPropertyValue *pGVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  long *local_60;
  undefined8 uStack_58;
  GUIAnimation *local_50;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x1e8);
  *(undefined8 *)(this + 0x1e0) = uVar1;
  *(long *)(this + 0x1e8) = lVar10;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
      lVar10 = *(long *)param_1;
      goto joined_r0x004ca234;
    }
  }
  lVar10 = *(long *)param_1;
joined_r0x004ca234:
  if (lVar10 == 0) {
    local_70 = (long *)0x0;
                    // catch() { ... } // from try @ 004ca590 with catch @ 004ca560
    GUIButton::SetImage((GUIButton *)this,(intrusive_ptr *)&local_70);
                    // try { // try from 004ca57c to 005ca58f has its CatchHandler @ 004ca5b4
    if ((local_70 != (long *)0x0) &&
       (iVar4 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
                    // try { // try from 004ca590 to 005ca5b7 has its CatchHandler @ 004ca560
    this[0xe4] = (ConsumableItemView)0x1;
  }
  else {
    psVar7 = (string *)TextureLibrary::sharedLibrary();
    FUN_0066a528(&local_40,*(long *)param_1 + 8);
    FUN_0035a030(&local_50,"overlayitem_",&local_40);
    TextureLibrary::TextureForName(psVar7,SUB81(&local_50,0));
    GUIButton::SetImage((GUIButton *)this,(intrusive_ptr *)&local_70);
    if ((local_70 != (long *)0x0) &&
       (iVar4 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
    if (local_50 + -0x18 != (GUIAnimation *)&DAT_007fd2e0) {
                    // try { // try from 004ca5b8 to 005ca667 has its CatchHandler @ 004ca5b8
                    // catch() { ... } // from try @ 004ca5b8 with catch @ 004ca5b8
                    // catch() { ... } // from try @ 004ca694 with catch @ 004ca5b8
                    // catch() { ... } // from try @ 004ca828 with catch @ 004ca5b8
      pGVar8 = local_50 + -8;
      do {
        iVar4 = *(int *)pGVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
        if (bVar3) {
          *(int *)pGVar8 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_50 + -0x18);
      }
    }
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_40 + -8);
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
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
    pGVar8 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar8);
    local_50 = pGVar8;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_48,pGVar8);
    boost::detail::sp_enable_shared_from_this(&local_50,pGVar8,pGVar8);
    pGVar8 = local_50;
    *(undefined4 *)(local_50 + 0x30) = 1;
    local_40 = 0x3fd9999a3ee147ae;
    local_78 = 0x3fd9999a3f400000;
    pGVar9 = (GUIPropertyValue *)
             GUIAnimationCurve::GUIAnimationCurve
                       ((GUIAnimationCurve *)&local_70,(Vector2 *)&local_40,(Vector2 *)&local_78);
    pGVar6 = local_50;
    *(undefined8 *)(pGVar8 + 0x3c) = uStack_68;
    *(long **)(pGVar8 + 0x34) = local_70;
    *(undefined8 *)(pGVar8 + 0x4c) = uStack_58;
    *(long **)(pGVar8 + 0x44) = local_60;
                    // catch() { ... } // from try @ 004ca3c0 with catch @ 004ca358
                    // catch() { ... } // from try @ 004ca3dc with catch @ 004ca358
    pGVar9 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar9,0.01);
    *(undefined4 *)(pGVar6 + 0x70) = local_70._0_4_;
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
    plVar12 = *(long **)(pGVar6 + 0x80);
    *(undefined8 *)(pGVar6 + 0x78) = uStack_68;
    *(long **)(pGVar6 + 0x80) = local_60;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      pGVar9 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // try { // try from 004ca3bc to 005ca3bf has its CatchHandler @ 004ca3d0
                    // try { // try from 004ca3c0 to 005ca3d3 has its CatchHandler @ 004ca358
        pGVar9 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    plVar12 = local_60;
                    // catch() { ... } // from try @ 004ca3bc with catch @ 004ca3d0
                    // try { // try from 004ca3d4 to 005ca3db has its CatchHandler @ 004ca3e4
    if ((local_60 != (long *)0x0) &&
       (lVar10 = local_60[1], local_60[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 004ca3dc to 005ca3e7 has its CatchHandler @ 004ca358
                    // catch() { ... } // from try @ 004ca3d4 with catch @ 004ca3e4
                    // catch() { ... } // from try @ 004ca474 with catch @ 004ca3e8
      pGVar9 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x10))(local_60);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        pGVar9 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    pGVar8 = local_50;
    GUIPropertyValue::ValueWithFloat(pGVar9,1.0);
    *(undefined4 *)(pGVar8 + 0x88) = local_70._0_4_;
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
    plVar12 = *(long **)(pGVar8 + 0x98);
    *(undefined8 *)(pGVar8 + 0x90) = uStack_68;
    *(long **)(pGVar8 + 0x98) = local_60;
                    // try { // try from 004ca44c to 005ca44f has its CatchHandler @ 004ca468
                    // try { // try from 004ca450 to 005ca457 has its CatchHandler @ 004ca47c
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
                    // catch() { ... } // from try @ 004ca44c with catch @ 004ca468
                    // try { // try from 004ca46c to 005ca473 has its CatchHandler @ 004ca478
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // try { // try from 004ca474 to 005ca48f has its CatchHandler @ 004ca3e8
                    // catch() { ... } // from try @ 004ca46c with catch @ 004ca478
                    // catch() { ... } // from try @ 004ca450 with catch @ 004ca47c
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
                    // try { // try from 004ca490 to 005ca4ab has its CatchHandler @ 004ca490
                    // catch() { ... } // from try @ 004ca490 with catch @ 004ca490
                    // catch() { ... } // from try @ 004ca4b0 with catch @ 004ca490
    if ((local_60 != (long *)0x0) &&
       (lVar10 = local_60[1], local_60[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
                    // try { // try from 004ca4ac to 005ca4af has its CatchHandler @ 004ca4f4
      lVar10 = local_60[2];
                    // try { // try from 004ca4b0 to 005ca507 has its CatchHandler @ 004ca490
      local_60[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_60 + 0x18))(local_60);
      }
    }
    *(undefined8 *)(local_50 + 0x58) = 0x3e80000000000000;
    GUIView::RemoveAllAnimations((GUIView *)this);
    GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_50);
    this[0xe4] = (ConsumableItemView)0x0;
                    // catch() { ... } // from try @ 004ca4ac with catch @ 004ca4f4
    if ((local_48 != (long *)0x0) &&
       (lVar10 = local_48[1], local_48[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar10 = local_48[2];
      local_48[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004ca57c with catch @ 004ca5b4
  return;
}



// Caver::ConsumableItemView::~ConsumableItemView()

void __thiscall Caver::ConsumableItemView::~ConsumableItemView(ConsumableItemView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x1e8);
  *(undefined ***)this = &PTR_TouchBegan_007cf5c8;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x1d8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIButton::~GUIButton((GUIButton *)this);
  return;
}



// Caver::ConsumableItemView::~ConsumableItemView()

void __thiscall Caver::ConsumableItemView::~ConsumableItemView(ConsumableItemView *this)

{
  ~ConsumableItemView(this);
  operator_delete(this);
  return;
}



// boost::scoped_ptr<Caver::GUIRoundedRect>::~scoped_ptr()

void __thiscall boost::scoped_ptr<>::~scoped_ptr(scoped_ptr<> *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = *(long **)this;
  if (plVar3 != (long *)0x0) {
    if ((void *)plVar3[0x11] != (void *)0x0) {
      operator_delete__((void *)plVar3[0x11]);
    }
    if ((void *)plVar3[0xe] != (void *)0x0) {
      operator_delete__((void *)plVar3[0xe]);
    }
    plVar2 = (long *)plVar3[10];
                    // try { // try from 004caa38 to 005caa3b has its CatchHandler @ 004caafc
                    // try { // try from 004caa3c to 005caaab has its CatchHandler @ 004ca9b4
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = (long *)*plVar3;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    operator_delete(plVar3);
    return;
  }
  return;
}



// Caver::DebugInfoOverlay::DebugInfoOverlay()



