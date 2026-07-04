// Caver::GUITextBubble::GUITextBubble()
// source: libswordigo_v1.4.12.so.c:532142-532166 (impl)
// address: 0x0030bfed
void __thiscall Caver::GUITextBubble::GUITextBubble(GUITextBubble *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 8) = 0x7f7fffff7f7fffff;
  *(undefined8 *)this = 0xfefffffffeffffff;
  this[0x20] = (GUITextBubble)0x1;
  *(undefined8 *)(this + 0x78) = 0x4170000041300000;
  *(undefined8 *)(this + 0x70) = 0x4170000041300000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined2 *)(this + 0x90) = 0;
  *(undefined1 **)(this + 0x28) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x88) = 0x3d4ccccd00000000;
  *(undefined4 *)(this + 0x94) = 0x7f7fffff;
  return;
}


// Caver::GUITextBubble::SetMaxBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:532172-532184 (impl)
// address: 0x0030c065
void __thiscall Caver::GUITextBubble::SetMaxBounds(GUITextBubble *this,Rectangle *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined8 *)param_1;
  this[0x20] = (GUITextBubble)0x1;
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar1;
  return;
}


// Caver::GUITextBubble::SetText(std::string const&, Caver::Color const&, float)
// source: libswordigo_v1.4.12.so.c:532354-532482 (impl)
void __thiscall
Caver::GUITextBubble::SetText(GUITextBubble *this,string *param_1,Color *param_2,float param_3)

{
  long lVar1;
  FontText *pFVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  FontText *local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005aa21c to 006aa22f has its CatchHandler @ 005aa3ac
  FUN_0066a6a8(this + 0x28);
  pFVar2 = *(FontText **)(this + 0x60);
                    // try { // try from 005aa230 to 006aa2c7 has its CatchHandler @ 005aa148
  if (pFVar2 == (FontText *)0x0) {
    pFVar2 = operator_new(0xf0);
    *(undefined4 *)(pFVar2 + 0x10) = 0xff000000;
    pFVar2[0x2c] = (FontText)0xff;
    *(undefined4 *)(pFVar2 + 0xe8) = 0xffffffff;
    *(undefined4 *)(pFVar2 + 0x28) = 0;
    *(undefined4 *)(pFVar2 + 0x88) = 0;
    pFVar2[0xa8] = (FontText)0x0;
    *(undefined8 *)(pFVar2 + 0xa0) = 0;
    *(undefined4 *)(pFVar2 + 0x50) = 0;
    *(undefined8 *)(pFVar2 + 0xe0) = 0;
    *(undefined8 *)(pFVar2 + 8) = 0;
    *(undefined8 *)pFVar2 = 0;
    *(undefined8 *)(pFVar2 + 0x20) = 0;
    *(undefined8 *)(pFVar2 + 0x18) = 0;
    *(undefined8 *)(pFVar2 + 0x80) = 0;
    *(undefined8 *)(pFVar2 + 0x78) = 0;
    *(undefined8 *)(pFVar2 + 0x70) = 0;
    *(undefined8 *)(pFVar2 + 0x68) = 0;
    *(undefined8 *)(pFVar2 + 0x60) = 0;
    *(undefined8 *)(pFVar2 + 0x58) = 0;
    *(undefined8 *)(pFVar2 + 0x98) = 0;
    *(undefined8 *)(pFVar2 + 0x90) = 0;
    *(undefined8 *)(pFVar2 + 0x38) = 0;
    *(undefined8 *)(pFVar2 + 0x30) = 0;
    *(undefined8 *)(pFVar2 + 0x48) = 0;
    *(undefined8 *)(pFVar2 + 0x40) = 0;
    *(undefined8 *)(pFVar2 + 200) = 0;
    *(undefined8 *)(pFVar2 + 0xc0) = 0;
    *(undefined8 *)(pFVar2 + 0xd8) = 0;
    *(undefined8 *)(pFVar2 + 0xd0) = 0;
    *(undefined8 *)(pFVar2 + 0xb8) = 0;
    *(undefined8 *)(pFVar2 + 0xb0) = 0;
    local_68 = pFVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pFVar2);
    boost::detail::sp_enable_shared_from_this(&local_68,pFVar2,pFVar2);
    pFVar2 = *(FontText **)(this + 0x60);
    plVar4 = *(long **)(this + 0x68);
                    // try { // try from 005aa2c8 to 006aa2db has its CatchHandler @ 005aa3a8
    *(FontText **)(this + 0x60) = local_68;
    *(long **)(this + 0x68) = local_60;
    local_68 = pFVar2;
    local_60 = plVar4;
                    // try { // try from 005aa2dc to 006aa3b3 has its CatchHandler @ 005aa148
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    puVar5 = *(undefined8 **)(this + 0x60);
    Font::DefaultFont();
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
    plVar4 = (long *)puVar5[1];
    *puVar5 = local_68;
    puVar5[1] = local_60;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    plVar4 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // catch() { ... } // from try @ 005aa2c8 with catch @ 005aa3a8
      (**(code **)(*local_60 + 0x10))(local_60);
                    // catch() { ... } // from try @ 005aa21c with catch @ 005aa3ac
      lVar3 = plVar4[2];
                    // catch() { ... } // from try @ 005aa170 with catch @ 005aa3b0
                    // catch() { ... } // from try @ 005aa3f0 with catch @ 005aa3b4
                    // catch() { ... } // from try @ 005aa508 with catch @ 005aa3b4
                    // catch() { ... } // from try @ 005aa620 with catch @ 005aa3b4
                    // catch() { ... } // from try @ 005aa6d0 with catch @ 005aa3b4
                    // catch() { ... } // from try @ 005aa884 with catch @ 005aa3b4
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    pFVar2 = *(FontText **)(this + 0x60);
  }
  FontText::Clear(pFVar2);
                    // try { // try from 005aa3dc to 006aa3ef has its CatchHandler @ 005aa88c
  FontText::SetColor(*(FontText **)(this + 0x60),param_2);
  lVar3 = *(long *)(this + 0x60);
                    // try { // try from 005aa3f0 to 006aa49b has its CatchHandler @ 005aa3b4
  *(undefined1 *)(lVar3 + 0x28) = 1;
  *(undefined4 *)(lVar3 + 0x29) = 0xff000000;
  *(undefined8 *)(lVar3 + 0x30) = 0xbf80000000000000;
  local_68 = (FontText *)0x0;
  FontText::AddText(*(FontText **)(this + 0x60),param_1,param_3,(Vector2 *)&local_68);
  FontText::AlignHorizontally(*(FontText **)(this + 0x60),4);
  this[0x20] = (GUITextBubble)0x1;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005aa678)


