// Caver::SkillPickerView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:447796-447980 (impl)
// address: 0x002d5925
void __thiscall
Caver::SkillPickerView::HandleKeyboardEvent(SkillPickerView *this,GUIKeyboardEvent *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
                    // try { // try from 0053e2bc to 0063e32b has its CatchHandler @ 0053e334
  local_48 = *(long *)(lVar6 + 0x28);
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar11 = *(int *)(param_1 + 0x10);
    bVar7 = false;
    if ((iVar11 - 0x11U < 0x38) &&
       ((1L << ((ulong)(iVar11 - 0x11U) & 0x3f) & 0x81000000210401U) != 0)) {
      if (*(long *)(this + 0xf8) == 0) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
        AddAnimations(SUB81(this,0));
        plVar8 = *(long **)(this + 0xf8);
        this[0xe5] = (SkillPickerView)0x0;
        if (plVar8 != (long *)0x0) {
                    // try { // try from 0053e32c to 0063e337 has its CatchHandler @ 0053e14c
                    // catch() { ... } // from try @ 0053e2bc with catch @ 0053e334
          (**(code **)(*plVar8 + 8))(plVar8,this);
          bVar7 = true;
        }
      }
      iVar11 = *(int *)(param_1 + 0x10);
    }
    if ((iVar11 == 0xbd) || (iVar11 == 0xbb)) {
      iVar4 = *(int *)(this + 0x120);
      iVar2 = 1;
      if (iVar11 == 0xbb) {
        iVar2 = -1;
      }
      if (0 < iVar4) {
        uVar5 = *(uint *)(this + 0x140);
        uVar10 = (ulong)uVar5;
        iVar11 = 0;
        do {
          uVar1 = (int)uVar10 + iVar2;
          uVar3 = iVar4 - 1;
          if (-1 < (int)uVar1) {
            uVar3 = uVar1;
          }
          if (iVar4 <= (int)uVar3) {
            uVar3 = 0;
          }
          uVar10 = (ulong)uVar3;
          if (*(char *)(*(long *)(*(long *)(this + 0x128) +
                                 (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) +
                       0x120) != '\0') {
            if (uVar3 != uVar5) {
              if (-1 < (int)uVar5) {
                SetSlotSelected(this,uVar5,false);
              }
              *(uint *)(this + 0x140) = uVar3;
              SetSlotSelected(this,uVar3,true);
              puVar9 = *(undefined8 **)(this + 0xf8);
              if (puVar9 != (undefined8 *)0x0) {
                lVar13 = *(long *)(*(long *)(this + 0x128) + (long)*(int *)(this + 0x140) * 0x10);
                local_58 = *(undefined8 *)(lVar13 + 0x110);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053e4c0 with catch @ 0053e404
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053e530 with catch @ 0053e404
                pcVar12 = *(code **)*puVar9;
                local_50 = *(long **)(lVar13 + 0x118);
                if (local_50 != (long *)0x0) {
                  local_50[1] = local_50[1] + 1;
                }
                (*pcVar12)(puVar9,this,&local_58);
                plVar8 = local_50;
                if ((local_50 != (long *)0x0) &&
                   (lVar13 = local_50[1], local_50[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // try { // try from 0053e450 to 0063e477 has its CatchHandler @ 0053e4dc
                  (**(code **)(*local_50 + 0x10))(local_50);
                  lVar13 = plVar8[2];
                  plVar8[2] = lVar13 + -1;
                  if (lVar13 + -1 == 0) {
                    (**(code **)(*plVar8 + 0x18))(plVar8);
                  }
                }
              }
            }
            break;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
    }
    if (bVar7) goto LAB_0053e484;
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
LAB_0053e484:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0053e498 to 0063e4bf has its CatchHandler @ 0053e4d4
  return;
}



// Caver::SkillPickerView::~SkillPickerView()

void __thiscall Caver::SkillPickerView::~SkillPickerView(SkillPickerView *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0053e530 to 0063e53b has its CatchHandler @ 0053e404
  *(undefined ***)this = &PTR_TouchBegan_007d3a60;
  *(undefined ***)(this + 0xf0) = &PTR_MenuItemSlotSelected_007d3bb0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053e500 with catch @ 0053e538
  boost::checked_array_delete<>(*(shared_ptr **)(this + 0x138));
                    // catch() { ... } // from try @ 0053e550 with catch @ 0053e53c
  boost::checked_array_delete<>(*(shared_ptr **)(this + 0x130));
  boost::checked_array_delete<>(*(shared_ptr **)(this + 0x128));
                    // try { // try from 0053e54c to 0063e54f has its CatchHandler @ 0053e560
  plVar2 = *(long **)(this + 0x118);
                    // try { // try from 0053e550 to 0063e573 has its CatchHandler @ 0053e53c
                    // catch() { ... } // from try @ 0053e54c with catch @ 0053e560
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 0053e574 to 0063e58f has its CatchHandler @ 0053e574
                    // catch() { ... } // from try @ 0053e574 with catch @ 0053e574
                    // catch() { ... } // from try @ 0053e594 with catch @ 0053e574
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0053e590 to 0063e593 has its CatchHandler @ 0053e5a8
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0053e594 to 0063e5bb has its CatchHandler @ 0053e574
  plVar2 = *(long **)(this + 0x108);
                    // catch() { ... } // from try @ 0053e590 with catch @ 0053e5a8
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 0053e67c with catch @ 0053e5cc
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0053e5e4 to 0063e5eb has its CatchHandler @ 0053e688
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::SkillPickerView::~SkillPickerView()

void __thiscall Caver::SkillPickerView::~SkillPickerView(SkillPickerView *this)

{
  ~SkillPickerView(this);
  operator_delete(this);
  return;
}



// Caver::SkillPickerView::DidMoveToWindow()



// Caver::SkillPickerView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:447981-448001 (impl)
void __thiscall Caver::SkillPickerView::DidMoveToWindow(SkillPickerView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // try { // try from 0053e744 to 0063e747 has its CatchHandler @ 0053e7a4
                    // WARNING: Could not recover jumptable at 0x0053e748. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 0053e748 to 0063e7c3 has its CatchHandler @ 0053e6d8
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}



// Caver::SkillPickerView::CanBecomeFirstResponder()



