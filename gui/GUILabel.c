// Caver::GUILabel::GUILabel()
// source: libswordigo_v1.4.12.so.c:517014-517151 (impl)
// address: 0x003025d9
void __thiscall Caver::GUILabel::GUILabel(GUILabel *this)

{
  long *plVar1;
  long lVar2;
  FontText *pFVar3;
  long lVar4;
  FontText *local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 005977dc to 00697803 has its CatchHandler @ 005978dc
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d5f20;
                    // try { // try from 00597824 to 0069784b has its CatchHandler @ 005978d4
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0x400000000;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  this[0x138] = (GUILabel)0x0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x140] = (GUILabel)0x0;
  *(undefined4 *)(this + 0x108) = 0xff000000;
  *(undefined1 **)(this + 0x100) = &DAT_007fd2f8;
  this[0xe5] = (GUILabel)0x0;
  pFVar3 = operator_new(0xf0);
  pFVar3[0x2c] = (FontText)0xff;
  *(undefined4 *)(pFVar3 + 0xe8) = 0xffffffff;
  *(undefined4 *)(pFVar3 + 0x10) = 0xff000000;
                    // try { // try from 00597878 to 0069789f has its CatchHandler @ 00597a7c
  *(undefined4 *)(pFVar3 + 0x28) = 0;
  *(undefined4 *)(pFVar3 + 0x88) = 0;
  *(undefined8 *)(pFVar3 + 0xa0) = 0;
  pFVar3[0xa8] = (FontText)0x0;
  *(undefined4 *)(pFVar3 + 0x50) = 0;
  *(undefined8 *)(pFVar3 + 0xe0) = 0;
  *(undefined8 *)(pFVar3 + 8) = 0;
  *(undefined8 *)pFVar3 = 0;
  *(undefined8 *)(pFVar3 + 0x20) = 0;
  *(undefined8 *)(pFVar3 + 0x18) = 0;
  *(undefined8 *)(pFVar3 + 0x80) = 0;
  *(undefined8 *)(pFVar3 + 0x78) = 0;
                    // try { // try from 005978a0 to 0069791f has its CatchHandler @ 00597704
  *(undefined8 *)(pFVar3 + 0x70) = 0;
  *(undefined8 *)(pFVar3 + 0x68) = 0;
  *(undefined8 *)(pFVar3 + 0x60) = 0;
  *(undefined8 *)(pFVar3 + 0x58) = 0;
  *(undefined8 *)(pFVar3 + 0x98) = 0;
  *(undefined8 *)(pFVar3 + 0x90) = 0;
  *(undefined8 *)(pFVar3 + 0x38) = 0;
  *(undefined8 *)(pFVar3 + 0x30) = 0;
  *(undefined8 *)(pFVar3 + 0x48) = 0;
  *(undefined8 *)(pFVar3 + 0x40) = 0;
  *(undefined8 *)(pFVar3 + 200) = 0;
  *(undefined8 *)(pFVar3 + 0xc0) = 0;
  *(undefined8 *)(pFVar3 + 0xd8) = 0;
  *(undefined8 *)(pFVar3 + 0xd0) = 0;
  *(undefined8 *)(pFVar3 + 0xb8) = 0;
  *(undefined8 *)(pFVar3 + 0xb0) = 0;
  local_58 = pFVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_50,pFVar3);
  boost::detail::sp_enable_shared_from_this(&local_58,pFVar3,pFVar3);
  pFVar3 = *(FontText **)(this + 0x120);
  plVar1 = *(long **)(this + 0x128);
                    // catch() { ... } // from try @ 00597824 with catch @ 005978d4
                    // catch() { ... } // from try @ 005977dc with catch @ 005978dc
  *(FontText **)(this + 0x120) = local_58;
  *(long **)(this + 0x128) = local_50;
  local_58 = pFVar3;
  local_50 = plVar1;
                    // catch() { ... } // from try @ 00597794 with catch @ 005978ec
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 0059774c with catch @ 005978fc
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 00597920 to 006979d7 has its CatchHandler @ 00597aa0
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILabel::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUILabel::DrawRect
          (GUILabel *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  Matrix4 local_90 [72];
  long local_48;
  
                    // catch() { ... } // from try @ 00597920 with catch @ 00597aa0
                    // catch() { ... } // from try @ 00597a90 with catch @ 00597aa0
                    // catch() { ... } // from try @ 00597ac0 with catch @ 00597aac
  lVar1 = tpidr_el0;
                    // try { // try from 00597abc to 00697abf has its CatchHandler @ 00597ad0
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00597ac0 to 00697ae3 has its CatchHandler @ 00597aac
                    // catch() { ... } // from try @ 00597abc with catch @ 00597ad0
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  local_90._40_8_ = Matrix4::identityMatrix._40_8_;
  local_90._32_8_ = Matrix4::identityMatrix._32_8_;
  local_90._56_8_ = Matrix4::identityMatrix._56_8_;
  local_90._48_8_ = Matrix4::identityMatrix._48_8_;
  local_90._8_8_ = Matrix4::identityMatrix._8_8_;
  local_90._0_8_ = Matrix4::identityMatrix._0_8_;
  local_90._24_8_ = Matrix4::identityMatrix._24_8_;
  local_90._16_8_ = Matrix4::identityMatrix._16_8_;
  RenderingContext::SetMatrix(param_1,local_90);
  FontText::Draw(*(FontText **)(this + 0x120),param_1);
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILabel::UpdateText()



// Caver::GUILabel::UpdateText()
// source: libswordigo_v1.4.12.so.c:517152-517291 (impl)
// address: 0x00302741
void __thiscall Caver::GUILabel::UpdateText(GUILabel *this)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  FontText *this_00;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(this + 0xf0);
  if (lVar4 == 0) {
    Font::SystemFont();
    if (local_40 != (long *)0x0) {
                    // try { // try from 00597b98 to 00697bc7 has its CatchHandler @ 00597b98
                    // catch() { ... } // from try @ 00597b98 with catch @ 00597b98
                    // catch() { ... } // from try @ 00597bcc with catch @ 00597b98
                    // catch() { ... } // from try @ 00597cf0 with catch @ 00597b98
                    // catch() { ... } // from try @ 00597d9c with catch @ 00597b98
                    // catch() { ... } // from try @ 00597e2c with catch @ 00597b98
                    // catch() { ... } // from try @ 00597ebc with catch @ 00597b98
                    // catch() { ... } // from try @ 00597ff8 with catch @ 00597b98
      local_40[1] = local_40[1] + 1;
    }
    plVar6 = *(long **)(this + 0xf8);
    *(undefined8 *)(this + 0xf0) = local_48;
    *(long **)(this + 0xf8) = local_40;
    if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
                    // try { // try from 00597bc8 to 00697bcb has its CatchHandler @ 00598008
      lVar4 = plVar6[2];
                    // try { // try from 00597bcc to 00697caf has its CatchHandler @ 00597b98
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = local_40[2];
      local_40[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    lVar4 = *(long *)(this + 0xf0);
    if (lVar4 != 0) goto LAB_00597c38;
  }
  else {
LAB_00597c38:
    if (*(long *)(*(long *)(this + 0x100) + -0x18) != 0) {
      plVar6 = *(long **)(this + 0x120);
      if (lVar4 != *plVar6) {
        lVar5 = *(long *)(this + 0xf8);
        if (lVar5 != 0) {
          *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
        }
        plVar7 = (long *)plVar6[1];
        *plVar6 = lVar4;
        plVar6[1] = lVar5;
        if ((plVar7 != (long *)0x0) && (lVar4 = plVar7[1], plVar7[1] = lVar4 + -1, lVar4 + -1 == 0))
        {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar4 = plVar7[2];
          plVar7[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
                    // try { // try from 00597cb0 to 00697cef has its CatchHandler @ 00597f14
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
      FontText::SetColor(*(FontText **)(this + 0x120),(Color *)(this + 0x108));
      lVar4 = *(long *)(this + 0x110);
      if (lVar4 != 0) {
        lVar5 = *(long *)(this + 0x118);
        lVar1 = *(long *)(this + 0x120);
        if (lVar5 != 0) {
          *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
        }
        plVar6 = *(long **)(lVar1 + 0x20);
        *(long *)(lVar1 + 0x18) = lVar4;
        *(long *)(lVar1 + 0x20) = lVar5;
                    // try { // try from 00597cf0 to 00697d87 has its CatchHandler @ 00597b98
        if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0))
        {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar4 = plVar6[2];
          plVar6[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
      if (this[0x140] != (GUILabel)0x0) {
        lVar4 = *(long *)(this + 0x120);
        uVar2 = *(undefined4 *)(this + 0x141);
        *(undefined1 *)(lVar4 + 0x28) = 1;
        *(undefined4 *)(lVar4 + 0x29) = uVar2;
        *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(this + 0x148);
      }
      this_00 = *(FontText **)(this + 0x120);
      *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(this + 0x13c);
      FontText::Clear(this_00);
      if (this[0x138] == (GUILabel)0x0) {
                    // try { // try from 00597d88 to 00697d9b has its CatchHandler @ 00597fc8
        fVar8 = 0.0;
      }
      else {
        fVar8 = *(float *)(this + 0x8c);
      }
      local_48 = 0;
      FontText::AddText(*(FontText **)(this + 0x120),(string *)(this + 0x100),fVar8,
                        (Vector2 *)&local_48);
      goto LAB_00597d9c;
    }
  }
  FontText::Clear(*(FontText **)(this + 0x120));
LAB_00597d9c:
                    // try { // try from 00597d9c to 00697e17 has its CatchHandler @ 00597b98
  UpdateBounds(this);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILabel::UpdateBounds()



// Caver::GUILabel::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:517292-517368 (impl)
// address: 0x0030286d
void __thiscall Caver::GUILabel::UpdateBounds(GUILabel *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  long lVar5;
  FontText *pFVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
                    // try { // try from 00597e2c to 00697ea7 has its CatchHandler @ 00597b98
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  fVar9 = *(float *)(this + 0x84);
  fVar7 = *(float *)(this + 0x88);
  fVar8 = *(float *)(this + 0x8c);
  fVar2 = *(float *)(this + 0x90);
  pFVar6 = *(FontText **)(this + 0x120);
  fVar1 = *(float *)(pFVar6 + 0x48);
  fVar3 = *(float *)(pFVar6 + 0x4c);
  local_68 = fVar9;
  local_64 = fVar7;
  local_60 = fVar8;
  fStack_5c = fVar2;
  FontText::AlignHorizontally(pFVar6,*(undefined4 *)(this + 0x130));
  if (fVar8 < 1.0) {
    fVar8 = 1.0;
    local_60 = 1.0;
  }
  iVar4 = *(int *)(this + 0x130);
  if (iVar4 == 0) {
    fVar9 = *(float *)(*(long *)(this + 0x120) + 0x40);
  }
  else if (iVar4 == 1) {
    fVar9 = *(float *)(*(long *)(this + 0x120) + 0x40) - (fVar8 - fVar1);
  }
  else if (iVar4 == 4) {
                    // try { // try from 00597ea8 to 00697ebb has its CatchHandler @ 00597f60
                    // try { // try from 00597ebc to 00697f33 has its CatchHandler @ 00597b98
    fVar9 = *(float *)(*(long *)(this + 0x120) + 0x40) + (fVar8 - fVar1) * -0.5;
  }
  iVar4 = *(int *)(this + 0x134);
  if (iVar4 == 2) {
    fVar7 = *(float *)(*(long *)(this + 0x120) + 0x44);
  }
  else if (iVar4 == 3) {
                    // try { // try from 00597f34 to 00697ff7 has its CatchHandler @ 00598004
    fVar7 = *(float *)(*(long *)(this + 0x120) + 0x44) - (fVar2 - fVar3);
  }
  else if (iVar4 == 4) {
                    // catch() { ... } // from try @ 00597cb0 with catch @ 00597f14
    fVar7 = *(float *)(*(long *)(this + 0x120) + 0x44) - ((fVar2 - fVar3) * 0.5 + 1.0);
  }
                    // catch() { ... } // from try @ 00597ea8 with catch @ 00597f60
  local_68 = (float)(int)fVar9;
  local_64 = (float)(int)fVar7;
  GUIView::SetBounds((GUIView *)this,(Rectangle *)&local_68);
  if (*(long *)(lVar5 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 00597e18 with catch @ 00597f94
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILabel::ClearText()



// Caver::GUILabel::ClearText()
// source: libswordigo_v1.4.12.so.c:517369-517376 (impl)
// address: 0x003029ad
void __thiscall Caver::GUILabel::ClearText(GUILabel *this)

{
                    // catch() { ... } // from try @ 00597d88 with catch @ 00597fc8
  FUN_0066918c(this + 0x100,&DAT_0068fbeb,0);
  FontText::Clear(*(FontText **)(this + 0x120));
  return;
}


// Caver::GUILabel::AddText(std::string const&)
// source: libswordigo_v1.4.12.so.c:517382-517454 (impl)
void __thiscall Caver::GUILabel::AddText(GUILabel *this,string *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  float fVar7;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00597ff8 to 0069801b has its CatchHandler @ 00597b98
                    // catch() { ... } // from try @ 00597f34 with catch @ 00598004
  plVar3 = *(long **)(this + 0x120);
                    // catch() { ... } // from try @ 00597bc8 with catch @ 00598008
  lVar4 = *(long *)(this + 0xf0);
  if (lVar4 != *plVar3) {
    lVar5 = *(long *)(this + 0xf8);
    if (lVar5 != 0) {
      *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
    }
    plVar6 = (long *)plVar3[1];
    *plVar3 = lVar4;
    plVar3[1] = lVar5;
    if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar4 = plVar6[2];
                    // catch() { ... } // from try @ 005980c8 with catch @ 00598060
                    // catch() { ... } // from try @ 005980e4 with catch @ 00598060
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  if (this[0x140] != (GUILabel)0x0) {
    lVar4 = *(long *)(this + 0x120);
    uVar1 = *(undefined4 *)(this + 0x141);
    *(undefined1 *)(lVar4 + 0x28) = 1;
    *(undefined4 *)(lVar4 + 0x29) = uVar1;
    *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(this + 0x148);
  }
                    // try { // try from 005980a0 to 006980c7 has its CatchHandler @ 005980d8
  if (this[0x138] == (GUILabel)0x0) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = *(float *)(this + 0x8c);
  }
  local_40 = 0;
                    // try { // try from 005980c8 to 006980db has its CatchHandler @ 00598060
  FontText::AddText(*(FontText **)(this + 0x120),param_1,fVar7,(Vector2 *)&local_40);
  UpdateBounds(this);
                    // catch() { ... } // from try @ 005980a0 with catch @ 005980d8
                    // try { // try from 005980dc to 006980e3 has its CatchHandler @ 005980ec
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 005980e4 to 006980ef has its CatchHandler @ 00598060
                    // catch() { ... } // from try @ 005980dc with catch @ 005980ec
                    // catch() { ... } // from try @ 0059817c with catch @ 005980f0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILabel::AddText(std::string const&, Caver::Color)



// Caver::GUILabel::AddText(std::string const&, Caver::Color)
// source: libswordigo_v1.4.12.so.c:517455-517461 (impl)
void __thiscall Caver::GUILabel::AddText(GUILabel *this,string *param_1,Color *param_3)

{
  FontText::SetColor(*(FontText **)(this + 0x120),param_3);
  AddText(this,param_1);
  return;
}


// Caver::GUILabel::AddText(std::string const&, boost::shared_ptr<Caver::GradientColor> const&)
// source: libswordigo_v1.4.12.so.c:517467-517506 (impl)
void __thiscall Caver::GUILabel::AddText(GUILabel *this,string *param_1,shared_ptr *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
                    // try { // try from 00598130 to 00698157 has its CatchHandler @ 00598170
  uVar1 = *(undefined8 *)param_2;
  lVar2 = *(long *)(param_2 + 8);
  lVar3 = *(long *)(this + 0x120);
  if (lVar2 != 0) {
                    // try { // try from 00598158 to 0069815f has its CatchHandler @ 00598184
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0x20);
  *(undefined8 *)(lVar3 + 0x18) = uVar1;
  *(long *)(lVar3 + 0x20) = lVar2;
                    // catch() { ... } // from try @ 00598130 with catch @ 00598170
                    // try { // try from 00598174 to 0069817b has its CatchHandler @ 00598180
  if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 0059817c to 00698197 has its CatchHandler @ 005980f0
                    // catch() { ... } // from try @ 00598174 with catch @ 00598180
                    // catch() { ... } // from try @ 00598158 with catch @ 00598184
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar2 = plVar4[2];
    plVar4[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  AddText(this,param_1);
  return;
}



// Caver::GUILabel::SetBounds(Caver::Rectangle const&)



// Caver::GUILabel::SetBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:517507-517517 (impl)
// address: 0x00302aa3
void __thiscall Caver::GUILabel::SetBounds(GUILabel *this,Rectangle *param_1)

{
  GUIView::SetBounds((GUIView *)this,param_1);
  if (this[0x138] != (GUILabel)0x0) {
    UpdateText(this);
    return;
  }
  UpdateBounds(this);
  return;
}


// Caver::GUILabel::BoundsForCharacterAtIndex(int)
// source: libswordigo_v1.4.12.so.c:517565-517684 (impl)
// address: 0x00302af9
void __thiscall Caver::GUILabel::BoundsForCharacterAtIndex(GUILabel *this,int param_1)

{
  GUILabel *pGVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 *in_x8;
  int *piVar7;
  size_t *psVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 uVar11;
  void *local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  long local_68;
  
                    // try { // try from 0059824c to 006982cb has its CatchHandler @ 0059824c
                    // catch() { ... } // from try @ 0059824c with catch @ 0059824c
                    // catch() { ... } // from try @ 005996ec with catch @ 0059824c
                    // catch() { ... } // from try @ 0059abf8 with catch @ 0059824c
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x120) != 0) {
    FontText::BoundsForCharacterAtIndex((int)*(long *)(this + 0x120));
    goto LAB_005983cc;
  }
  FUN_00666bb8(&local_88,&DAT_00693851,auStack_78);
  pvVar10 = local_88;
  pGVar1 = this + 0x100;
  psVar8 = (size_t *)((long)local_88 + -0x18);
  if ((*psVar8 != *(size_t *)((long)*(void **)(this + 0x100) + -0x18)) ||
     (iVar5 = memcmp(local_88,*(void **)(this + 0x100),*psVar8), iVar5 != 0)) {
                    // try { // try from 005982cc to 006982d3 has its CatchHandler @ 0059a3d0
    FUN_0066a6a8(pGVar1,&local_88);
    UpdateText(this);
                    // try { // try from 005982e0 to 006982e7 has its CatchHandler @ 0059a3cc
    psVar8 = (size_t *)((long)local_88 + -0x18);
    pvVar10 = local_88;
  }
                    // try { // try from 005982e8 to 006982fb has its CatchHandler @ 0059a3c8
  if (psVar8 == &DAT_007fd2e0) {
LAB_005982f8:
    lVar6 = *(long *)(this + 0x120);
                    // try { // try from 005982fc to 0069830f has its CatchHandler @ 0059a504
    if (lVar6 == 0) goto LAB_00598360;
LAB_00598300:
    FontText::BoundsForCharacterAtIndex((int)lVar6);
    pvVar10 = local_88;
    uVar11 = uStack_80;
                    // try { // try from 00598310 to 0069831f has its CatchHandler @ 0059a398
  }
  else {
    piVar7 = (int *)((long)pvVar10 + -8);
    do {
      iVar5 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar5) goto LAB_005982f8;
    operator_delete(psVar8);
    lVar6 = *(long *)(this + 0x120);
                    // try { // try from 0059835c to 00698363 has its CatchHandler @ 0059a394
    if (lVar6 != 0) goto LAB_00598300;
LAB_00598360:
    pvVar10 = (void *)0x0;
                    // try { // try from 00598364 to 00698377 has its CatchHandler @ 0059a390
    uVar11 = 0;
  }
                    // try { // try from 00598378 to 0069838b has its CatchHandler @ 0059a4fc
  FUN_00666bb8(&local_88,&DAT_0068fbeb,auStack_78);
  pvVar9 = local_88;
  psVar8 = (size_t *)((long)local_88 + -0x18);
                    // try { // try from 0059838c to 00698393 has its CatchHandler @ 0059a380
                    // try { // try from 00598394 to 006983a7 has its CatchHandler @ 0059a37c
  if ((*psVar8 != *(size_t *)((long)*(void **)pGVar1 + -0x18)) ||
     (iVar5 = memcmp(local_88,*(void **)pGVar1,*psVar8), iVar5 != 0)) {
                    // try { // try from 005983a8 to 006983bb has its CatchHandler @ 0059a4f4
    FUN_0066a6a8(pGVar1,&local_88);
    UpdateText(this);
                    // try { // try from 005983bc to 006983cb has its CatchHandler @ 0059a708
    psVar8 = (size_t *)((long)local_88 + -0x18);
    pvVar9 = local_88;
  }
  if (psVar8 != &DAT_007fd2e0) {
                    // try { // try from 00598404 to 0069842b has its CatchHandler @ 00599d90
    piVar7 = (int *)((long)pvVar9 + -8);
    do {
      iVar5 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      operator_delete(psVar8);
    }
  }
  *in_x8 = pvVar10;
  in_x8[1] = uVar11;
LAB_005983cc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0059866c)


