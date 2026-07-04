// Caver::OfflineAchievementsViewController::OfflineAchievementsViewController()
// source: libswordigo_v1.4.12.so.c:342512-342590 (impl)
// address: 0x0028de5d
void __thiscall
Caver::OfflineAchievementsViewController::OfflineAchievementsViewController
          (OfflineAchievementsViewController *this)

{
                    // try { // try from 004855b0 to 005855e7 has its CatchHandler @ 00485688
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined ***)this = &PTR__OfflineAchievementsViewController_007cd350;
  return;
}



// Caver::OfflineAchievementsViewController::~OfflineAchievementsViewController()

void __thiscall
Caver::OfflineAchievementsViewController::~OfflineAchievementsViewController
          (OfflineAchievementsViewController *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x60);
  *(undefined ***)this = &PTR__OfflineAchievementsViewController_007cd350;
                    // try { // try from 00485610 to 00585613 has its CatchHandler @ 0048564c
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 00485634 to 00585637 has its CatchHandler @ 00485644
    plVar2[2] = lVar1 + -1;
                    // try { // try from 00485638 to 0058563f has its CatchHandler @ 00485688
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 00485634 with catch @ 00485644
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 00485610 with catch @ 0048564c
  plVar2 = *(long **)(this + 0x50);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 00485670 to 0058567f has its CatchHandler @ 00485684
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 00485670 with catch @ 00485684
                    // catch() { ... } // from try @ 004855b0 with catch @ 00485688
                    // catch() { ... } // from try @ 00485638 with catch @ 00485688
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0048552c with catch @ 00485694
  GUIViewController::~GUIViewController((GUIViewController *)this);
  return;
}



// Caver::OfflineAchievementsViewController::~OfflineAchievementsViewController()

void __thiscall
Caver::OfflineAchievementsViewController::~OfflineAchievementsViewController
          (OfflineAchievementsViewController *this)

{
  ~OfflineAchievementsViewController(this);
                    // try { // try from 00485728 to 0058572b has its CatchHandler @ 00485778
                    // try { // try from 0048572c to 0058578b has its CatchHandler @ 0048570c
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x00485b94)