// Caver::GUITextBubble::SetShowsIndicatorWhenFinished(bool)
// source: libswordigo_v1.4.12.so.c:532485-532579 (impl)
// address: 0x0030c335
void __thiscall
Caver::GUITextBubble::SetShowsIndicatorWhenFinished(GUITextBubble *this,bool param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  Sprite *pSVar7;
  long lVar8;
  undefined1 auStack_60 [8];
  long *local_58 [2];
  Sprite *local_48;
  long *local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((((GUITextBubble)param_1 != this[0x90]) && (this[0x90] = (GUITextBubble)param_1, param_1)) &&
     (*(long *)(this + 0x50) == 0)) {
    psVar6 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_48,"textbubble_indicator",auStack_60);
    TextureLibrary::TextureForName(psVar6,SUB81(&local_48,0));
    if (local_48 + -0x18 != (Sprite *)&DAT_007fd2e0) {
      pSVar7 = local_48 + -8;
      do {
        iVar4 = *(int *)pSVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pSVar7,0x10);
        if (bVar3) {
          *(int *)pSVar7 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_48 + -0x18);
      }
    }
    pSVar7 = operator_new(0x58);
    *(undefined4 *)(pSVar7 + 0x30) = 0;
    pSVar7[0x50] = (Sprite)0x0;
    *(undefined8 *)(pSVar7 + 0x38) = 0;
    *(undefined8 *)(pSVar7 + 0x18) = 0;
    *(undefined8 *)(pSVar7 + 0x10) = 0;
    *(undefined8 *)(pSVar7 + 0x28) = 0;
    *(undefined8 *)(pSVar7 + 0x20) = 0;
    *(undefined8 *)(pSVar7 + 8) = 0;
    *(undefined8 *)pSVar7 = 0;
    *(undefined8 *)(pSVar7 + 0x48) = 0;
    *(undefined8 *)(pSVar7 + 0x40) = 0;
    local_48 = pSVar7;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pSVar7);
    boost::detail::sp_enable_shared_from_this(&local_48,pSVar7,pSVar7);
    pSVar7 = *(Sprite **)(this + 0x50);
    plVar1 = *(long **)(this + 0x58);
                    // try { // try from 005aa5b4 to 006aa5b7 has its CatchHandler @ 005aa7e4
    *(Sprite **)(this + 0x50) = local_48;
    *(long **)(this + 0x58) = local_40;
    if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      local_48 = pSVar7;
      local_40 = plVar1;
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar8 = plVar1[2];
      plVar1[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
                    // try { // try from 005aa60c to 006aa61f has its CatchHandler @ 005aa7e0
    local_40 = *(long **)((long)local_58[0] + 0x54);
    local_48 = (Sprite *)0x0;
                    // try { // try from 005aa620 to 006aa6cb has its CatchHandler @ 005aa3b4
    Sprite::InitWithTexture
              (*(Sprite **)(this + 0x50),(intrusive_ptr *)local_58,(Rectangle *)&local_48);
    this[0x20] = (GUITextBubble)0x1;
    if ((local_58[0] != (long *)0x0) &&
       (iVar4 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_58[0] + 8))();
    }
  }
                    // try { // try from 005aa4f4 to 006aa507 has its CatchHandler @ 005aa834
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005aa508 to 006aa5b3 has its CatchHandler @ 005aa3b4
  return;
}



