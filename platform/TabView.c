// Caver::TabView::TabView()
// source: libswordigo_v1.4.12.so.c:450484-450615 (impl)
// address: 0x002d74f1
void __thiscall Caver::TabView::TabView(TabView *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  int *piVar7;
  intrusive_ptr *piVar8;
  long *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
                    // try { // try from 00542a94 to 00642abb has its CatchHandler @ 00542ac4
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00542abc to 00642ac7 has its CatchHandler @ 005429a8
                    // catch() { ... } // from try @ 00542a94 with catch @ 00542ac4
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d3f70;
  piVar8 = (intrusive_ptr *)(this + 0xf8);
  *(undefined8 *)piVar8 = 0;
  *(undefined8 *)(this + 0xf0) = 0;
                    // catch() { ... } // from try @ 00542b5c with catch @ 00542aec
                    // catch() { ... } // from try @ 00542c00 with catch @ 00542aec
  GUIRoundedRect::GUIRoundedRect((GUIRoundedRect *)(this + 0x108));
  *(undefined4 *)(this + 0x1e0) = 0;
  this[0x200] = (TabView)0x0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 0x208) = 0xffffffff;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_78,"ui_tab",auStack_80);
  TextureLibrary::TextureForName(psVar5,SUB81(local_78,0));
  if (local_90 != (long *)0x0) {
                    // try { // try from 00542b58 to 00642b5b has its CatchHandler @ 00542bb8
                    // try { // try from 00542b5c to 00642bd7 has its CatchHandler @ 00542aec
    *(int *)(local_90 + 1) = (int)local_90[1] + 1;
  }
  plVar6 = *(long **)piVar8;
  *(long **)piVar8 = local_90;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
                    // catch() { ... } // from try @ 00542b58 with catch @ 00542bb8
  }
  if ((local_90 != (long *)0x0) &&
     (iVar3 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_78[0] + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 00542bd8 to 00642bff has its CatchHandler @ 00542c08
  FUN_00666bb8(local_78,"ui_tab_selected",auStack_80);
                    // try { // try from 00542c00 to 00642c0b has its CatchHandler @ 00542aec
  TextureLibrary::TextureForName(psVar5,SUB81(local_78,0));
                    // catch() { ... } // from try @ 00542bd8 with catch @ 00542c08
  if (local_90 != (long *)0x0) {
    *(int *)(local_90 + 1) = (int)local_90[1] + 1;
  }
  plVar6 = *(long **)(this + 0x100);
  *(long **)(this + 0x100) = local_90;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if ((local_90 != (long *)0x0) &&
     (iVar3 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_78[0] + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00542d18 to 00642d3f has its CatchHandler @ 00542e54
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 00542e18 with catch @ 00542c90
                    // catch() { ... } // from try @ 00542f38 with catch @ 00542c90
  Sprite::Init((Sprite *)(this + 0x1b0),piVar8,4,8,true);
  local_90 = (long *)0x0;
  uStack_88 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_90);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00542d60 to 00642d87 has its CatchHandler @ 00542e44
  __stack_chk_fail();
}



// Caver::TabView::LayoutSubviews()



// Caver::TabView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:450616-450620 (impl)
// address: 0x002d7787
void Caver::TabView::LayoutSubviews(void)

{
  return;
}


// Caver::TabView::TabHeight()
// source: libswordigo_v1.4.12.so.c:450626-450636 (impl)
// address: 0x002d7789
undefined4 __thiscall Caver::TabView::TabHeight(TabView *this)

{
                    // try { // try from 0054307c to 00643087 has its CatchHandler @ 00543738
  return *(undefined4 *)(*(long *)(this + 0xf8) + 0x58);
}



// Caver::TabView::BottomForTabAtIndex(int)



// Caver::TabView::BottomForTabAtIndex(int)
// source: libswordigo_v1.4.12.so.c:450637-450656 (impl)
// address: 0x002d7791
float __thiscall Caver::TabView::BottomForTabAtIndex(TabView *this,int param_1)

{
  long lVar1;
  float fVar2;
  
  lVar1 = GUIWindow::mainWindow();
                    // try { // try from 005430a4 to 006430b7 has its CatchHandler @ 00543734
                    // try { // try from 005430b8 to 006430c3 has its CatchHandler @ 005436fc
  fVar2 = 10.0;
  if (*(float *)(lVar1 + 0x90) < 350.0) {
    fVar2 = 6.0;
  }
  return (*(float *)(*(long *)(this + 0xf8) + 0x58) + fVar2) * (float)param_1;
}



// Caver::TabView::CenterForTabAtIndex(int)



// Caver::TabView::CenterForTabAtIndex(int)
// source: libswordigo_v1.4.12.so.c:450657-450679 (impl)
// address: 0x002d77dd
float __thiscall Caver::TabView::CenterForTabAtIndex(TabView *this,int param_1)

{
  long lVar1;
  float fVar2;
  
                    // try { // try from 005430d8 to 006430eb has its CatchHandler @ 005436f8
  lVar1 = GUIWindow::mainWindow();
                    // try { // try from 005430ec to 006430f7 has its CatchHandler @ 005436c0
                    // try { // try from 0054310c to 0064311f has its CatchHandler @ 005436bc
  fVar2 = 10.0;
  if (*(float *)(lVar1 + 0x90) < 350.0) {
    fVar2 = 6.0;
  }
                    // try { // try from 00543120 to 0064312b has its CatchHandler @ 00543684
  return *(float *)(*(long *)(this + 0xf8) + 0x58) * 0.5 +
         (*(float *)(*(long *)(this + 0xf8) + 0x58) + fVar2) * (float)param_1;
}



// Caver::TabView::AddTab(std::string const&)



// Caver::TabView::AddTab(std::string const&)
// source: libswordigo_v1.4.12.so.c:450680-450706 (impl)
void __thiscall Caver::TabView::AddTab(TabView *this,string *param_1)

{
  int iVar1;
  
                    // try { // try from 00543140 to 00643153 has its CatchHandler @ 00543680
  iVar1 = *(int *)(this + 0x210);
                    // try { // try from 00543154 to 0064315f has its CatchHandler @ 00543648
  if (*(int *)(this + 0x214) <= iVar1) {
    iVar1 = *(int *)(this + 0x214) * 2;
    if (iVar1 < 0xb) {
      iVar1 = 10;
    }
                    // try { // try from 00543174 to 00643187 has its CatchHandler @ 00543644
    FastVector<>::Resize((FastVector<> *)(this + 0x210),iVar1);
    iVar1 = *(int *)(this + 0x210);
  }
                    // try { // try from 00543188 to 00643193 has its CatchHandler @ 0054360c
  FUN_0066a6a8(*(long *)(this + 0x218) + (long)iVar1 * 8,param_1);
  *(int *)(this + 0x210) = *(int *)(this + 0x210) + 1;
  UpdateSprite(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x00543278)


// Caver::TabView::Update(float)
// source: libswordigo_v1.4.12.so.c:450833-450840 (impl)
// address: 0x002d7ae1
void Caver::TabView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::TabView::SetSelectedTabIndex(int)
// source: libswordigo_v1.4.12.so.c:450865-450871 (impl)
// address: 0x002d7b2d
void __thiscall Caver::TabView::SetSelectedTabIndex(TabView *this,int param_1)

{
  *(int *)(this + 0x208) = param_1;
  UpdateSprite(this);
  return;
}


