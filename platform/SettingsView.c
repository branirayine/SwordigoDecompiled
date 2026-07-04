// Caver::SettingsView::SettingsView()
// source: libswordigo_v1.4.12.so.c:444418-445560 (impl)
// address: 0x002d2cad
void __thiscall Caver::SettingsView::SettingsView(SettingsView *this)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  FontLibrary *this_00;
  GameInterfaceBuilder *pGVar7;
  string *psVar8;
  intrusive_ptr *piVar9;
  long lVar10;
  code *pcVar11;
  long *plVar12;
  GUIControl *pGVar13;
  GUILabel *pGVar14;
  size_t *psVar15;
  long *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  long *local_a8;
  code *local_a0;
  undefined8 uStack_98;
  SettingsView *local_90;
  undefined1 auStack_88 [8];
  code *local_80;
  undefined8 uStack_78;
  SettingsView *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined ***)this = &PTR_TouchBegan_007d38e0;
  memset(this + 0xf8,0,0xc4);
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
                    // try { // try from 0053712c to 006371db has its CatchHandler @ 0053712c
                    // catch() { ... } // from try @ 0053712c with catch @ 0053712c
                    // catch() { ... } // from try @ 005371e0 with catch @ 0053712c
  FUN_00666bb8(&local_a8,"OPTIONS",&local_b8);
  FUN_0066a6a8(this + 0xf0,&local_a8);
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar12 = local_a8 + -1;
    do {
      lVar10 = *plVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  FUN_00666bb8(&local_80,&DAT_00694cbc,auStack_88);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_80,false);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x118);
  *(long **)(this + 0x110) = local_a8;
  *(code **)(this + 0x118) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 005371dc to 006371df has its CatchHandler @ 005372d0
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
                    // try { // try from 005371e0 to 006372e3 has its CatchHandler @ 0053712c
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
                    // try { // try from 005388d0 to 006388d3 has its CatchHandler @ 00538cec
                    // try { // try from 005388d4 to 00638a07 has its CatchHandler @ 00538814
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x110);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
                    // catch() { ... } // from try @ 005371dc with catch @ 005372d0
  local_a8 = *(long **)(this + 0x110);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x118);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  FUN_00666bb8(&local_80,0x694cc9,auStack_88);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_80,false);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x128);
  *(long **)(this + 0x120) = local_a8;
  *(code **)(this + 0x128) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00537454 with catch @ 00537424
  pGVar13 = *(GUIControl **)(this + 0x120);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
                    // try { // try from 00537440 to 00637453 has its CatchHandler @ 00537478
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
                    // try { // try from 00537454 to 0063747b has its CatchHandler @ 00537424
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
                    // catch() { ... } // from try @ 00537440 with catch @ 00537478
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 005374d4 with catch @ 00537498
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a8 = *(long **)(this + 0x120);
                    // try { // try from 005374b8 to 006374bb has its CatchHandler @ 005374c8
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x128);
                    // catch() { ... } // from try @ 005374b8 with catch @ 005374c8
  if (local_a0 != (code *)0x0) {
                    // try { // try from 005374cc to 006374d3 has its CatchHandler @ 005374dc
                    // try { // try from 005374d4 to 006374df has its CatchHandler @ 00537498
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
                    // catch() { ... } // from try @ 005374cc with catch @ 005374dc
                    // try { // try from 005374e0 to 0063751b has its CatchHandler @ 005374e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005374e0 with catch @ 005374e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537538 with catch @ 005374e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537570 with catch @ 005374e0
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 0053751c to 00637537 has its CatchHandler @ 00537564
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
                    // try { // try from 00537538 to 00637567 has its CatchHandler @ 005374e0
  FUN_00666bb8(&local_80,&DAT_0068fbeb,auStack_88);
  local_b0 = 0xff000000;
  uStack_ac = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_a8,&local_80,&uStack_ac,&local_b0);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053751c with catch @ 00537564
  if (local_a0 != (code *)0x0) {
                    // try { // try from 00537568 to 0063756f has its CatchHandler @ 00537578
                    // try { // try from 00537570 to 0063757b has its CatchHandler @ 005374e0
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x138);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537568 with catch @ 00537578
  *(long **)(this + 0x130) = local_a8;
  *(code **)(this + 0x138) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
                    // catch() { ... } // from try @ 005375b8 with catch @ 00537594
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 005375b4 to 006375b7 has its CatchHandler @ 005375c8
                    // try { // try from 005375b8 to 006375db has its CatchHandler @ 00537594
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
                    // catch() { ... } // from try @ 005375b4 with catch @ 005375c8
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x130);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this_00);
  if (local_a8 != *(long **)(pGVar14 + 0xf0)) {
    if (local_a0 != (code *)0x0) {
      *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
    }
    plVar12 = *(long **)(pGVar14 + 0xf8);
    *(long **)(pGVar14 + 0xf0) = local_a8;
    *(code **)(pGVar14 + 0xf8) = local_a0;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    GUILabel::UpdateText(pGVar14);
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x130);
  FUN_00666bb8(&local_a8,"Game is saved automatically.",&local_b8);
  plVar12 = local_a8;
  psVar15 = (size_t *)(local_a8 + -3);
                    // catch() { ... } // from try @ 00537748 with catch @ 00537718
  if ((*psVar15 != *(size_t *)((long)*(void **)(pGVar14 + 0x100) + -0x18)) ||
     (iVar5 = memcmp(local_a8,*(void **)(pGVar14 + 0x100),*psVar15), iVar5 != 0)) {
    FUN_0066a6a8(pGVar14 + 0x100,&local_a8);
                    // try { // try from 00537734 to 00637747 has its CatchHandler @ 0053776c
    GUILabel::UpdateText(pGVar14);
    psVar15 = (size_t *)(local_a8 + -3);
    plVar12 = local_a8;
  }
                    // try { // try from 00537748 to 0063776f has its CatchHandler @ 00537718
  if (psVar15 != &DAT_007fd2e0) {
    plVar12 = plVar12 + -1;
    do {
      lVar10 = *plVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(psVar15);
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x130);
                    // catch() { ... } // from try @ 00537734 with catch @ 0053776c
  if ((((pGVar14[0x108] != (GUILabel)0xcc) || (pGVar14[0x109] != (GUILabel)0xcc)) ||
      (pGVar14[0x10a] != (GUILabel)0xcc)) || (pGVar14[0x10b] != (GUILabel)0xcc)) {
    plVar12 = *(long **)(pGVar14 + 0x118);
    *(undefined4 *)(pGVar14 + 0x108) = 0xcccccccc;
                    // catch() { ... } // from try @ 005377c8 with catch @ 0053778c
    *(undefined8 *)(pGVar14 + 0x110) = 0;
    *(undefined8 *)(pGVar14 + 0x118) = 0;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 005377ac to 006377af has its CatchHandler @ 005377bc
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
                    // catch() { ... } // from try @ 005377ac with catch @ 005377bc
      plVar12[2] = lVar10 + -1;
                    // try { // try from 005377c0 to 006377c7 has its CatchHandler @ 005377d0
      if (lVar10 + -1 == 0) {
                    // try { // try from 005377c8 to 006377d3 has its CatchHandler @ 0053778c
                    // catch() { ... } // from try @ 005377c0 with catch @ 005377d0
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
                    // try { // try from 005377d4 to 0063780f has its CatchHandler @ 005377d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005377d4 with catch @ 005377d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053782c with catch @ 005377d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537864 with catch @ 005377d4
    GUILabel::UpdateText(pGVar14);
    pGVar14 = *(GUILabel **)(this + 0x130);
  }
  *(undefined4 *)(pGVar14 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar14);
  local_a8 = *(long **)(this + 0x130);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x138);
  if (local_a0 != (code *)0x0) {
                    // try { // try from 00537810 to 0063782b has its CatchHandler @ 00537858
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
                    // try { // try from 0053782c to 0063785b has its CatchHandler @ 005377d4
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537810 with catch @ 00537858
    if (lVar10 + -1 == 0) {
                    // try { // try from 0053785c to 00637863 has its CatchHandler @ 0053786c
                    // try { // try from 00537864 to 0063786f has its CatchHandler @ 005377d4
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053785c with catch @ 0053786c
  FUN_00666bb8(&local_80,"Achievements",auStack_88);
                    // catch() { ... } // from try @ 005378ac with catch @ 00537888
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_80,true);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x148);
                    // try { // try from 005378a8 to 006378ab has its CatchHandler @ 005378bc
  *(long **)(this + 0x140) = local_a8;
  *(code **)(this + 0x148) = local_a0;
                    // try { // try from 005378ac to 006378cf has its CatchHandler @ 00537888
                    // catch() { ... } // from try @ 005378a8 with catch @ 005378bc
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 00538ae4 to 00638bf7 has its CatchHandler @ 00538814
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x140);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a8 = *(long **)(this + 0x140);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x148);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
                    // catch() { ... } // from try @ 00537a3c with catch @ 00537a0c
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 00537a28 to 00637a3b has its CatchHandler @ 00537a60
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
                    // try { // try from 00537a3c to 00637a63 has its CatchHandler @ 00537a0c
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  puVar1 = *(undefined8 **)(this + 0x168);
  if (puVar1 == *(undefined8 **)(this + 0x170)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x160),puVar1,this + 0x140);
  }
  else {
                    // catch() { ... } // from try @ 00537a28 with catch @ 00537a60
    *puVar1 = *(undefined8 *)(this + 0x140);
    lVar10 = *(long *)(this + 0x148);
    puVar1[1] = lVar10;
    if (lVar10 != 0) {
      *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
    }
    *(undefined8 **)(this + 0x168) = puVar1 + 2;
  }
  FUN_00666bb8(&local_80,"Leaderboards",auStack_88);
                    // catch() { ... } // from try @ 00537af8 with catch @ 00537aac
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_80,true);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x158);
  *(long **)(this + 0x150) = local_a8;
  *(code **)(this + 0x158) = local_a0;
                    // try { // try from 00537adc to 00637adf has its CatchHandler @ 00537aec
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
                    // catch() { ... } // from try @ 00537adc with catch @ 00537aec
                    // try { // try from 00537af0 to 00637af7 has its CatchHandler @ 00537b00
    (**(code **)(*plVar12 + 0x10))(plVar12);
                    // try { // try from 00537af8 to 00637b03 has its CatchHandler @ 00537aac
    lVar10 = plVar12[2];
                    // catch() { ... } // from try @ 00537af0 with catch @ 00537b00
    plVar12[2] = lVar10 + -1;
                    // try { // try from 00537b04 to 00637b4b has its CatchHandler @ 00537b04
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537b04 with catch @ 00537b04
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537b68 with catch @ 00537b04
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537c24 with catch @ 00537b04
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
                    // try { // try from 00537b4c to 00637b67 has its CatchHandler @ 00537c18
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
                    // try { // try from 00537b68 to 00637c1b has its CatchHandler @ 00537b04
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x150);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (local_a8 != (long *)0x0) {
    if ((((ulong)local_a8 & 1) == 0) &&
       (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
    }
    local_a8 = (long *)0x0;
  }
  plVar12 = (long *)OnlineController::SharedController();
  pGVar7 = (GameInterfaceBuilder *)(**(code **)(*plVar12 + 0x10))();
  if (((ulong)pGVar7 & 1) == 0) {
    local_a8 = *(long **)(this + 0x150);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537b4c with catch @ 00537c18
    pcVar11 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 00537c1c to 00637c23 has its CatchHandler @ 00537c2c
    local_a0 = *(code **)(this + 0x158);
                    // try { // try from 00537c24 to 00637c2f has its CatchHandler @ 00537b04
    if (local_a0 != (code *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00537c1c with catch @ 00537c2c
      *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
    }
    pGVar7 = (GameInterfaceBuilder *)(*pcVar11)(this,&local_a8);
    pcVar11 = local_a0;
                    // catch() { ... } // from try @ 00537c6c with catch @ 00537c48
    if ((local_a0 != (code *)0x0) &&
       (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0))
    {
                    // try { // try from 00537c68 to 00637c6b has its CatchHandler @ 00537c7c
      pGVar7 = (GameInterfaceBuilder *)(**(code **)(*(long *)local_a0 + 0x10))(local_a0);
                    // try { // try from 00537c6c to 00637c8f has its CatchHandler @ 00537c48
      lVar10 = *(long *)(pcVar11 + 0x10);
      *(long *)(pcVar11 + 0x10) = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 00537c68 with catch @ 00537c7c
        pGVar7 = (GameInterfaceBuilder *)(**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
      }
    }
    puVar1 = *(undefined8 **)(this + 0x168);
    if (puVar1 == *(undefined8 **)(this + 0x170)) {
      pGVar7 = (GameInterfaceBuilder *)
               std::vector<>::_M_insert_aux((vector<> *)(this + 0x160),puVar1,this + 0x150);
    }
    else {
      *puVar1 = *(undefined8 *)(this + 0x150);
      lVar10 = *(long *)(this + 0x158);
      puVar1[1] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined8 **)(this + 0x168) = puVar1 + 2;
    }
  }
  GameInterfaceBuilder::Slider(pGVar7,0.0,1.0);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x1a0);
  *(long **)(this + 0x198) = local_a8;
  *(code **)(this + 0x1a0) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x198);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = SliderValueChanged;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x1000);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  pGVar13 = *(GUIControl **)(this + 0x198);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = SliderTouchUp;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a8 = *(long **)(this + 0x198);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x1a0);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  pGVar7 = (GameInterfaceBuilder *)(*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    pGVar7 = (GameInterfaceBuilder *)(**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      pGVar7 = (GameInterfaceBuilder *)(**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  GameInterfaceBuilder::Slider(pGVar7,0.0,1.0);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x1b0);
  *(long **)(this + 0x1a8) = local_a8;
  *(code **)(this + 0x1b0) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x1a8);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = SliderValueChanged;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x1000);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  pGVar13 = *(GUIControl **)(this + 0x1a8);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = SliderTouchUp;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a8 = *(long **)(this + 0x1a8);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x1b0);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_button_music",auStack_88);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_80,0));
  if (local_a8 != (long *)0x0) {
    *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
  }
  plVar12 = *(long **)(this + 0x1c0);
  *(long **)(this + 0x1c0) = local_a8;
  if ((plVar12 != (long *)0x0) &&
     (iVar5 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar12 + 8))(plVar12);
  }
  if ((local_a8 != (long *)0x0) &&
     (iVar5 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_a8 + 8))();
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,&DAT_00694d09,auStack_88);
  piVar9 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar8,SUB81(&local_80,0));
  if (local_a8 != (long *)0x0) {
    *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
  }
  plVar12 = *(long **)(this + 0x1c8);
  *(long **)(this + 0x1c8) = local_a8;
                    // catch() { ... } // from try @ 005382a0 with catch @ 00538270
  if ((plVar12 != (long *)0x0) &&
     (iVar5 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar12 + 8))(plVar12);
  }
                    // try { // try from 0053828c to 0063829f has its CatchHandler @ 005382c4
  if ((local_a8 != (long *)0x0) &&
     (iVar5 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar5, iVar5 == 0)) {
                    // try { // try from 005382a0 to 006382c7 has its CatchHandler @ 00538270
    (**(code **)(*local_a8 + 8))();
  }
                    // catch() { ... } // from try @ 0053828c with catch @ 005382c4
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  local_80 = (code *)0x0;
  local_b8 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_80,(intrusive_ptr *)&local_b8,piVar9);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 0x180);
  *(long **)(this + 0x178) = local_a8;
  *(code **)(this + 0x180) = local_a0;
                    // catch() { ... } // from try @ 00538364 with catch @ 00538310
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
                    // try { // try from 00538348 to 0063834b has its CatchHandler @ 00538358
  pcVar11 = local_a0;
                    // catch() { ... } // from try @ 00538348 with catch @ 00538358
                    // try { // try from 0053835c to 00638363 has its CatchHandler @ 0053836c
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 00538364 to 0063836f has its CatchHandler @ 00538310
                    // catch() { ... } // from try @ 0053835c with catch @ 0053836c
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
                    // try { // try from 00538370 to 006383cb has its CatchHandler @ 00538370
                    // catch() { ... } // from try @ 00538370 with catch @ 00538370
                    // catch() { ... } // from try @ 005383d0 with catch @ 00538370
                    // catch() { ... } // from try @ 00538424 with catch @ 00538370
                    // catch() { ... } // from try @ 00538478 with catch @ 00538370
                    // catch() { ... } // from try @ 005384e8 with catch @ 00538370
                    // catch() { ... } // from try @ 00538548 with catch @ 00538370
                    // catch() { ... } // from try @ 005385ac with catch @ 00538370
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar5 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((local_80 != (code *)0x0) &&
     (iVar5 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar5 + -1, iVar5 + -1 == 0)) {
                    // try { // try from 005383cc to 006383cf has its CatchHandler @ 0053858c
                    // try { // try from 005383d0 to 0063841f has its CatchHandler @ 00538370
    (**(code **)(*(long *)local_80 + 8))();
  }
  pGVar13 = *(GUIControl **)(this + 0x178);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
                    // try { // try from 00538420 to 00638423 has its CatchHandler @ 00538588
                    // try { // try from 00538424 to 00638473 has its CatchHandler @ 00538370
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a0 = *(code **)(*(long *)(this + 0x1c0) + 0x54);
  local_a8 = (long *)0x0;
                    // try { // try from 00538474 to 00638477 has its CatchHandler @ 00538584
                    // try { // try from 00538478 to 006384e3 has its CatchHandler @ 00538370
  GUIView::SetFrame(*(GUIView **)(this + 0x178),(Rectangle *)&local_a8);
  local_a8 = *(long **)(this + 0x178);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 0x180);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
                    // try { // try from 005384e4 to 006384e7 has its CatchHandler @ 00538580
    if (lVar10 + -1 == 0) {
                    // try { // try from 005384e8 to 0063852b has its CatchHandler @ 00538370
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_button_sound",auStack_88);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_80,0));
                    // try { // try from 0053852c to 00638547 has its CatchHandler @ 005385a0
  if (local_a8 != (long *)0x0) {
    *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
  }
  plVar12 = *(long **)(this + 0x1d0);
  *(long **)(this + 0x1d0) = local_a8;
                    // try { // try from 00538548 to 006385a3 has its CatchHandler @ 00538370
  if ((plVar12 != (long *)0x0) &&
     (iVar5 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar5, iVar5 == 0)) {
                    // catch() { ... } // from try @ 005384e4 with catch @ 00538580
                    // catch() { ... } // from try @ 00538474 with catch @ 00538584
                    // catch() { ... } // from try @ 00538420 with catch @ 00538588
    (**(code **)(*plVar12 + 8))(plVar12);
                    // catch() { ... } // from try @ 005383cc with catch @ 0053858c
  }
  if ((local_a8 != (long *)0x0) &&
     (iVar5 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_a8 + 8))();
  }
                    // catch() { ... } // from try @ 0053852c with catch @ 005385a0
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00538a08 to 00638a0b has its CatchHandler @ 00538cf0
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
                    // try { // try from 005385a4 to 006385ab has its CatchHandler @ 005385b4
  psVar8 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 005385ac to 006385b7 has its CatchHandler @ 00538370
                    // catch() { ... } // from try @ 005385a4 with catch @ 005385b4
                    // catch() { ... } // from try @ 0053863c with catch @ 005385b8
                    // catch() { ... } // from try @ 00538658 with catch @ 005385b8
  FUN_00666bb8(&local_80,"ui_button_sound_off",auStack_88);
  piVar9 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar8,SUB81(&local_80,0));
  if (local_a8 != (long *)0x0) {
    *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
  }
  plVar12 = *(long **)(this + 0x1d8);
  *(long **)(this + 0x1d8) = local_a8;
                    // try { // try from 005385fc to 0063863b has its CatchHandler @ 0053864c
  if ((plVar12 != (long *)0x0) &&
     (iVar5 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar12 + 8))(plVar12);
                    // try { // try from 0053863c to 0063864f has its CatchHandler @ 005385b8
  }
  if ((local_a8 != (long *)0x0) &&
     (iVar5 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_a8 + 8))();
  }
                    // catch() { ... } // from try @ 005385fc with catch @ 0053864c
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_80 + -8;
    do {
      iVar5 = *(int *)pcVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar3) {
        *(int *)pcVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
                    // try { // try from 00538650 to 00638657 has its CatchHandler @ 00538660
  local_80 = (code *)0x0;
  local_b8 = (long *)0x0;
                    // try { // try from 00538658 to 00638663 has its CatchHandler @ 005385b8
                    // catch() { ... } // from try @ 00538650 with catch @ 00538660
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_80,(intrusive_ptr *)&local_b8,piVar9);
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  plVar12 = *(long **)(this + 400);
  *(long **)(this + 0x188) = local_a8;
  *(code **)(this + 400) = local_a0;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 00538700 with catch @ 005386ec
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
                    // try { // try from 005386fc to 006386ff has its CatchHandler @ 00538710
    if (lVar10 + -1 == 0) {
                    // try { // try from 00538700 to 00638723 has its CatchHandler @ 005386ec
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
                    // catch() { ... } // from try @ 005386fc with catch @ 00538710
  if ((local_b8 != (long *)0x0) &&
     (iVar5 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((local_80 != (code *)0x0) &&
     (iVar5 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)(*(long *)local_80 + 8))();
  }
  pGVar13 = *(GUIControl **)(this + 0x188);
  local_a8 = (long *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar6 & 1) == 0) {
    local_90 = local_70;
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_a8 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a8 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a8,0x40);
  if (((local_a8 != (long *)0x0) && (((ulong)local_a8 & 1) == 0)) &&
     (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(&local_a0,&local_a0,2);
  }
  local_a0 = *(code **)(*(long *)(this + 0x1d0) + 0x54);
  local_a8 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x188),(Rectangle *)&local_a8);
  local_a8 = *(long **)(this + 0x188);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_a0 = *(code **)(this + 400);
                    // try { // try from 00538814 to 006388cf has its CatchHandler @ 00538814
                    // catch() { ... } // from try @ 00538814 with catch @ 00538814
                    // catch() { ... } // from try @ 005388d4 with catch @ 00538814
                    // catch() { ... } // from try @ 00538a0c with catch @ 00538814
                    // catch() { ... } // from try @ 00538ae4 with catch @ 00538814
                    // catch() { ... } // from try @ 00538bfc with catch @ 00538814
  if (local_a0 != (code *)0x0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  (*pcVar11)(this,&local_a8);
  pcVar11 = local_a0;
  if ((local_a0 != (code *)0x0) &&
     (lVar10 = *(long *)(local_a0 + 8), *(long *)(local_a0 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SettingsView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::SettingsView::SliderValueChanged(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:445660-445740 (impl)
// address: 0x002d3df5
void Caver::SettingsView::SliderValueChanged(void *param_1,GUIEvent *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  string *psVar6;
  long lVar7;
  int *piVar8;
  float fVar9;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58;
  GameOptions *local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(GUIEvent **)((long)param_1 + 0x198) == param_2) {
    GameOptions::sharedOptions(param_1);
    fVar9 = *(float *)(*(long *)((long)param_1 + 0x198) + 0x124);
    *(float *)(local_50 + 0x24) = fVar9;
    local_50[0x20] = (GameOptions)(0.05 <= fVar9);
    GameOptions::ApplyAudioOptions(local_50);
    UpdateAudioControls(param_1);
    plVar5 = local_48;
  }
  else {
    if (*(GUIEvent **)((long)param_1 + 0x1a8) != param_2) goto LAB_0053a128;
    GameOptions::sharedOptions(param_1);
    fVar9 = *(float *)(*(long *)((long)param_1 + 0x1a8) + 0x124);
    *(float *)(local_50 + 0x28) = fVar9;
    local_50[0x21] = (GameOptions)(0.05 <= fVar9);
    GameOptions::ApplyAudioOptions(local_50);
    UpdateAudioControls(param_1);
    plVar5 = local_48;
    if (0.15 < *(float *)((long)param_1 + 0x1b8)) {
      psVar6 = (string *)AudioSystem::sharedSystem();
      FUN_00666bb8(&local_60,"click",auStack_68);
      AudioSystem::PlaySoundEffectWithName(psVar6,1.0);
      if ((local_58 != (long *)0x0) &&
         (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_58 + 8))();
      }
      if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_60 + -8);
        do {
          iVar3 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 < 1) {
          operator_delete((undefined8 *)(local_60 + -0x18));
        }
      }
      *(undefined4 *)((long)param_1 + 0x1b8) = 0;
      plVar5 = local_48;
    }
  }
  if ((plVar5 != (long *)0x0) && (lVar7 = plVar5[1], plVar5[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar7 = plVar5[2];
    plVar5[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
LAB_0053a128:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SettingsView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:445782-445807 (impl)
// address: 0x002d3f95
void __thiscall Caver::SettingsView::InitWithGameState(SettingsView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  UpdateAudioControls(this);
  return;
}


// Caver::SettingsView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:445903-446042 (impl)
// address: 0x002d4079
void __thiscall Caver::SettingsView::LayoutSubviews(SettingsView *this)

{
  long *plVar1;
  long lVar2;
  GUIView *pGVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float local_b0;
  undefined8 local_a8;
  float fStack_a0;
  float fStack_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  fVar12 = *(float *)(this + 0x84);
  fVar8 = *(float *)(this + 0x88);
  fVar11 = *(float *)(this + 0x90);
  GUIView::safeBounds();
  fVar13 = (local_b8 + local_b0) - fVar12;
  fVar10 = (fVar13 + -421.0) * 0.35 + 180.0;
  fVar9 = (float)(int)((fVar11 + -320.0) * 0.4);
  local_a8 = CONCAT44(fVar9 + 50.0,0x42200000);
  fStack_9c = 36.0;
  fStack_a0 = fVar10;
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_a8);
  fStack_9c = 36.0;
  local_a8 = CONCAT44(*(float *)(*(long *)(this + 0x110) + 0x78) +
                      *(float *)(*(long *)(this + 0x110) + 0x80) + 15.0,0x42200000);
  fStack_a0 = fVar10;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_a8);
  fStack_9c = *(float *)(*(long *)(*(GUIView **)(this + 0x130) + 0xf0) + 0x48);
  local_a8 = CONCAT44((*(float *)(*(long *)(this + 0x110) + 0x78) + -15.0) - fStack_9c,0x42200000);
  fStack_a0 = fVar10;
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_a8);
  lVar4 = *(long *)(this + 0x160);
  if (*(long *)(this + 0x168) == lVar4) {
    fVar10 = fVar12 + fVar13 + -30.0;
  }
  else {
    fVar10 = fVar12 + fVar13 + -30.0;
    lVar5 = 0;
    uVar6 = 0;
    lVar7 = -1;
    do {
      pGVar3 = *(GUIView **)(lVar4 + lVar5);
      plVar1 = (long *)((undefined8 *)(lVar4 + lVar5))[1];
      if (plVar1 != (long *)0x0) {
        plVar1[1] = plVar1[1] + 1;
      }
      local_a8 = *(undefined8 *)(pGVar3 + 0x74);
      fStack_9c = 36.0;
      fStack_a0 = (fVar13 + -480.0) * 0.35 + 170.0;
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
      fStack_a0 = *(float *)(pGVar3 + 0x7c);
      fStack_9c = *(float *)(pGVar3 + 0x80);
      local_a8 = CONCAT44(fVar9 + 50.0 +
                          (fStack_9c + 15.0) *
                          (float)(ulong)(lVar7 + (*(long *)(this + 0x168) - *(long *)(this + 0x160)
                                                 >> 4)),fVar10 - fStack_a0);
                    // try { // try from 0053a7f8 to 0063a7fb has its CatchHandler @ 0053a9f8
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
                    // try { // try from 0053a7fc to 0063aa0b has its CatchHandler @ 00539d60
      if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar4 = plVar1[2];
        plVar1[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      lVar4 = *(long *)(this + 0x160);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
      lVar7 = lVar7 + -1;
    } while (uVar6 < (ulong)(*(long *)(this + 0x168) - lVar4 >> 4));
  }
  pGVar3 = *(GUIView **)(this + 0x178);
  fVar8 = fVar8 + fVar11;
  fStack_9c = *(float *)(pGVar3 + 0x80);
  fStack_a0 = *(float *)(pGVar3 + 0x7c);
  fVar11 = (fVar8 + -70.0) - fVar9;
  local_a8 = CONCAT44((int)(fVar11 - fStack_9c * 0.5),0x420c0000);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
  fStack_9c = *(float *)(*(GUIView **)(this + 0x198) + 0x80);
  local_a8 = CONCAT44((int)(fVar11 - fStack_9c * 0.5),0x42b40000);
  fStack_a0 = fVar10 + -90.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x198),(Rectangle *)&local_a8);
  pGVar3 = *(GUIView **)(this + 0x188);
  fStack_9c = *(float *)(pGVar3 + 0x80);
  fStack_a0 = *(float *)(pGVar3 + 0x7c);
  fVar9 = (fVar8 + -120.0) - fVar9;
  local_a8 = CONCAT44((int)(fVar9 - fStack_9c * 0.5),0x420c0000);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
  fStack_9c = *(float *)(*(long *)(this + 0x198) + 0x80);
  local_a8 = CONCAT44((int)(fVar9 - *(float *)(*(GUIView **)(this + 0x1a8) + 0x80) * 0.5),0x42b40000
                     );
  fStack_a0 = fVar10 + -90.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x1a8),(Rectangle *)&local_a8);
  Rectangle::RectangleByOutsetting((Rectangle *)(*(long *)(this + 0x198) + 0x84),20.0);
  fStack_a0 = ((float)local_a8 + fStack_a0 + 20.0) - (float)local_a8;
  lVar4 = *(long *)(this + 0x178);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_c0;
  *(undefined8 *)(lVar4 + 0x94) = local_c8;
  lVar4 = *(long *)(this + 0x198);
  *(ulong *)(lVar4 + 0x9c) = CONCAT44(fStack_9c,fStack_a0);
  *(undefined8 *)(lVar4 + 0x94) = local_a8;
  lVar4 = *(long *)(this + 0x188);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_c0;
  *(undefined8 *)(lVar4 + 0x94) = local_c8;
  lVar4 = *(long *)(this + 0x1a8);
  *(ulong *)(lVar4 + 0x9c) = CONCAT44(fStack_9c,fStack_a0);
  *(undefined8 *)(lVar4 + 0x94) = local_a8;
  AnimateIn(this);
  if (*(long *)(lVar2 + 0x28) == local_98) {
                    // catch() { ... } // from try @ 0053a7f8 with catch @ 0053a9f8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SettingsView::AnimateIn()



// Caver::SettingsView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:446043-446179 (impl)
// address: 0x002d4421
void __thiscall Caver::SettingsView::AnimateIn(SettingsView *this)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *this_00;
  long lVar3;
  long lVar4;
  GUIView *pGVar5;
  ulong uVar6;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long *plStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  long *local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  this_00 = (GUIAnimation *)this;
  if (*(long *)(this + 0x120) == 0) {
LAB_0053ab68:
    lVar3 = *(long *)(this + 0x110);
  }
  else {
    GUIAnimation::ScaleAnimation((GUIAnimation *)this,0.0,1.0,0.3);
    lVar3 = local_88;
    local_c0 = 0x3f8000003f333333;
    uStack_b8 = 0x3fd9999a3ee147ae;
    GUIAnimationCurve::GUIAnimationCurve
              ((GUIAnimationCurve *)&local_b0,(Vector2 *)&uStack_b8,(Vector2 *)&local_c0);
    *(long **)(lVar3 + 0x3c) = plStack_a8;
    *(long *)(lVar3 + 0x34) = local_b0;
    *(undefined8 *)(lVar3 + 0x4c) = uStack_98;
    *(undefined8 *)(lVar3 + 0x44) = local_a0;
    *(undefined4 *)(local_88 + 0x58) = 0;
    pGVar5 = *(GUIView **)(this + 0x120);
    GUIView::RemoveAllAnimations(pGVar5);
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,(shared_ptr *)&local_88);
    plVar2 = local_80;
    if ((local_80 == (long *)0x0) ||
       (lVar3 = local_80[1], local_80[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_0053ab68;
    this_00 = (GUIAnimation *)(**(code **)(*local_80 + 0x10))(local_80);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_0053ab68;
    this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    lVar3 = *(long *)(this + 0x110);
  }
  if (lVar3 != 0) {
    GUIAnimation::ScaleAnimation(this_00,0.0,1.0,0.3);
    lVar3 = local_88;
    local_c0 = 0x3f8000003f333333;
    uStack_b8 = 0x3fd9999a3ee147ae;
    GUIAnimationCurve::GUIAnimationCurve
              ((GUIAnimationCurve *)&local_b0,(Vector2 *)&uStack_b8,(Vector2 *)&local_c0);
    *(long **)(lVar3 + 0x3c) = plStack_a8;
    *(long *)(lVar3 + 0x34) = local_b0;
    *(undefined8 *)(lVar3 + 0x4c) = uStack_98;
    *(undefined8 *)(lVar3 + 0x44) = local_a0;
    *(undefined4 *)(local_88 + 0x58) = 0x3d4ccccd;
    pGVar5 = *(GUIView **)(this + 0x110);
    GUIView::RemoveAllAnimations(pGVar5);
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,(shared_ptr *)&local_88);
    plVar2 = local_80;
    if ((local_80 != (long *)0x0) &&
       (lVar3 = local_80[1], local_80[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      this_00 = (GUIAnimation *)(**(code **)(*local_80 + 0x10))(local_80);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
        lVar3 = *(long *)(this + 0x130);
        goto joined_r0x0053ac34;
      }
    }
  }
  lVar3 = *(long *)(this + 0x130);
joined_r0x0053ac34:
  if (lVar3 != 0) {
    GUIAnimation::AlphaAnimation(this_00,0.0,1.0,0.5);
    *(undefined4 *)(local_b0 + 0x58) = 0x3dcccccd;
    pGVar5 = *(GUIView **)(this + 0x130);
    GUIView::RemoveAllAnimations(pGVar5);
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,(shared_ptr *)&local_b0);
    plVar2 = plStack_a8;
    if ((plStack_a8 != (long *)0x0) &&
       (lVar3 = plStack_a8[1], plStack_a8[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      this_00 = (GUIAnimation *)(**(code **)(*plStack_a8 + 0x10))(plStack_a8);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (*(long *)(this + 0x168) != *(long *)(this + 0x160)) {
    lVar3 = 0;
    uVar6 = 0;
    do {
      GUIAnimation::ScaleAnimation(this_00,0.0,1.0,0.3);
      lVar4 = local_88;
      local_c0 = 0x3f8000003f333333;
      uStack_b8 = 0x3fd9999a3ee147ae;
      GUIAnimationCurve::GUIAnimationCurve
                ((GUIAnimationCurve *)&local_b0,(Vector2 *)&uStack_b8,(Vector2 *)&local_c0);
      *(long **)(lVar4 + 0x3c) = plStack_a8;
      *(long *)(lVar4 + 0x34) = local_b0;
      *(undefined8 *)(lVar4 + 0x4c) = uStack_98;
      *(undefined8 *)(lVar4 + 0x44) = local_a0;
      *(float *)(local_88 + 0x58) = (float)(int)uVar6 * 0.05 + 0.1;
      pGVar5 = *(GUIView **)(*(long *)(this + 0x160) + lVar3);
      GUIView::RemoveAllAnimations(pGVar5);
      this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,(shared_ptr *)&local_88);
      plVar2 = local_80;
      if ((local_80 != (long *)0x0) &&
         (lVar4 = local_80[1], local_80[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        this_00 = (GUIAnimation *)(**(code **)(*local_80 + 0x10))(local_80);
        lVar4 = plVar2[2];
        plVar2[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      uVar6 = uVar6 + 1;
      lVar3 = lVar3 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(this + 0x168) - *(long *)(this + 0x160) >> 4));
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SettingsView::Dismiss()
// source: libswordigo_v1.4.12.so.c:446185-446189 (impl)
// address: 0x002d46d9
void Caver::SettingsView::Dismiss(void)

{
  return;
}


// Caver::SettingsView::Update(float)
// source: libswordigo_v1.4.12.so.c:446195-446201 (impl)
// address: 0x002d46db
void __thiscall Caver::SettingsView::Update(SettingsView *this,float param_1)

{
  GUIView::Update((GUIView *)this,param_1);
  *(float *)(this + 0x1b8) = *(float *)(this + 0x1b8) + param_1;
  return;
}


