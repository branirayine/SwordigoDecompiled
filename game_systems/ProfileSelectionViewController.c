// Caver::ProfileSelectionViewController::ProfileSelectionViewController()
// source: libswordigo_v1.4.12.so.c:359560-359572 (impl)
// address: 0x00299c41
void __thiscall
Caver::ProfileSelectionViewController::ProfileSelectionViewController
          (ProfileSelectionViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__ProfileSelectionViewController_007ce6a0;
  *(undefined ***)(this + 0x48) = &PTR_ProfileSelectionViewPlayerDidStart_007ce718;
  *(undefined8 *)(this + 0x50) = 0;
  return;
}


// Caver::ProfileSelectionViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:359578-359654 (impl)
// address: 0x00299c69
void __thiscall
Caver::ProfileSelectionViewController::LoadView(ProfileSelectionViewController *this)

{
  undefined8 uVar1;
  long lVar2;
  ProfileSelectionView *this_00;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this_00 = operator_new(0x130);
  ProfileSelectionView::ProfileSelectionView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
  uVar1 = *(undefined8 *)(this + 0x58);
  plVar3 = *(long **)(this + 0x60);
  *(undefined8 *)(this + 0x58) = local_48;
  *(long **)(this + 0x60) = local_40;
  local_48 = uVar1;
  local_40 = plVar3;
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  lVar5 = *(long *)(this + 0x58);
  if (*(int *)(lVar5 + 0x70) != 0x12) {
    plVar3 = *(long **)(lVar5 + 0x58);
    *(undefined4 *)(lVar5 + 0x70) = 0x12;
    if ((plVar3 != (long *)0x0) && (0.001 < *(float *)((long)plVar3 + 0x8c))) {
      (**(code **)(*plVar3 + 0x58))();
      lVar5 = *(long *)(this + 0x58);
    }
  }
  *(ProfileSelectionViewController **)(lVar5 + 0xf8) = this + 0x48;
  plVar3 = *(long **)(this + 0x60);
  if (plVar3 != (long *)0x0) {
    plVar3[1] = plVar3[1] + 2;
  }
  plVar6 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar5;
  *(long **)(this + 0x20) = plVar3;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,this);
  }
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileSelectionViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:359660-359665 (impl)
// address: 0x00299d69
void Caver::ProfileSelectionViewController::ViewDidAppear(void)

{
  ProfileSelectionView::AnimateIn();
  return;
}