// Caver::GUITextBubble::FinishShowingText()



// Caver::GUITextBubble::FinishShowingText()
// source: libswordigo_v1.4.12.so.c:532580-532585 (impl)
// address: 0x0030c42d
void __thiscall Caver::GUITextBubble::FinishShowingText(GUITextBubble *this)

{
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(*(long *)(this + 0x28) + -0x18);
  return;
}


// Caver::GUITextBubble::Update(float)
// source: libswordigo_v1.4.12.so.c:532591-532654 (impl)
// address: 0x0030c437
void __thiscall Caver::GUITextBubble::Update(GUITextBubble *this,float param_1)

{
  char *pcVar1;
  long lVar2;
  GUITextBubble *pGVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  
  pGVar3 = this + 0x28;
  lVar2 = *(long *)pGVar3;
  uVar4 = *(ulong *)(this + 0x80);
  if (uVar4 < *(ulong *)(lVar2 + -0x18)) {
    do {
                    // catch() { ... } // from try @ 005aa6cc with catch @ 005aa790
      uVar5 = uVar4;
      if (-1 < *(int *)(lVar2 + -8)) {
        FUN_00668ea8(pGVar3);
        lVar2 = *(long *)(this + 0x28);
        uVar5 = *(ulong *)(this + 0x80);
      }
      pcVar1 = (char *)(lVar2 + uVar4);
      uVar4 = uVar5;
      if (*pcVar1 != ' ') {
                    // try { // try from 005aa7b4 to 006aa883 has its CatchHandler @ 005aa888
        if (-1 < *(int *)(lVar2 + -8)) {
          FUN_00668ea8(pGVar3);
          lVar2 = *(long *)(this + 0x28);
          uVar4 = *(ulong *)(this + 0x80);
        }
        if (*(char *)(lVar2 + uVar5) != '\n') break;
      }
                    // catch() { ... } // from try @ 005aa60c with catch @ 005aa7e0
      uVar4 = uVar4 + 1;
                    // catch() { ... } // from try @ 005aa5b4 with catch @ 005aa7e4
      *(ulong *)(this + 0x80) = uVar4;
    } while (uVar4 < *(ulong *)(lVar2 + -0x18));
  }
  if (uVar4 < *(ulong *)(lVar2 + -0x18)) {
    fVar6 = *(float *)(this + 0x88);
    *(float *)(this + 0x88) = fVar6 + param_1;
    if (*(float *)(this + 0x8c) < fVar6 + param_1) {
      *(undefined4 *)(this + 0x88) = 0;
      *(ulong *)(this + 0x80) = uVar4 + 1;
    }
  }
  else {
                    // catch() { ... } // from try @ 005aa4f4 with catch @ 005aa834
                    // catch() { ... } // from try @ 005aa49c with catch @ 005aa838
    if ((this[0x90] != (GUITextBubble)0x0) &&
       (fVar6 = *(float *)(this + 0x94), *(float *)(this + 0x94) = fVar6 + param_1,
       0.5 <= fVar6 + param_1)) {
      *(undefined4 *)(this + 0x94) = 0;
      this[0x91] = (GUITextBubble)((byte)this[0x91] ^ 1);
    }
  }
  return;
}



