// Caver::FWShell::ApplicationShouldQuit()
// source: libswordigo_v1.4.12.so.c:55817-55821 (impl)
undefined8 Caver::FWShell::ApplicationShouldQuit(void)

{
  return 1;
}


// Caver::FWShell::FWShell()
// source: libswordigo_v1.4.12.so.c:496869-496896 (impl)
// address: 0x002f5de5
void __thiscall Caver::FWShell::FWShell(FWShell *this)

{
  long lVar1;
  long lVar2;
  FWShell *pFVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0057d6f8 with catch @ 0057d78c
  *(undefined ***)this = &PTR_TouchBegan_007d5220;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  FWShellPreferences::FWShellPreferences((FWShellPreferences *)(this + 0x20));
  pFVar3 = this + 0x50;
  *(undefined8 *)pFVar3 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(FWShell **)(this + 0x60) = pFVar3;
  *(FWShell **)(this + 0x68) = pFVar3;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (FWShell)0x0;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::FWShell::AddArgument(std::string const&)
// source: libswordigo_v1.4.12.so.c:496976-496989 (impl)
void __thiscall Caver::FWShell::AddArgument(FWShell *this,string *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  if (lVar1 != *(long *)(this + 0x18)) {
    FUN_0066a528(lVar1,param_1);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
    return;
  }
  std::vector<>::_M_insert_aux((vector<> *)(this + 8),lVar1,param_1);
  return;
}


// Caver::FWShell::DrawTouches(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:496996-497134 (impl)
// address: 0x002f5ea5
void __thiscall Caver::FWShell::DrawTouches(FWShell *this,RenderingContext *param_1)

{
  FWShellPreferences *pFVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Matrix4 *this_00;
  Matrix4 *this_01;
  FWShell *pFVar6;
  float extraout_s0;
  float fVar7;
  float local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  float afStack_a8 [16];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pFVar1 = (FWShellPreferences *)(this + 0x20);
  iVar3 = FWShellPreferences::Get(pFVar1,0);
                    // try { // try from 0057daf0 to 0067daf7 has its CatchHandler @ 0057dbcc
                    // try { // try from 0057daf8 to 0067db7b has its CatchHandler @ 0057dbe4
  iVar4 = FWShellPreferences::Get(pFVar1,1);
  iVar5 = FWShellPreferences::Get(pFVar1,2);
  this_00 = (Matrix4 *)FWShellPreferences::Get(pFVar1,3);
  Matrix4::Ortho(this_00,0.0,(float)iVar4,(float)iVar3,0.0,-1.0,1.0);
  uStack_c0 = CONCAT44((float)iVar4 * 0.5,(float)iVar3 * 0.5);
  uStack_e8 = 0;
  uStack_e4 = 0;
  local_f0 = 1.0;
  uStack_ec = 0;
                    // try { // try from 0057db7c to 0067dc07 has its CatchHandler @ 0057d8f4
  local_b8 = 0x3f80000000000000;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_dc = 0x3f800000;
  local_c8 = 0x3f800000;
  uStack_d0 = 0;
  C_Matrix4Mul(afStack_a8,&local_f0,afStack_a8);
  this_01 = (Matrix4 *)FWShellPreferences::Get(pFVar1,0);
  Matrix4::RotationZ(this_01,extraout_s0);
  C_Matrix4Mul(afStack_a8,&local_f0,afStack_a8);
  fVar7 = (float)FWShellPreferences::Get(pFVar1,1);
                    // catch() { ... } // from try @ 0057daf0 with catch @ 0057dbcc
  uStack_dc = FWShellPreferences::Get(pFVar1,1);
  uStack_e4 = 0;
  local_e0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_d0 = 0;
  uStack_d8 = 0;
                    // catch() { ... } // from try @ 0057da2c with catch @ 0057dbe4
                    // catch() { ... } // from try @ 0057daf8 with catch @ 0057dbe4
  local_b8 = 0x3f80000000000000;
  uStack_c0 = 0;
  local_c8 = 0x3f800000;
  local_f0 = fVar7;
  C_Matrix4Mul(afStack_a8,&local_f0,afStack_a8);
                    // try { // try from 0057dc08 to 0067dc2f has its CatchHandler @ 0057dc38
  uStack_c0 = CONCAT44((float)(int)this_00 * -0.5,(float)iVar5 * -0.5);
  uStack_e8 = 0;
  uStack_e4 = 0;
  local_f0 = 1.0;
  uStack_ec = 0;
  local_b8 = 0x3f80000000000000;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_dc = 0x3f800000;
                    // try { // try from 0057dc30 to 0067dc3b has its CatchHandler @ 0057d8f4
  local_c8 = 0x3f800000;
  uStack_d0 = 0;
                    // catch() { ... } // from try @ 0057dc08 with catch @ 0057dc38
  C_Matrix4Mul(afStack_a8,&local_f0,afStack_a8);
  glMatrixMode(0x1701);
  glPushMatrix();
  glLoadMatrixf(afStack_a8);
  glMatrixMode(0x1700);
  glLoadIdentity();
  local_f0 = -1.7014636e+38;
  RenderingContext::SetColor(param_1,(Color *)&local_f0);
  glEnableClientState(0x8074);
  pFVar6 = *(FWShell **)(this + 0x60);
  local_f0 = SUB84(pFVar6,0);
  uStack_ec = (undefined4)((ulong)pFVar6 >> 0x20);
                    // try { // try from 0057dc80 to 0067dcc3 has its CatchHandler @ 0057dc80
                    // catch() { ... } // from try @ 0057dc80 with catch @ 0057dc80
                    // catch() { ... } // from try @ 0057dcd0 with catch @ 0057dc80
                    // catch() { ... } // from try @ 0057ddcc with catch @ 0057dc80
  while (this + 0x50 != pFVar6) {
    glPushMatrix();
    glTranslatef(*(undefined4 *)(pFVar6 + 0x28),*(undefined4 *)(pFVar6 + 0x2c),0);
    glScalef(0x40000000,0x40000000,0x3f800000);
                    // try { // try from 0057dd08 to 0067dd13 has its CatchHandler @ 0057df40
                    // try { // try from 0057dcc4 to 0067dccf has its CatchHandler @ 0057e080
    if (((DAT_007e9d60 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_007e9d60), iVar3 != 0)) {
                    // try { // try from 0057dcd0 to 0067dd07 has its CatchHandler @ 0057dc80
      uRam00000000007e9d48 = 0xbf8000003f800000;
      _DAT_007e9d40 = 0xbf800000bf800000;
      uRam00000000007e9d58 = 0x3f8000003f800000;
      _DAT_007e9d50 = 0x3f800000bf800000;
      __cxa_guard_release(&DAT_007e9d60);
    }
    glVertexPointer(2,0x1406,8,&DAT_007e9d40);
    glDrawArrays(5,0,4);
    glPopMatrix();
    pFVar6 = (FWShell *)FUN_0064c6a0(CONCAT44(uStack_ec,local_f0));
    local_f0 = SUB84(pFVar6,0);
    uStack_ec = (undefined4)((ulong)pFVar6 >> 0x20);
                    // try { // try from 0057dd4c to 0067dd5f has its CatchHandler @ 0057df3c
  }
  glDisableClientState(0x8074);
  glColor4f(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  glMatrixMode(0x1701);
  glPopMatrix();
                    // try { // try from 0057dd7c to 0067ddaf has its CatchHandler @ 0057dfcc
  glMatrixMode(0x1700);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0057ddb0 to 0067ddcb has its CatchHandler @ 0057df78
  __stack_chk_fail();
}



// Caver::FWShell::TouchBegan(Caver::FWTouch const&)



// Caver::FWShell::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:497135-497146 (impl)
// address: 0x002f6165
undefined8 __thiscall Caver::FWShell::TouchBegan(FWShell *this,FWTouch *param_1)

{
  std::_Rb_tree<>::_M_insert_unique((_Rb_tree<> *)(this + 0x48),param_1);
                    // try { // try from 0057ddcc to 0067e0ef has its CatchHandler @ 0057dc80
  return 1;
}



// Caver::FWShell::TouchMoved(Caver::FWTouch const&)



// Caver::FWShell::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:497147-497180 (impl)
// address: 0x002f61a1
undefined8 __thiscall Caver::FWShell::TouchMoved(FWShell *this,FWTouch *param_1)

{
  FWShell *pFVar1;
  FWShell *pFVar2;
  FWShell *pFVar3;
  FWShell *pFVar4;
  
  pFVar4 = *(FWShell **)(this + 0x58);
  pFVar1 = this + 0x50;
  if (pFVar4 != (FWShell *)0x0) {
    pFVar3 = pFVar1;
    do {
      pFVar2 = pFVar4 + 0x18;
      if (*(ulong *)param_1 <= *(ulong *)(pFVar4 + 0x20)) {
        pFVar3 = pFVar4;
        pFVar2 = pFVar4 + 0x10;
      }
      pFVar4 = *(FWShell **)pFVar2;
    } while (pFVar4 != (FWShell *)0x0);
    if (pFVar3 != pFVar1) {
      pFVar4 = pFVar1;
      if (*(ulong *)(pFVar3 + 0x20) <= *(ulong *)param_1) {
        pFVar4 = pFVar3;
      }
      if (pFVar4 != pFVar1) {
        std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x48),param_1);
        std::_Rb_tree<>::_M_insert_unique((_Rb_tree<> *)(this + 0x48),param_1);
        return 1;
      }
    }
  }
  return 0;
}


