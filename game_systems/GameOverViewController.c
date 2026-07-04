// Caver::GameOverViewController::GameOverViewController()
// source: libswordigo_v1.4.12.so.c:306269-306282 (impl)
// address: 0x00277991
void __thiscall Caver::GameOverViewController::GameOverViewController(GameOverViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
  this[0x50] = (GameOverViewController)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__GameOverViewController_007cb400;
  *(undefined **)(this + 0x48) = &DAT_007cb470;
  *(undefined8 *)(this + 0x75) = 0;
  return;
}


// Caver::GameOverViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:306288-306469 (impl)
// address: 0x002779c5
void __thiscall Caver::GameOverViewController::LoadView(GameOverViewController *this)

{
  undefined8 uVar1;
  long lVar2;
  GameOverView *this_00;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this_00 = operator_new(0x108);
  GameOverView::GameOverView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
  uVar1 = *(undefined8 *)(this + 0x68);
  plVar3 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x68) = local_48;
  *(long **)(this + 0x70) = local_40;
  local_48 = uVar1;
  local_40 = plVar3;
                    // try { // try from 00447cc4 to 00547d0b has its CatchHandler @ 00447cc4
                    // catch() { ... } // from try @ 00447cc4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044b4b0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044cfdc with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d044 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d0ac with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d114 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d17c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d1e4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d24c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d2b4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d31c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d384 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d3ec with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d454 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d4bc with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d524 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d58c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d5f4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d65c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d6c4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d72c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d794 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d7fc with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d864 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d8cc with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d934 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044d99c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044da04 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044da6c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dad4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044db3c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dba4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dc0c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dc74 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dcdc with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dd44 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ddac with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044de14 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044de7c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dee4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044df4c with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044dfb4 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e048 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e0b0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e118 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e180 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e1e8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e250 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e2b8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e320 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e388 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e3f0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e458 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e4c0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e528 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e590 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e5f8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e660 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e6c8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e730 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e798 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e800 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e868 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e8d0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e938 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044e9a0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ea08 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ea70 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ead8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044eb40 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044eba8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ec10 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ec78 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ece0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ed48 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044edb0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ee18 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ee80 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044eee8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044ef50 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044efb8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f020 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f088 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f0f0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f158 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f1c0 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f228 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f290 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f2f8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f360 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f3c8 with catch @ 00447cc4
                    // catch() { ... } // from try @ 0044f448 with catch @ 00447cc4
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  lVar5 = *(long *)(this + 0x68);
                    // try { // try from 00447d0c to 00547d1f has its CatchHandler @ 0044f4b8
  if (*(int *)(lVar5 + 0x70) != 0x12) {
    plVar3 = *(long **)(lVar5 + 0x58);
    *(undefined4 *)(lVar5 + 0x70) = 0x12;
    if ((plVar3 != (long *)0x0) && (0.001 < *(float *)((long)plVar3 + 0x8c))) {
                    // try { // try from 00447d3c to 00547d4b has its CatchHandler @ 0044cfa8
      (**(code **)(*plVar3 + 0x58))();
      lVar5 = *(long *)(this + 0x68);
    }
  }
  *(GameOverViewController **)(lVar5 + 0xf0) = this + 0x48;
  plVar3 = *(long **)(this + 0x70);
  if (plVar3 != (long *)0x0) {
                    // try { // try from 00447d5c to 00547d6b has its CatchHandler @ 0044f41c
    plVar3[1] = plVar3[1] + 2;
  }
  plVar6 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar5;
  *(long **)(this + 0x20) = plVar3;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00447d84 to 00547d93 has its CatchHandler @ 0044cfa8
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
                    // try { // try from 00447db0 to 00547dc3 has its CatchHandler @ 0044f418
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,this);
  }
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00447de0 to 00547def has its CatchHandler @ 0044cfa0
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 00447e00 to 00547e0f has its CatchHandler @ 0044f39c
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 00447e28 to 00547e37 has its CatchHandler @ 0044cfa0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverViewController::SuspendView()



// Caver::GameOverViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:306470-306480 (impl)
// address: 0x00277ac5
void Caver::GameOverViewController::SuspendView(void)

{
                    // try { // try from 00447e9c to 00547eab has its CatchHandler @ 0044f334
  return;
}



// Caver::GameOverViewController::UnloadView()



// Caver::GameOverViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:306481-306485 (impl)
// address: 0x00277ac7
void Caver::GameOverViewController::UnloadView(void)

{
  return;
}


// Caver::GameOverViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:306491-306509 (impl)
// address: 0x00277ac9
void __thiscall Caver::GameOverViewController::Update(GameOverViewController *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x78);
                    // try { // try from 00447ec4 to 00547ed3 has its CatchHandler @ 0044cf98
  *(float *)(this + 0x78) = fVar1 + param_1;
  if ((4.5 < fVar1 + param_1) && (this[0x50] == (GameOverViewController)0x0)) {
    ShowAdMaybe(this);
  }
                    // try { // try from 00447ee8 to 00547efb has its CatchHandler @ 0044f330
  GUIViewController::Update(param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x00447fc8)