// Caver::OfflineAchievementsViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:342593-342863 (impl)
// address: 0x0028def5
void __thiscall
Caver::OfflineAchievementsViewController::LoadView(OfflineAchievementsViewController *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  OfflineAchievementsView *this_00;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined **ppuVar7;
  GUIControl *pGVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined **local_c8;
  code *pcStack_c0;
  OfflineAchievementsViewController *local_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined **local_a0;
  undefined1 local_98 [24];
  undefined **local_80;
  code *pcStack_78;
  OfflineAchievementsViewController *local_70;
  OfflineAchievementsViewController *local_68;
  code *local_60;
  OfflineAchievementsViewController *pOStack_58;
  OfflineAchievementsViewController *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00485728 with catch @ 00485778
  if ((*(long *)(this + 0x48) == 0) &&
     (lVar2 = ProfileManager::sharedManager(), *(char *)(lVar2 + 0x78) == '\0')) {
    plVar3 = (long *)ProfileManager::sharedManager();
    (**(code **)(*plVar3 + 0x18))(plVar3,0);
  }
  this_00 = operator_new(0x168);
  OfflineAchievementsView::OfflineAchievementsView(this_00,(shared_ptr *)(this + 0x48));
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,this_00);
  ppuVar7 = *(undefined ***)(this + 0x58);
  pcVar10 = *(code **)(this + 0x60);
  *(undefined ***)(this + 0x58) = local_80;
  *(code **)(this + 0x60) = pcStack_78;
  local_80 = ppuVar7;
  pcStack_78 = pcVar10;
  if ((pcVar10 != (code *)0x0) &&
     (lVar2 = *(long *)(pcVar10 + 8), *(long *)(pcVar10 + 8) = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*(long *)pcVar10 + 0x10))(pcVar10);
    lVar2 = *(long *)(pcVar10 + 0x10);
    *(long *)(pcVar10 + 0x10) = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // catch() { ... } // from try @ 0048583c with catch @ 0048580c
      (**(code **)(*(long *)pcVar10 + 0x18))(pcVar10);
    }
  }
  lVar2 = *(long *)(this + 0x58);
  if (*(int *)(lVar2 + 0x70) != 0x12) {
                    // try { // try from 00485828 to 0058583b has its CatchHandler @ 00485860
    plVar3 = *(long **)(lVar2 + 0x58);
    *(undefined4 *)(lVar2 + 0x70) = 0x12;
                    // try { // try from 0048583c to 00585863 has its CatchHandler @ 0048580c
    if ((plVar3 != (long *)0x0) && (0.001 < *(float *)((long)plVar3 + 0x8c))) {
      (**(code **)(*plVar3 + 0x58))();
      lVar2 = *(long *)(this + 0x58);
    }
  }
  pGVar8 = *(GUIControl **)(lVar2 + 0xf0);
                    // catch() { ... } // from try @ 00485828 with catch @ 00485860
  local_80 = (undefined **)0x0;
  pOStack_58 = (OfflineAchievementsViewController *)0x0;
  local_60 = ButtonPressed;
  local_50 = this;
  uVar4 = boost::detail::function::has_empty_target(&local_60);
  if ((uVar4 & 1) == 0) {
    local_68 = local_50;
    local_70 = pOStack_58;
    pcStack_78 = local_60;
    puVar6 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    puVar6 = (undefined1 *)0x0;
  }
  local_80 = (undefined **)puVar6;
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_80,0x40);
  if (local_80 != (undefined **)0x0) {
    if ((((ulong)local_80 & 1) == 0) &&
       (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(&pcStack_78,&pcStack_78,2);
    }
    local_80 = (undefined **)0x0;
  }
  lVar2 = *(long *)(this + 0x58);
  pGVar8 = *(GUIControl **)(lVar2 + 0x148);
  if (pGVar8 != (GUIControl *)0x0) {
    local_80 = (undefined **)0x0;
    pOStack_58 = (OfflineAchievementsViewController *)0x0;
    local_60 = ButtonPressed;
    local_50 = this;
    uVar4 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar4 & 1) == 0) {
      local_68 = local_50;
      local_70 = pOStack_58;
      pcStack_78 = local_60;
      puVar6 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      puVar6 = (undefined1 *)0x0;
    }
    local_80 = (undefined **)puVar6;
    GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_80,0x40);
    if (local_80 != (undefined **)0x0) {
      if ((((ulong)local_80 & 1) == 0) &&
         (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(&pcStack_78,&pcStack_78,2);
      }
      local_80 = (undefined **)0x0;
    }
    lVar2 = *(long *)(this + 0x58);
  }
  pGVar8 = *(GUIControl **)(lVar2 + 0x158);
                    // try { // try from 0048598c to 005859f7 has its CatchHandler @ 0048598c
                    // catch() { ... } // from try @ 0048598c with catch @ 0048598c
                    // catch() { ... } // from try @ 004859fc with catch @ 0048598c
  if (pGVar8 != (GUIControl *)0x0) {
    local_80 = (undefined **)0x0;
    pOStack_58 = (OfflineAchievementsViewController *)0x0;
    local_60 = ButtonPressed;
    local_50 = this;
    uVar4 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar4 & 1) == 0) {
      local_68 = local_50;
      local_70 = pOStack_58;
      pcStack_78 = local_60;
      puVar6 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      puVar6 = (undefined1 *)0x0;
    }
    local_80 = (undefined **)puVar6;
    GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_80,0x40);
    if (local_80 != (undefined **)0x0) {
                    // try { // try from 004859f8 to 005859fb has its CatchHandler @ 00485a18
                    // try { // try from 004859fc to 00585a2b has its CatchHandler @ 0048598c
      if ((((ulong)local_80 & 1) == 0) &&
         (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(&pcStack_78,&pcStack_78,2);
      }
      local_80 = (undefined **)0x0;
    }
                    // catch() { ... } // from try @ 004859f8 with catch @ 00485a18
    lVar2 = *(long *)(this + 0x58);
  }
  plVar3 = *(long **)(this + 0x60);
  if (plVar3 != (long *)0x0) {
                    // try { // try from 00485a2c to 00585a57 has its CatchHandler @ 00485a2c
                    // catch() { ... } // from try @ 00485a2c with catch @ 00485a2c
                    // catch() { ... } // from try @ 00485aec with catch @ 00485a2c
    plVar3[1] = plVar3[1] + 2;
  }
  plVar9 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar2;
  *(long **)(this + 0x20) = plVar3;
  if ((plVar9 != (long *)0x0) && (lVar2 = plVar9[1], plVar9[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 00485a58 to 00585a6b has its CatchHandler @ 00485c98
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar2 = plVar9[2];
    plVar9[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // try { // try from 00485a7c to 00585a87 has its CatchHandler @ 00485c2c
  puVar5 = *(undefined8 **)(this + 0x40);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,this);
  }
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 00485ab0 to 00585aeb has its CatchHandler @ 00485bc8
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = (long *)OnlineController::SharedController();
  plVar9 = *(long **)(this + 0x10);
                    // try { // try from 00485aec to 00585c9b has its CatchHandler @ 00485a2c
  if ((plVar9 == (long *)0x0) || (plVar9[1] == 0)) {
    local_80 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_80);
  }
  else {
    uVar11 = *(undefined8 *)(this + 8);
    pcVar10 = *(code **)(*plVar3 + 0xf8);
    plVar9[1] = plVar9[1] + 2;
    pcStack_78 = (code *)0x0;
    local_80 = (undefined **)GoogleSignInHandler;
    local_70 = this;
    uVar4 = boost::detail::function::has_empty_target(&local_80);
    if ((uVar4 & 1) == 0) {
      local_b8 = local_70;
      pcStack_c0 = pcStack_78;
      local_c8 = local_80;
      ppuVar7 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar7 = (undefined **)0x0;
    }
    plVar9[2] = plVar9[2] + 1;
    local_a0 = (undefined **)0x0;
    local_b0 = uVar11;
    local_a8 = plVar9;
    if (ppuVar7 != (undefined **)0x0) {
      local_a0 = ppuVar7;
      (*(code *)*ppuVar7)(&local_c8,local_98,0);
    }
    (*pcVar10)(plVar3,&local_b0);
    if (local_a0 != (undefined **)0x0) {
      if ((((ulong)local_a0 & 1) == 0) &&
         (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 00485ab0 with catch @ 00485bc8
        (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(local_98,local_98,2);
      }
      local_a0 = (undefined **)0x0;
    }
    if ((local_a8 != (long *)0x0) &&
       (lVar2 = local_a8[2], local_a8[2] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_a8 + 0x18))();
    }
    if ((ppuVar7 != (undefined **)0x0) && ((code *)*ppuVar7 != (code *)0x0)) {
                    // catch() { ... } // from try @ 00485a7c with catch @ 00485c2c
      (*(code *)*ppuVar7)(&local_c8,&local_c8,2);
    }
    lVar2 = plVar9[1];
    plVar9[1] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar2 = plVar9[2];
      plVar9[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    lVar2 = plVar9[1];
    plVar9[1] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar2 = plVar9[2];
                    // catch() { ... } // from try @ 00485a58 with catch @ 00485c98
      plVar9[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OfflineAchievementsViewController::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::OfflineAchievementsViewController::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:342864-342905 (impl)
// address: 0x0028e379
void Caver::OfflineAchievementsViewController::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  long lVar1;
  long *plVar2;
  AchievementsManager *pAVar3;
  
  lVar1 = *(long *)((long)param_1 + 0x58);
                    // try { // try from 00486014 to 00586017 has its CatchHandler @ 00486358
  if (*(GUIEvent **)(lVar1 + 0xf0) == param_2) {
    OfflineAchievementsView::AnimateOut();
                    // try { // try from 0048604c to 00586057 has its CatchHandler @ 00486320
    GUIViewController::DismissModalViewController(*(GUIViewController **)((long)param_1 + 0x28));
    return;
  }
                    // try { // try from 00486024 to 00586037 has its CatchHandler @ 00486354
  if (*(GUIEvent **)(lVar1 + 0x148) != param_2) {
    if (*(GUIEvent **)(lVar1 + 0x158) != param_2) {
                    // try { // try from 00486038 to 0058604b has its CatchHandler @ 0048636c
      return;
    }
    pAVar3 = (AchievementsManager *)AchievementsManager::sharedManager();
    AchievementsManager::ClearReportedAchievementsCache(pAVar3);
    pAVar3 = (AchievementsManager *)AchievementsManager::sharedManager();
                    // try { // try from 00486078 to 0058607b has its CatchHandler @ 0048636c
    AchievementsManager::ReportAllAchievements(pAVar3);
                    // try { // try from 0048607c to 0058612b has its CatchHandler @ 00485fe0
    pAVar3 = (AchievementsManager *)AchievementsManager::sharedManager();
    AchievementsManager::ReportPendingAchievements(pAVar3);
    return;
  }
  plVar2 = (long *)OnlineController::SharedController();
                    // WARNING: Could not recover jumptable at 0x00486068. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar2 + 0x28))();
  return;
}



// Caver::OfflineAchievementsViewController::GoogleSignInHandler(bool, std::string const&)



// Caver::OfflineAchievementsViewController::GoogleSignInHandler(bool, std::string const&)
// source: libswordigo_v1.4.12.so.c:342906-342912 (impl)
void Caver::OfflineAchievementsViewController::GoogleSignInHandler(bool param_1,string *param_2)

{
  OfflineAchievementsView::SetGoogleServicesButtonsVisible
            (*(OfflineAchievementsView **)((ulong)param_1 + 0x58),(bool)((byte)param_2 & 1));
  return;
}


// Caver::OfflineAchievementsViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:342918-342928 (impl)
// address: 0x0028e3d9
void __thiscall
Caver::OfflineAchievementsViewController::ViewDidAppear(OfflineAchievementsViewController *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x58) + 0xf0))();
  *(undefined4 *)(lVar1 + 0x1dc) = 0x3f70a3d7;
  OfflineAchievementsView::AnimateIn();
  return;
}


// Caver::OfflineAchievementsViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:342934-342938 (impl)
// address: 0x0028e3fd
void Caver::OfflineAchievementsViewController::SuspendView(void)

{
  return;
}


// Caver::OfflineAchievementsViewController::ResumeView()
// source: libswordigo_v1.4.12.so.c:342944-342948 (impl)
// address: 0x0028e3ff
void Caver::OfflineAchievementsViewController::ResumeView(void)

{
  return;
}


// Caver::OfflineAchievementsViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:342954-342958 (impl)
// address: 0x0028e401
void Caver::OfflineAchievementsViewController::UnloadView(void)

{
  return;
}


