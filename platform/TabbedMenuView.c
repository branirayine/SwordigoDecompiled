// Caver::TabbedMenuView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:450105-450335 (impl)
// address: 0x002d719d
void __thiscall
Caver::TabbedMenuView::HandleKeyboardEvent(TabbedMenuView *this,GUIKeyboardEvent *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  TabView *this_00;
  int *piVar9;
  int iVar10;
  long local_78 [2];
  long local_68;
  
                    // try { // try from 005420c8 to 006420d7 has its CatchHandler @ 0054220c
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    // try { // try from 005420f8 to 006420fb has its CatchHandler @ 0054229c
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar7 = *(int *)(param_1 + 0x10);
    if ((((iVar7 == 0x1b) || (iVar7 == 0x5d)) || (iVar7 == 0x21)) &&
       (plVar8 = *(long **)(this + 0xf8), plVar8 != (long *)0x0)) {
                    // try { // try from 00542120 to 0064212f has its CatchHandler @ 00542208
      (**(code **)(*plVar8 + 8))(plVar8,this);
      bVar6 = true;
      this_00 = *(TabView **)(this + 0x128);
    }
    else {
      bVar6 = false;
                    // try { // try from 00542144 to 0064214b has its CatchHandler @ 00542204
      this_00 = *(TabView **)(this + 0x128);
    }
                    // try { // try from 0054214c to 0064222f has its CatchHandler @ 00541fac
    if ((this_00 != (TabView *)0x0) &&
       ((iVar7 = *(int *)(param_1 + 0x10), iVar7 == 0xbd || (iVar7 == 0xbb)))) {
      iVar2 = *(int *)(this_00 + 0x208);
      iVar10 = 0;
      if (iVar2 != -1) {
        iVar10 = iVar2;
      }
      iVar1 = -1;
      if (iVar7 == 0xbb) {
        iVar1 = 1;
      }
      if (-1 < iVar2) {
        do {
          while( true ) {
            iVar7 = iVar10 + iVar1;
            iVar2 = *(int *)(*(long *)(this + 0x128) + 0x210);
            iVar10 = iVar2 + -1;
            if (-1 < iVar7) {
              iVar10 = iVar7;
            }
            if (iVar2 <= iVar10) {
              iVar10 = 0;
            }
            FUN_0066a528(local_78,*(long *)(*(long *)(this + 0x128) + 0x218) + (long)iVar10 * 8);
            iVar7 = FUN_006689e0(local_78,"close");
            if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) break;
LAB_005421e4:
            if (iVar7 != 0) goto LAB_00542228;
          }
          piVar9 = (int *)(local_78[0] + -8);
          do {
            iVar2 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00542144 with catch @ 00542204
          if (0 < iVar2) goto LAB_005421e4;
          operator_delete((undefined8 *)(local_78[0] + -0x18));
        } while (iVar7 == 0);
LAB_00542228:
        this_00 = *(TabView **)(this + 0x128);
      }
                    // try { // try from 00542230 to 0064226f has its CatchHandler @ 00542388
      TabView::SetSelectedTabIndex(this_00,iVar10);
                    // catch() { ... } // from try @ 00542098 with catch @ 0054223c
                    // catch() { ... } // from try @ 00542090 with catch @ 00542240
                    // catch() { ... } // from try @ 0054203c with catch @ 00542244
      (**(code **)(*(long *)this + 0x130))(this,*(undefined8 *)(this + 0x128));
    }
    if (bVar6) goto LAB_00542258;
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
LAB_00542258:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00541fec with catch @ 00542288
    __stack_chk_fail();
  }
                    // try { // try from 00542270 to 0064233f has its CatchHandler @ 00541fac
                    // catch() { ... } // from try @ 0054200c with catch @ 00542274
                    // catch() { ... } // from try @ 00542004 with catch @ 00542278
  return;
}



// Caver::TabbedMenuView::~TabbedMenuView()

void __thiscall Caver::TabbedMenuView::~TabbedMenuView(TabbedMenuView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x180);
  *(undefined ***)this = &PTR_TouchBegan_007d3d70;
  *(undefined **)(this + 0xf0) = &DAT_007d3eb8;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 00542340 to 00642367 has its CatchHandler @ 00542388
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x170);
                    // try { // try from 00542368 to 0064238b has its CatchHandler @ 00541fac
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // catch() { ... } // from try @ 00542230 with catch @ 00542388
                    // catch() { ... } // from try @ 00542340 with catch @ 00542388
    lVar1 = plVar2[2];
                    // catch() { ... } // from try @ 0054243c with catch @ 0054238c
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 005423a4 to 006423ab has its CatchHandler @ 00542448
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x160);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 005423d8 to 006423e3 has its CatchHandler @ 005423f0
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 005423d8 with catch @ 005423f0
  plVar2 = *(long **)(this + 0x150);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 00542414 to 0064243b has its CatchHandler @ 00542444
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x140);
                    // try { // try from 0054243c to 00642457 has its CatchHandler @ 0054238c
                    // catch() { ... } // from try @ 00542414 with catch @ 00542444
                    // catch() { ... } // from try @ 005423a4 with catch @ 00542448
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 00542458 to 00642463 has its CatchHandler @ 00542464
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // catch() { ... } // from try @ 00542458 with catch @ 00542464
                    // try { // try from 00542468 to 0064246b has its CatchHandler @ 00542470
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 00542468 with catch @ 00542470
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x130);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 00542508 with catch @ 00542498
                    // catch() { ... } // from try @ 005425ac with catch @ 00542498
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x118);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 00542504 to 00642507 has its CatchHandler @ 00542564
                    // try { // try from 00542508 to 00642583 has its CatchHandler @ 00542498
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 00542504 with catch @ 00542564
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::TabbedMenuView::~TabbedMenuView()

void __thiscall Caver::TabbedMenuView::~TabbedMenuView(TabbedMenuView *this)

{
                    // catch() { ... } // from try @ 0054278c with catch @ 005427ec
  ~TabbedMenuView(this);
  operator_delete(this);
  return;
}



// Caver::TabbedMenuView::DidMoveToWindow()



// Caver::TabbedMenuView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:450336-450356 (impl)
void __thiscall Caver::TabbedMenuView::DidMoveToWindow(TabbedMenuView *this)

{
  long lVar1;
  
                    // try { // try from 00542834 to 0064283f has its CatchHandler @ 00542720
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // catch() { ... } // from try @ 0054280c with catch @ 0054283c
                    // WARNING: Could not recover jumptable at 0x00542850. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}



// Caver::TabbedMenuView::CanBecomeFirstResponder()