// Caver::FWShell::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:497186-497219 (impl)
// address: 0x002f6235
undefined8 __thiscall Caver::FWShell::TouchEnded(FWShell *this,FWTouch *param_1)

{
  FWShell *pFVar1;
  FWShell *pFVar2;
  FWShell *pFVar3;
  FWShell *pFVar4;
  
  pFVar4 = *(FWShell **)(this + 0x58);
  pFVar1 = this + 0x50;
  if (pFVar4 != (FWShell *)0x0) {
    pFVar3 = pFVar1;
    do {
      pFVar2 = pFVar4 + 0x18;
      if (*(ulong *)param_1 <= *(ulong *)(pFVar4 + 0x20)) {
        pFVar3 = pFVar4;
        pFVar2 = pFVar4 + 0x10;
      }
      pFVar4 = *(FWShell **)pFVar2;
    } while (pFVar4 != (FWShell *)0x0);
    if (pFVar3 != pFVar1) {
      pFVar4 = pFVar1;
      if (*(ulong *)(pFVar3 + 0x20) <= *(ulong *)param_1) {
        pFVar4 = pFVar3;
      }
      if (pFVar4 != pFVar1) {
        std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x48),param_1);
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


// Caver::FWShell::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:497225-497260 (impl)
// address: 0x002f6285
undefined8 __thiscall Caver::FWShell::TouchCancelled(FWShell *this,FWTouch *param_1)

{
  FWShell *pFVar1;
  FWShell *pFVar2;
  FWShell *pFVar3;
  FWShell *pFVar4;
  
  pFVar4 = *(FWShell **)(this + 0x58);
  pFVar1 = this + 0x50;
  if (pFVar4 != (FWShell *)0x0) {
    pFVar3 = pFVar1;
    do {
      pFVar2 = pFVar4 + 0x18;
      if (*(ulong *)param_1 <= *(ulong *)(pFVar4 + 0x20)) {
        pFVar3 = pFVar4;
        pFVar2 = pFVar4 + 0x10;
      }
      pFVar4 = *(FWShell **)pFVar2;
    } while (pFVar4 != (FWShell *)0x0);
                    // catch() { ... } // from try @ 0057dd4c with catch @ 0057df3c
    if (pFVar3 != pFVar1) {
                    // catch() { ... } // from try @ 0057dd08 with catch @ 0057df40
      pFVar4 = pFVar1;
      if (*(ulong *)(pFVar3 + 0x20) <= *(ulong *)param_1) {
        pFVar4 = pFVar3;
      }
      if (pFVar4 != pFVar1) {
        std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x48),param_1);
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


// Caver::FWShell::InitApplication()
// source: libswordigo_v1.4.12.so.c:497266-497270 (impl)
void Caver::FWShell::InitApplication(void)

{
  return;
}


// Caver::FWShell::QuitApplication()
// source: libswordigo_v1.4.12.so.c:497276-497280 (impl)
void Caver::FWShell::QuitApplication(void)

{
  return;
}


// Caver::FWShell::SuspendApplication(bool)
// source: libswordigo_v1.4.12.so.c:497286-497290 (impl)
bool Caver::FWShell::SuspendApplication(bool param_1)

{
  return param_1;
}


// Caver::FWShell::ResumeApplication()
// source: libswordigo_v1.4.12.so.c:497296-497300 (impl)
void Caver::FWShell::ResumeApplication(void)

{
  return;
}


// Caver::FWShell::InitView()
// source: libswordigo_v1.4.12.so.c:497306-497310 (impl)
void Caver::FWShell::InitView(void)

{
  return;
}


// Caver::FWShell::ReleaseView()
// source: libswordigo_v1.4.12.so.c:497316-497320 (impl)
void Caver::FWShell::ReleaseView(void)

{
  return;
}


// Caver::FWShell::Update(float)
// source: libswordigo_v1.4.12.so.c:497326-497330 (impl)
void Caver::FWShell::Update(float param_1)

{
  return;
}


// Caver::FWShell::Render(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:497336-497340 (impl)
void Caver::FWShell::Render(RenderingContext *param_1)

{
  return;
}


