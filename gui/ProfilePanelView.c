// Caver::ProfilePanelView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:353819-353856 (impl)
// address: 0x0029609d
void Caver::ProfilePanelView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  if (*(GUIEvent **)((long)param_1 + 0x188) == param_2) {
    uVar1 = PlayerProfile::ProfileExists(*(PlayerProfile **)((long)param_1 + 0x168));
    if ((uVar1 & 1) == 0) {
      CreateProfile(param_1);
    }
    puVar2 = *(undefined8 **)((long)param_1 + 0x160);
    if (puVar2 != (undefined8 *)0x0) {
                    // try { // try from 0049ac64 to 0059ac6f has its CatchHandler @ 0049b03c
                    // try { // try from 0049ac70 to 0059ac77 has its CatchHandler @ 0049af78
                    // WARNING: Could not recover jumptable at 0x0049ac78. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*puVar2)(puVar2,param_1);
      return;
    }
  }
  else {
    if (*(GUIEvent **)((long)param_1 + 0x178) == param_2) {
                    // try { // try from 0049ac8c to 0059acb7 has its CatchHandler @ 0049b04c
      ShowDeleteConfirmation(param_1);
      return;
    }
    if (*(GUIEvent **)((long)param_1 + 0x198) == param_2) {
      ShowNamePrompt(param_1);
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0049be58)


// Caver::ProfilePanelView::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)
// source: libswordigo_v1.4.12.so.c:356613-356673 (impl)
// address: 0x00297f15
undefined8 __thiscall
Caver::ProfilePanelView::AlertViewClickedButtonAtIndex
          (ProfilePanelView *this,GUIAlertView *param_1,int param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
                    // try { // try from 004a05c4 to 005a05ef has its CatchHandler @ 004a0644
  if (*(GUIAlertView **)(this + 0x120) == param_1) {
    if ((param_2 == 0) && (plVar2 = *(long **)(this + 0x160), plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 8))(plVar2,this);
    }
  }
  else if ((param_2 == 0) && (*(GUIAlertView **)(this + 0x150) == param_1)) {
    lVar4 = *(long *)(*(long *)(this + 0x168) + 0x80);
    plVar2 = *(long **)(*(long *)(this + 0x168) + 0x88);
    if ((plVar2 != (long *)0x0) && (plVar2[1] == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 004a0618 to 005a0623 has its CatchHandler @ 004a0648
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
                    // try { // try from 004a0624 to 005a064b has its CatchHandler @ 004a00dc
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    if (lVar4 == 0) {
      PlayerProfile::LoadGameState(*(PlayerProfile **)(this + 0x168));
    }
                    // catch() { ... } // from try @ 004a05c4 with catch @ 004a0644
                    // catch() { ... } // from try @ 004a0618 with catch @ 004a0648
    lVar4 = *(long *)(this + 0x168);
    uVar1 = (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x140) + 0x158))();
    FUN_0066a6a8(lVar4 + 0x20,uVar1);
    PlayerProfile::Save(*(PlayerProfile **)(this + 0x168),true);
    InitWithProfile(this,(shared_ptr *)(this + 0x168));
  }
  return 1;
}



// non-virtual thunk to Caver::ProfilePanelView::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*,
// int)

undefined8 __thiscall
Caver::ProfilePanelView::AlertViewClickedButtonAtIndex
          (ProfilePanelView *this,GUIAlertView *param_1,int param_2)

{
  AlertViewClickedButtonAtIndex(this + -0x110,param_1,param_2);
  return 1;
}



// Caver::ProfilePanelView::AlertViewWasDismissed(Caver::GUIAlertView*)



// Caver::ProfilePanelView::ScrollViewCanCancelTouchInContentView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:356952-356958 (impl)
bool __thiscall
Caver::ProfilePanelView::ScrollViewCanCancelTouchInContentView
          (ProfilePanelView *this,GUIView *param_1)

{
  return *(GUIView **)(this + 0x1f8) != param_1;
}


