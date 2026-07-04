// Caver::ProfileSelectionViewController::ProfileSelectionViewCloseButtonPressed(Caver::ProfileSelectionView*)
// source: libswordigo_v1.4.12.so.c:359709-359724 (impl)
// address: 0x00299d95
void Caver::ProfileSelectionViewController::ProfileSelectionViewCloseButtonPressed
               (ProfileSelectionView *param_1)

{
  ProfileSelectionView::AnimateOut();
                    // try { // try from 004a4b64 to 005a4b67 has its CatchHandler @ 004a4b78
                    // try { // try from 004a4b68 to 005a4b7b has its CatchHandler @ 004a4b10
  GUIViewController::DismissModalViewController(*(GUIViewController **)(param_1 + 0x28));
  return;
}



// non-virtual thunk to
// Caver::ProfileSelectionViewController::ProfileSelectionViewCloseButtonPressed(Caver::ProfileSelectionView*)



// Caver::ProfileSelectionViewController::ProfileSelectionViewCloseButtonPressed(Caver::ProfileSelectionView*)
// source: libswordigo_v1.4.12.so.c:359725-359804 (impl)
// address: 0x00299d95
void __thiscall
Caver::ProfileSelectionViewController::ProfileSelectionViewCloseButtonPressed
          (ProfileSelectionViewController *this,ProfileSelectionView *param_1)

{
                    // catch() { ... } // from try @ 004a4b64 with catch @ 004a4b78
                    // try { // try from 004a4b7c to 005a4b83 has its CatchHandler @ 004a4b8c
  ProfileSelectionView::AnimateOut();
                    // try { // try from 004a4b84 to 005a4b8f has its CatchHandler @ 004a4b10
                    // catch() { ... } // from try @ 004a4b7c with catch @ 004a4b8c
                    // catch() { ... } // from try @ 004a4c0c with catch @ 004a4b90
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + -0x20));
  return;
}



// Caver::ProfileSelectionViewController::~ProfileSelectionViewController()

void __thiscall
Caver::ProfileSelectionViewController::~ProfileSelectionViewController
          (ProfileSelectionViewController *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x60);
  *(undefined ***)this = &PTR__ProfileSelectionViewController_007ce6a0;
  *(undefined ***)(this + 0x48) = &PTR_ProfileSelectionViewPlayerDidStart_007ce718;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 004a4be4 to 005a4be7 has its CatchHandler @ 004a4c00
    lVar1 = plVar2[2];
                    // try { // try from 004a4be8 to 005a4bef has its CatchHandler @ 004a4c14
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 004a4be4 with catch @ 004a4c00
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 004a4c04 to 005a4c0b has its CatchHandler @ 004a4c10
                    // try { // try from 004a4c0c to 005a4c27 has its CatchHandler @ 004a4b90
                    // catch() { ... } // from try @ 004a4c04 with catch @ 004a4c10
  GUIViewController::~GUIViewController((GUIViewController *)this);
  return;
}



// Caver::ProfileSelectionViewController::~ProfileSelectionViewController()

void __thiscall
Caver::ProfileSelectionViewController::~ProfileSelectionViewController
          (ProfileSelectionViewController *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x60);
  *(undefined ***)this = &PTR__ProfileSelectionViewController_007ce6a0;
  *(undefined ***)(this + 0x48) = &PTR_ProfileSelectionViewPlayerDidStart_007ce718;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIViewController::~GUIViewController((GUIViewController *)this);
  operator_delete(this);
  return;
}



// boost::shared_ptr<Caver::ProfileSelectionView>::shared_ptr<Caver::ProfileSelectionView>(Caver::ProfileSelectionView*)