// Caver::GameOverViewController::ShowAdMaybe()
// source: libswordigo_v1.4.12.so.c:306512-306566 (impl)
// address: 0x00277b09
void __thiscall Caver::GameOverViewController::ShowAdMaybe(GameOverViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  code *pcVar7;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00447f18 to 00547f27 has its CatchHandler @ 0044cf90
  if (this[0x50] == (GameOverViewController)0x0) {
    this[0x50] = (GameOverViewController)0x1;
    plVar5 = (long *)OnlineController::SharedController();
                    // try { // try from 00447f38 to 00547f47 has its CatchHandler @ 0044f2cc
    pcVar7 = *(code **)(*plVar5 + 0x108);
    FUN_00666bb8(local_48,"game_over",auStack_50);
                    // try { // try from 00447f60 to 00547f6f has its CatchHandler @ 0044cf90
    (*pcVar7)(0x3ecccccd,plVar5,local_48,0x3c);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
                    // try { // try from 00447fb4 to 00547fc3 has its CatchHandler @ 0044cf88
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // try { // try from 00447fd8 to 00547fe7 has its CatchHandler @ 0044f264
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
                    // try { // try from 00447f84 to 00547f97 has its CatchHandler @ 0044f2c8
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameOverViewController::GameOverViewDidContinue(Caver::GameOverView*)



// Caver::GameOverViewController::GameOverViewDidContinue(Caver::GameOverView*)
// source: libswordigo_v1.4.12.so.c:306567-306723 (impl)
// address: 0x00277b8d
void __thiscall
Caver::GameOverViewController::GameOverViewDidContinue
          (GameOverViewController *this,GameOverView *param_1)

{
  undefined8 uVar1;
  long lVar2;
  GameViewController *this_00;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  long local_58;
  long *local_50;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
                    // try { // try from 00448078 to 00548087 has its CatchHandler @ 0044f1fc
  local_38 = *(long *)(lVar2 + 0x28);
  if (this[0x7c] == (GameOverViewController)0x0) {
    this[0x7c] = (GameOverViewController)0x1;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    this_00 = operator_new(0x140);
                    // try { // try from 004480c4 to 005480d7 has its CatchHandler @ 0044f1f8
    GameViewController::GameViewController(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
    uVar1 = *(undefined8 *)(this + 0x58);
    lVar3 = *(long *)(this + 0x60);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    plVar5 = *(long **)(local_48 + 0x90);
                    // try { // try from 004480f4 to 00548103 has its CatchHandler @ 0044cf78
    *(undefined8 *)(local_48 + 0x88) = uVar1;
    *(long *)(local_48 + 0x90) = lVar3;
    if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 00448118 to 00548127 has its CatchHandler @ 0044f194
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    plVar5 = *(long **)(this + 0x40);
                    // try { // try from 00448140 to 0054814f has its CatchHandler @ 0044cf78
    pcVar4 = *(code **)(*plVar5 + 8);
    local_58 = local_48;
    local_50 = local_40;
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
                    // try { // try from 00448164 to 00548177 has its CatchHandler @ 0044f190
    (*pcVar4)(0x3ecccccd,0x3ecccccd,plVar5,&local_58,1);
    plVar5 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 00448194 to 005481a3 has its CatchHandler @ 0044cf70
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // try { // try from 004481b8 to 005481c7 has its CatchHandler @ 0044f12c
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    ShowAdMaybe(this);
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 004481e0 to 005481ef has its CatchHandler @ 0044cf70
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = local_40[2];
      local_40[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // try { // try from 00448204 to 00548217 has its CatchHandler @ 0044f128
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 004480a0 to 005480af has its CatchHandler @ 0044cf80
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GameOverViewController::GameOverViewDidContinue(Caver::GameOverView*)

void __thiscall
Caver::GameOverViewController::GameOverViewDidContinue
          (GameOverViewController *this,GameOverView *param_1)

{
  GameOverViewDidContinue(this + -0x48,param_1);
  return;
}



// Caver::GameOverViewController::~GameOverViewController()

void __thiscall Caver::GameOverViewController::~GameOverViewController(GameOverViewController *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 004482f8 to 00548307 has its CatchHandler @ 0044f05c
  plVar2 = *(long **)(this + 0x70);
  *(undefined ***)this = &PTR__GameOverViewController_007cb400;
  *(undefined **)(this + 0x48) = &DAT_007cb470;
                    // try { // try from 00448320 to 0054832f has its CatchHandler @ 0044cf60
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 00448344 to 00548357 has its CatchHandler @ 0044f058
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x60);
                    // try { // try from 00448374 to 00548383 has its CatchHandler @ 0044cf58
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 00448398 to 005483a7 has its CatchHandler @ 0044eff4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIViewController::~GUIViewController((GUIViewController *)this);
  return;
}



// Caver::GameOverViewController::~GameOverViewController()

void __thiscall Caver::GameOverViewController::~GameOverViewController(GameOverViewController *this)

{
  ~GameOverViewController(this);
                    // try { // try from 00448438 to 00548447 has its CatchHandler @ 0044ef8c
  operator_delete(this);
  return;
}



// boost::shared_ptr<Caver::GameOverView>::shared_ptr<Caver::GameOverView>(Caver::GameOverView*)