// Caver::GUITextBubble::Draw(Caver::RenderingContext*)



// Caver::GUITextBubble::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:532655-532715 (impl)
// address: 0x0030c4f9
void __thiscall Caver::GUITextBubble::Draw(GUITextBubble *this,RenderingContext *param_1)

{
  long lVar1;
  long lVar2;
  Color local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005aa884 to 006aa897 has its CatchHandler @ 005aa3b4
                    // catch() { ... } // from try @ 005aa7b4 with catch @ 005aa888
                    // catch() { ... } // from try @ 005aa3dc with catch @ 005aa88c
  if (this[0x20] != (GUITextBubble)0x0) {
                    // catch() { ... } // from try @ 005aa8f0 with catch @ 005aa898
                    // catch() { ... } // from try @ 005aaa04 with catch @ 005aa898
                    // catch() { ... } // from try @ 005aab04 with catch @ 005aa898
                    // catch() { ... } // from try @ 005aabf0 with catch @ 005aa898
                    // catch() { ... } // from try @ 005aad80 with catch @ 005aa898
    UpdateLayout(this);
    this[0x20] = (GUITextBubble)0x0;
  }
  if (*(GUIRoundedRect **)(this + 0x30) != (GUIRoundedRect *)0x0) {
    GUIRoundedRect::Draw(*(GUIRoundedRect **)(this + 0x30),param_1);
  }
  if (*(long *)(this + 0x40) != 0) {
    RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 005aa8cc to 006aa8df has its CatchHandler @ 005aae70
    RenderingContext::SetDefaultBlendFunc(param_1);
    RenderingContext::UseProgram(param_1,3);
                    // try { // try from 005aa8e0 to 006aa8ef has its CatchHandler @ 005aae00
    Sprite::Draw(*(Sprite **)(this + 0x40),param_1);
  }
  if (*(FontText **)(this + 0x60) != (FontText *)0x0) {
                    // try { // try from 005aa8f0 to 006aa9df has its CatchHandler @ 005aa898
    FontText::DrawSubstring(*(FontText **)(this + 0x60),param_1,0,*(ulong *)(this + 0x80));
  }
  if (this[0x91] != (GUITextBubble)0x0) {
    RenderingContext::UseProgram(param_1,1);
    lVar2 = *(long *)(this + 0x60);
    local_40 = *(Color *)(lVar2 + 0x10);
    local_3f = *(undefined1 *)(lVar2 + 0x11);
    local_3e = *(undefined1 *)(lVar2 + 0x12);
    local_3d = *(undefined1 *)(lVar2 + 0x13);
    RenderingContext::SetColor(param_1,&local_40);
    Sprite::Draw(*(Sprite **)(this + 0x50),param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUITextBubble::UpdateLayoutIfNeeded()



// Caver::GUITextBubble::UpdateLayoutIfNeeded()
// source: libswordigo_v1.4.12.so.c:532716-532724 (impl)
// address: 0x0030c5b1
void __thiscall Caver::GUITextBubble::UpdateLayoutIfNeeded(GUITextBubble *this)

{
  if (this[0x20] != (GUITextBubble)0x0) {
    UpdateLayout(this);
    this[0x20] = (GUITextBubble)0x0;
  }
  return;
}


// Caver::GUITextBubble::UpdateLayout()
// source: libswordigo_v1.4.12.so.c:532730-532839 (impl)
// address: 0x0030c5cd
void __thiscall Caver::GUITextBubble::UpdateLayout(GUITextBubble *this)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong local_60;
  ulong local_50;
  ulong local_48;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(this + 0x60);
                    // try { // try from 005aa9e0 to 006aa9f3 has its CatchHandler @ 005aadfc
  fVar9 = *(float *)(lVar2 + 0x40) - *(float *)(this + 0x70);
                    // try { // try from 005aa9f4 to 006aaa03 has its CatchHandler @ 005aadc4
  fVar8 = *(float *)(lVar2 + 0x44) - *(float *)(this + 0x74);
                    // try { // try from 005aaa04 to 006aaadf has its CatchHandler @ 005aa898
  fVar7 = (*(float *)(this + 0x78) +
          fVar9 + ((*(float *)(lVar2 + 0x40) + *(float *)(lVar2 + 0x48)) - fVar9)) - fVar9;
  if (0.01 < 60.0 - fVar7) {
    fVar5 = (60.0 - fVar7) * 0.5;
    fVar7 = fVar9 + fVar7;
    fVar9 = (float)(int)(fVar9 - fVar5);
    fVar7 = (float)(int)(fVar5 + fVar9 + (fVar7 - fVar9)) - fVar9;
  }
  fVar5 = (*(float *)(this + 0x7c) +
          fVar8 + ((*(float *)(lVar2 + 0x44) + *(float *)(lVar2 + 0x4c)) - fVar8)) - fVar8;
  if (*(long *)(this + 0x30) == 0) {
    *(float *)(this + 0x10) = fVar9;
    *(float *)(this + 0x14) = fVar8;
    *(float *)(this + 0x18) = fVar7;
    *(float *)(this + 0x1c) = fVar5;
    lVar2 = *(long *)(this + 0x50);
    goto joined_r0x005aaa8c;
  }
  Vector2::Rounded();
  local_48 = local_50;
  fVar6 = *(float *)this;
  fVar3 = (float)local_50;
  local_40 = fVar7;
  fStack_3c = fVar5;
  if (fVar6 <= fVar3) {
    fVar6 = fVar6 + *(float *)(this + 8);
                    // try { // try from 005aaaf4 to 006aab03 has its CatchHandler @ 005aad88
    if (fVar6 < fVar7 + fVar3) {
                    // try { // try from 005aab04 to 006aabeb has its CatchHandler @ 005aa898
      if (fVar6 <= 40.0) {
        fVar6 = 40.0;
      }
      fVar7 = fVar6 - (fVar7 + fVar3);
      if (0.0 < fVar7) {
        fVar7 = 0.0;
      }
      goto LAB_005aab14;
    }
  }
  else {
    if (-50.0 < fVar6) {
      fVar6 = -50.0;
    }
                    // try { // try from 005aaae0 to 006aaaf3 has its CatchHandler @ 005aadc0
    fVar7 = fVar6 - fVar3;
    if (fVar6 - fVar3 <= 0.0) {
      fVar7 = 0.0;
    }
LAB_005aab14:
    local_50 = (ulong)(uint)fVar7;
    Rectangle::Translate((Rectangle *)&local_48,(Vector2 *)&local_50);
  }
  GUIRoundedRect::CreateWithOuterBounds(*(GUIRoundedRect **)(this + 0x30),(Rectangle *)&local_48);
  local_50 = CONCAT44(((float)((ulong)*(undefined8 *)(*(long *)(this + 0x30) + 0xc) >> 0x20) - fVar8
                      ) + 1.0,((float)*(undefined8 *)(*(long *)(this + 0x30) + 0xc) - fVar9) + 0.0);
  Vector2::Rounded();
  local_50 = local_60;
  FontText::Translate(*(FontText **)(this + 0x60),(Vector2 *)&local_50);
  uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0xc);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(*(long *)(this + 0x30) + 0x14);
  *(undefined8 *)(this + 0x10) = uVar4;
  lVar2 = *(long *)(this + 0x50);
joined_r0x005aaa8c:
  if (lVar2 != 0) {
    Vector2::Rounded();
    uVar4 = *(undefined8 *)(*(Sprite **)(this + 0x50) + 8);
    local_50 = CONCAT44((float)(local_48 >> 0x20) - (float)((ulong)uVar4 >> 0x20),
                        (float)local_48 - (float)uVar4);
    Sprite::Translate(*(Sprite **)(this + 0x50),(Vector2 *)&local_50);
  }
                    // try { // try from 005aabec to 006aabef has its CatchHandler @ 005aad34
                    // try { // try from 005aabf0 to 006aad57 has its CatchHandler @ 005aa898
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::shared_count::shared_count<Caver::GUIRoundedRect>(Caver::GUIRoundedRect*)



