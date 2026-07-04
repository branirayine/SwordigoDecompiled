// Caver::ItemInfoPopupView::ItemInfoPopupView()
// source: libswordigo_v1.4.12.so.c:425771-425785 (impl)
// address: 0x002c585d
void __thiscall Caver::ItemInfoPopupView::ItemInfoPopupView(ItemInfoPopupView *this)

{
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 0051535c to 00615377 has its CatchHandler @ 005153e0
  *(undefined ***)this = &PTR_TouchBegan_007d2430;
                    // try { // try from 00515378 to 006153e3 has its CatchHandler @ 00515314
  memset(this + 0xf0,0,0x50);
  return;
}



// Caver::ItemInfoPopupView::LayoutSubviews()



// Caver::ItemInfoPopupView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:425786-425790 (impl)
// address: 0x002c5885
void Caver::ItemInfoPopupView::LayoutSubviews(void)

{
  return;
}


// Caver::ItemInfoPopupView::InitWithItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:426213-426313 (impl)
// address: 0x002c5c5d
void __thiscall Caver::ItemInfoPopupView::InitWithItem(ItemInfoPopupView *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long local_58;
  long local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_58,*(long *)param_1 + 8);
  FUN_0035a030(&local_50,"item_",&local_58);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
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
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_58 + -8);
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
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  FUN_0066a528(&local_50,*(long *)param_1 + 0x10);
  FUN_0066a528(&local_58,*(long *)param_1 + 0x20);
  Init(this,(intrusive_ptr *)local_48,(string *)&local_50,(string *)&local_58);
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_58 + -8);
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
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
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
                    // catch() { ... } // from try @ 00515e20 with catch @ 0051605c
      operator_delete((undefined8 *)(local_50 + -0x18));
                    // catch() { ... } // from try @ 00515f14 with catch @ 00516060
    }
  }
                    // try { // try from 00515f14 to 00615f17 has its CatchHandler @ 00516060
                    // try { // try from 00515f18 to 00616073 has its CatchHandler @ 00515cd0
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48[0] + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005164a4)


// Caver::ItemInfoPopupView::InitWithSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:426320-426451 (impl)
// address: 0x002c5d59
void __thiscall Caver::ItemInfoPopupView::InitWithSkill(ItemInfoPopupView *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long local_60;
  long local_58;
  long local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_60,*(undefined8 *)param_1);
  FUN_0035a030(&local_58,"ui_skill_",&local_60);
  FUN_0066a528(&local_50,&local_58);
  FUN_006677d4(&local_50,"_icon",5);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
                    // catch() { ... } // from try @ 0051638c with catch @ 0051639c
    do {
                    // try { // try from 005163a0 to 006163a7 has its CatchHandler @ 005163b0
      iVar3 = *piVar6;
                    // try { // try from 005163a8 to 006163b3 has its CatchHandler @ 00516360
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
                    // catch() { ... } // from try @ 00516308 with catch @ 005162d8
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005163b4 to 006163fb has its CatchHandler @ 005163b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005163b4 with catch @ 005163b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00516418 with catch @ 005163b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005164f8 with catch @ 005163b4
    piVar6 = (int *)(local_58 + -8);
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
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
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
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
                    // try { // try from 005162f4 to 00616307 has its CatchHandler @ 0051632c
  FUN_0066a528(&local_50,*(long *)param_1 + 8);
                    // try { // try from 00516308 to 0061632f has its CatchHandler @ 005162d8
  FUN_0066a528(&local_58,*(long *)param_1 + 0x10);
  Init(this,(intrusive_ptr *)local_48,(string *)&local_50,(string *)&local_58);
                    // catch() { ... } // from try @ 005162f4 with catch @ 0051632c
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005163fc to 00616417 has its CatchHandler @ 005164ec
    piVar6 = (int *)(local_58 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00516418 to 006164ef has its CatchHandler @ 005163b4
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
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
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 005163a8 with catch @ 00516360
    (**(code **)(*local_48[0] + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 0051638c to 0061638f has its CatchHandler @ 0051639c
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 005163fc with catch @ 005164ec
  __stack_chk_fail();
}



// Caver::ItemInfoPopupView::Update(float)



// Caver::ItemInfoPopupView::Update(float)
// source: libswordigo_v1.4.12.so.c:426452-426459 (impl)
// address: 0x002c5e89
void Caver::ItemInfoPopupView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


