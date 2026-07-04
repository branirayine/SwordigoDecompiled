// Caver::GUIButton::titleLabel()
// source: libswordigo_v1.4.12.so.c:301221-301290 (impl)
void __thiscall Caver::GUIButton::titleLabel(GUIButton *this)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  GUILabel *this_00;
  code *pcVar4;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 0x140);
  if (lVar3 == 0) {
                    // catch() { ... } // from try @ 0043f690 with catch @ 0043fa14
    this_00 = operator_new(0x150);
    GUILabel::GUILabel(this_00);
    *(GUILabel **)(this + 0x140) = this_00;
    *(undefined4 *)(this_00 + 0x130) = 4;
    GUILabel::UpdateBounds(this_00);
    GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)(this + 0x84));
    pcVar4 = *(code **)(*(long *)this + 0x60);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,*(GUILabel **)(this + 0x140));
    local_48 = local_58;
    local_40 = local_50;
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    (*pcVar4)(this,&local_48);
    plVar2 = local_40;
                    // catch() { ... } // from try @ 0043f670 with catch @ 0043fa80
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    if ((local_50 != (long *)0x0) &&
       (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 0043fadc to 0053fb2b has its CatchHandler @ 0043fadc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043fadc with catch @ 0043fadc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043fbf4 with catch @ 0043fadc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043fc3c with catch @ 0043fadc
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar3 = local_50[2];
      local_50[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    lVar3 = *(long *)(this + 0x140);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0043fb2c to 0053fbf3 has its CatchHandler @ 0043fc30
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(lVar3);
}



// WARNING: Removing unreachable block (ram,0x0043fdac)


// Caver::GUIButton::GUIButton(Caver::GUIButtonType)
// source: libswordigo_v1.4.12.so.c:515021-515075 (impl)
// address: 0x00300cad
void __thiscall Caver::GUIButton::GUIButton(GUIButton *this,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  GUIButton *pGVar4;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  pGVar4 = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)pGVar4 = 0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (GUIButton)0x0;
  *(GUIButton **)(this + 0x108) = pGVar4;
  *(GUIButton **)(this + 0x110) = pGVar4;
  *(undefined ***)this = &PTR_TouchBegan_007d5930;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  uVar2 = Matrix4::identityMatrix._48_8_;
  *(undefined8 *)(this + 400) = Matrix4::identityMatrix._56_8_;
  *(undefined8 *)(this + 0x188) = uVar2;
  uVar2 = Matrix4::identityMatrix._32_8_;
  *(undefined8 *)(this + 0x180) = Matrix4::identityMatrix._40_8_;
  *(undefined8 *)(this + 0x178) = uVar2;
  uVar2 = Matrix4::identityMatrix._16_8_;
  *(undefined8 *)(this + 0x170) = Matrix4::identityMatrix._24_8_;
  *(undefined8 *)(this + 0x168) = uVar2;
  uVar2 = Matrix4::identityMatrix._0_8_;
  *(undefined8 *)(this + 0x160) = Matrix4::identityMatrix._8_8_;
  *(undefined8 *)(this + 0x158) = uVar2;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0xffffffff;
  *(undefined1 **)(this + 0x1c0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x1c8) = 0;
  SetButtonType(this,param_2);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIButton::SetButtonType(Caver::GUIButtonType)
// source: libswordigo_v1.4.12.so.c:515083-515180 (impl)
// address: 0x00300ec9
void __thiscall Caver::GUIButton::SetButtonType(GUIButton *this,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GUIRoundedRect *pGVar5;
  int *piVar6;
  GUIButton local_58;
  GUIButton local_57;
  GUIButton local_56;
  GUIButton local_55;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(int *)(this + 0x198) != param_2) {
    *(int *)(this + 0x198) = param_2;
    if (param_2 == 1) {
      pGVar5 = operator_new(0xa8);
      GUIRoundedRect::GUIRoundedRect(pGVar5);
      local_48[0] = *(long *)(this + 0x128);
      *(GUIRoundedRect **)(this + 0x128) = pGVar5;
      boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)local_48);
      pGVar5 = *(GUIRoundedRect **)(this + 0x128);
      FUN_00666bb8(local_48,"ui_roundrect",auStack_50);
      GUIRoundedRect::InitWithTextureName(pGVar5,(string *)local_48);
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
      pGVar5 = operator_new(0xa8);
      GUIRoundedRect::GUIRoundedRect(pGVar5);
      local_48[0] = *(long *)(this + 0x138);
      *(GUIRoundedRect **)(this + 0x138) = pGVar5;
                    // try { // try from 00595390 to 006953bb has its CatchHandler @ 005953d8
      boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)local_48);
      pGVar5 = *(GUIRoundedRect **)(this + 0x138);
      FUN_00666bb8(local_48,"ui_roundrectbg",auStack_50);
      GUIRoundedRect::InitWithTextureName(pGVar5,(string *)local_48);
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
      local_58 = this[0x1b8];
                    // catch() { ... } // from try @ 00595390 with catch @ 005953d8
      local_57 = this[0x1b9];
      local_56 = this[0x1ba];
      local_55 = this[0x1bb];
      GUIRoundedRect::SetColor(*(GUIRoundedRect **)(this + 0x138),&local_58);
    }
    else {
      local_48[0] = *(long *)(this + 0x128);
                    // catch() { ... } // from try @ 00594b64 with catch @ 005953fc
      *(undefined8 *)(this + 0x128) = 0;
      boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)local_48);
      local_48[0] = *(long *)(this + 0x138);
      *(undefined8 *)(this + 0x138) = 0;
      boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)local_48);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00595430 to 00695657 has its CatchHandler @ 00595660
  return;
}



// Caver::GUIButton::LayoutSubviews()



// Caver::GUIButton::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:515181-515454 (impl)
// address: 0x00301011
void __thiscall Caver::GUIButton::LayoutSubviews(GUIButton *this)

{
  long lVar1;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(GUIRoundedRect **)(this + 0x128) != (GUIRoundedRect *)0x0) {
    GUIRoundedRect::CreateWithOuterBounds
              (*(GUIRoundedRect **)(this + 0x128),(Rectangle *)(this + 0x84));
  }
  if (*(GUIRoundedRect **)(this + 0x130) != (GUIRoundedRect *)0x0) {
    GUIRoundedRect::CreateWithOuterBounds
              (*(GUIRoundedRect **)(this + 0x130),(Rectangle *)(this + 0x84));
  }
  if (*(GUIRoundedRect **)(this + 0x138) != (GUIRoundedRect *)0x0) {
    GUIRoundedRect::CreateWithOuterBounds
              (*(GUIRoundedRect **)(this + 0x138),(Rectangle *)(this + 0x84));
  }
  if (*(GUIView **)(this + 0x140) != (GUIView *)0x0) {
    local_30 = (*(float *)(this + 0x8c) - *(float *)(this + 0x1a0)) - *(float *)(this + 0x1a4);
    fStack_2c = (*(float *)(this + 0x90) - *(float *)(this + 0x1a8)) - *(float *)(this + 0x1ac);
    local_38 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                        *(float *)(this + 0x1a8),
                        (float)*(undefined8 *)(this + 0x84) + *(float *)(this + 0x1a0));
    GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)&local_38);
  }
  GUIView::LayoutSubviews((GUIView *)this);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00595658 to 0069566b has its CatchHandler @ 005946d8
  __stack_chk_fail();
}



// Caver::GUIButton::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUIButton::DrawRect
          (GUIButton *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  GUIButton GVar1;
  GUILabel GVar2;
  long lVar3;
  GUIRoundedRect *this_00;
  GUITexturedRect *this_01;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  GUILabel *pGVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  GUILabel unaff_w28;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  GUIButton local_fd;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  GUIButton local_f5;
  float local_f0 [12];
  int local_c0;
  int local_bc;
  undefined8 local_b8;
  Matrix4 local_b0 [72];
  long local_68;
  
                    // catch() { ... } // from try @ 00594f94 with catch @ 00595660
                    // catch() { ... } // from try @ 00595430 with catch @ 00595660
                    // catch() { ... } // from try @ 00595680 with catch @ 0059566c
                    // try { // try from 0059567c to 0069567f has its CatchHandler @ 00595690
  lVar3 = tpidr_el0;
                    // try { // try from 00595680 to 006956a3 has its CatchHandler @ 0059566c
  local_68 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 0059567c with catch @ 00595690
  if (this[0x124] != (GUIButton)0x0) goto LAB_00595a40;
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  local_b0._40_8_ = Matrix4::identityMatrix._40_8_;
  local_b0._32_8_ = Matrix4::identityMatrix._32_8_;
  local_b0._56_8_ = Matrix4::identityMatrix._56_8_;
  local_b0._48_8_ = Matrix4::identityMatrix._48_8_;
  local_b0._8_8_ = Matrix4::identityMatrix._8_8_;
  local_b0._0_8_ = Matrix4::identityMatrix._0_8_;
  local_b0._24_8_ = Matrix4::identityMatrix._24_8_;
  local_b0._16_8_ = Matrix4::identityMatrix._16_8_;
  RenderingContext::SetMatrix(param_1,local_b0);
  uVar7 = (uint)(byte)this[0x1bc];
  uVar9 = (uint)(byte)this[0x1bd];
  uVar5 = *(uint *)(this + 0x120);
  uVar11 = (uint)(byte)this[0x1be];
  if ((uVar5 >> 1 & 1) != 0) {
    uVar7 = (uint)((float)uVar7 * 0.5);
    uVar9 = (uint)((float)uVar9 * 0.5);
    uVar11 = (uint)((float)uVar11 * 0.5);
    if (0xfe < (int)uVar7) {
      uVar7 = 0xff;
    }
    if (0xfe < (int)uVar9) {
      uVar9 = 0xff;
    }
    if (0xfe < (int)uVar11) {
      uVar11 = 0xff;
    }
  }
  GVar1 = this[0x1bf];
  uVar12 = (uint)(byte)GVar1;
  if (*(GUIRoundedRect **)(this + 0x138) != (GUIRoundedRect *)0x0) {
    GUIRoundedRect::Draw(*(GUIRoundedRect **)(this + 0x138),param_1);
    uVar5 = *(uint *)(this + 0x120);
  }
  if (((uVar5 & 1) == 0) || (*(GUIRoundedRect **)(this + 0x130) == (GUIRoundedRect *)0x0)) {
    if (*(GUIRoundedRect **)(this + 0x128) != (GUIRoundedRect *)0x0) {
      local_100 = (char)uVar7;
      local_ff = (char)uVar9;
      local_fe = (char)uVar11;
      local_fd = GVar1;
      GUIRoundedRect::SetColor(*(GUIRoundedRect **)(this + 0x128),&local_100);
      this_00 = *(GUIRoundedRect **)(this + 0x128);
      goto LAB_0059579c;
    }
  }
  else {
    local_f8 = (char)uVar7;
    local_f7 = (char)uVar9;
    local_f6 = (char)uVar11;
    local_f5 = GVar1;
    GUIRoundedRect::SetColor(*(GUIRoundedRect **)(this + 0x130),&local_f8);
    this_00 = *(GUIRoundedRect **)(this + 0x130);
LAB_0059579c:
    GUIRoundedRect::Draw(this_00,param_1);
  }
                    // catch() { ... } // from try @ 00595854 with catch @ 005957a4
                    // try { // try from 005957bc to 006957c3 has its CatchHandler @ 00595860
  local_c0 = (int)(*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5 +
                  *(float *)(this + 0x1b0));
                    // try { // try from 005957f0 to 006957fb has its CatchHandler @ 00595808
  local_bc = (int)(*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5 +
                  *(float *)(this + 0x1b4));
                    // catch() { ... } // from try @ 005957f0 with catch @ 00595808
  local_b8 = 0x3f80000000000000;
  local_f0[2] = 0.0;
  local_f0[3] = 0.0;
  local_f0[0] = 1.0;
  local_f0[1] = 0.0;
  local_f0[6] = 0.0;
  local_f0[7] = 0.0;
  local_f0[4] = 0.0;
  local_f0[5] = 1.0;
  local_f0[10] = 1.0;
  local_f0[0xb] = 0.0;
  local_f0[8] = 0.0;
  local_f0[9] = 0.0;
  C_Matrix4Mul(local_f0,(float *)(this + 0x158),(float *)local_b0);
  RenderingContext::SetMatrix(param_1,local_b0);
                    // try { // try from 0059582c to 00695853 has its CatchHandler @ 0059585c
  if ((((byte)this[0x120] & 1) == 0) || (*(long *)(this + 0x150) == 0)) {
                    // try { // try from 00595854 to 0069586f has its CatchHandler @ 005957a4
    if (*(long *)(this + 0x148) != 0) {
                    // catch() { ... } // from try @ 0059582c with catch @ 0059585c
                    // catch() { ... } // from try @ 005957bc with catch @ 00595860
                    // try { // try from 00595870 to 0069587b has its CatchHandler @ 0059587c
      *(uint *)(*(long *)(this + 0x148) + 0x1c) =
           uVar7 & 0xff | (uVar9 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | (uint)(byte)GVar1 << 0x18;
      this_01 = *(GUITexturedRect **)(this + 0x148);
      goto LAB_00595878;
    }
  }
  else {
    *(uint *)(*(long *)(this + 0x150) + 0x1c) =
         uVar7 & 0xff | (uVar9 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | (uint)(byte)GVar1 << 0x18;
    this_01 = *(GUITexturedRect **)(this + 0x150);
LAB_00595878:
                    // catch() { ... } // from try @ 00595870 with catch @ 0059587c
    GUITexturedRect::Draw(this_01,param_1);
  }
                    // try { // try from 00595880 to 00695883 has its CatchHandler @ 00595888
  pGVar8 = *(GUILabel **)(this + 0x140);
  if (pGVar8 != (GUILabel *)0x0) {
                    // catch() { ... } // from try @ 00595880 with catch @ 00595888
    GVar2 = pGVar8[0x108];
    uVar11 = (uint)(byte)GVar2;
    unaff_w28 = pGVar8[0x109];
    uVar12 = (uint)(byte)pGVar8[0x10a];
    uVar9 = (uint)(byte)pGVar8[0x10b];
    if (((byte)this[0x120] >> 1 & 1) != 0) {
                    // catch() { ... } // from try @ 00595920 with catch @ 005958b0
                    // catch() { ... } // from try @ 005959c4 with catch @ 005958b0
      uVar7 = (uint)((float)(byte)GVar2 * 0.3);
      uVar5 = (uint)((float)(byte)unaff_w28 * 0.3);
      uVar6 = (uint)((float)uVar12 * 0.3);
      if (0xfe < (int)uVar7) {
        uVar7 = 0xff;
      }
      if (0xfe < (int)uVar5) {
        uVar5 = 0xff;
      }
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      if ((((uint)(byte)pGVar8[0x10a] != (uVar6 & 0xff)) ||
          ((uint)(byte)unaff_w28 != (uVar5 & 0xff))) || ((uint)(byte)GVar2 != (uVar7 & 0xff))) {
        plVar10 = *(long **)(pGVar8 + 0x118);
        uVar9 = (uint)(byte)pGVar8[0x10b];
        *(undefined8 *)(pGVar8 + 0x110) = 0;
        *(undefined8 *)(pGVar8 + 0x118) = 0;
                    // try { // try from 0059591c to 0069591f has its CatchHandler @ 0059597c
                    // try { // try from 00595920 to 0069599b has its CatchHandler @ 005958b0
        *(uint *)(pGVar8 + 0x108) =
             uVar9 << 0x18 | uVar7 & 0xff | (uVar5 & 0xff) << 8 | (uVar6 & 0xff) << 0x10;
        if ((plVar10 != (long *)0x0) &&
           (lVar4 = plVar10[1], plVar10[1] = lVar4 + -1, lVar4 + -1 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          lVar4 = plVar10[2];
          plVar10[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
        GUILabel::UpdateText(pGVar8);
      }
    }
  }
                    // catch() { ... } // from try @ 0059591c with catch @ 0059597c
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  pGVar8 = *(GUILabel **)(this + 0x140);
                    // try { // try from 0059599c to 006959c3 has its CatchHandler @ 005959cc
                    // try { // try from 005959c4 to 006959cf has its CatchHandler @ 005958b0
                    // catch() { ... } // from try @ 0059599c with catch @ 005959cc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00595b24 with catch @ 005959d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00595da0 with catch @ 005959d0
  if ((pGVar8 != (GUILabel *)0x0) &&
     ((((uVar11 & 0xff) != (uint)(byte)pGVar8[0x108] || (unaff_w28 != pGVar8[0x109])) ||
      ((uVar12 != (byte)pGVar8[0x10a] || ((uVar9 & 0xff) != (uint)(byte)pGVar8[0x10b])))))) {
    plVar10 = *(long **)(pGVar8 + 0x118);
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
    *(uint *)(pGVar8 + 0x108) =
         uVar11 & 0xff | (uint)(byte)unaff_w28 << 8 | uVar12 << 0x10 | uVar9 << 0x18;
    if ((plVar10 != (long *)0x0) && (lVar4 = plVar10[1], plVar10[1] = lVar4 + -1, lVar4 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar4 = plVar10[2];
      plVar10[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
LAB_00595a40:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIButton::SetTitle(std::string const&)



// Caver::GUIButton::SetTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:515455-515486 (impl)
void __thiscall Caver::GUIButton::SetTitle(GUIButton *this,string *param_1)

{
  int iVar1;
  GUILabel *this_00;
  size_t __n;
  
                    // try { // try from 00595a90 to 00695ab7 has its CatchHandler @ 00595d58
  if (*(long *)(*(long *)param_1 + -0x18) == 0) {
    if (*(long **)(this + 0x140) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x140) + 0x78))();
      *(undefined8 *)(this + 0x140) = 0;
    }
  }
  else {
    this_00 = (GUILabel *)titleLabel(this);
    __n = *(size_t *)((long)*(void **)param_1 + -0x18);
    if ((__n != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar1 = memcmp(*(void **)param_1,*(void **)(this_00 + 0x100),__n), iVar1 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,param_1);
      GUILabel::UpdateText(this_00);
      return;
    }
  }
                    // try { // try from 00595afc to 00695b23 has its CatchHandler @ 00595d4c
  return;
}



// Caver::GUIButton::SetImage(std::string const&)



// Caver::GUIButton::SetImage(std::string const&)
// source: libswordigo_v1.4.12.so.c:515487-515516 (impl)
void __thiscall Caver::GUIButton::SetImage(GUIButton *this,string *param_1)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00595b24 to 00695d77 has its CatchHandler @ 005959d0
  psVar3 = (string *)TextureLibrary::sharedLibrary();
  TextureLibrary::TextureForName(psVar3,SUB81(param_1,0));
  SetImage(this,(intrusive_ptr *)&local_40);
  if ((local_40 != (long *)0x0) &&
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::SetImage(boost::intrusive_ptr<Caver::Texture> const&)



// Caver::GUIButton::SetImage(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:515517-515567 (impl)
// address: 0x003013bd
void __thiscall Caver::GUIButton::SetImage(GUIButton *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  GUITexturedRect *this_00;
  long *plVar4;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(long *)param_1 == 0) {
    plVar4 = *(long **)(this + 0x148);
    *(undefined8 *)(this + 0x148) = 0;
    if (plVar4 != (long *)0x0) {
      plVar3 = (long *)*plVar4;
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar3 + 8))();
      }
      operator_delete(plVar4);
    }
  }
  else {
    this_00 = *(GUITexturedRect **)(this + 0x148);
    if (this_00 == (GUITexturedRect *)0x0) {
      this_00 = operator_new(0x70);
      GUITexturedRect::GUITexturedRect(this_00);
      plVar4 = *(long **)(this + 0x148);
      *(GUITexturedRect **)(this + 0x148) = this_00;
      if (plVar4 != (long *)0x0) {
        plVar3 = (long *)*plVar4;
        if ((plVar3 != (long *)0x0) &&
           (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar3 + 8))();
        }
        operator_delete(plVar4);
        this_00 = *(GUITexturedRect **)(this + 0x148);
      }
    }
    local_50 = 0x3f0000003f000000;
    GUITexturedRect::InitWithTexture(this_00,param_1,(Vector2 *)&local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIButton::SetHighlightedImage(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:515573-515700 (impl)
// address: 0x00301499
void __thiscall Caver::GUIButton::SetHighlightedImage(GUIButton *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  GUITexturedRect *this_00;
  long *plVar4;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(long *)param_1 == 0) {
    plVar4 = *(long **)(this + 0x150);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00595d78 with catch @ 00595da8
    *(undefined8 *)(this + 0x150) = 0;
                    // catch() { ... } // from try @ 00595e5c with catch @ 00595dac
    if (plVar4 != (long *)0x0) {
      plVar3 = (long *)*plVar4;
                    // try { // try from 00595dc4 to 00695dcb has its CatchHandler @ 00595e68
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar3 + 8))();
      }
      operator_delete(plVar4);
    }
  }
  else {
    this_00 = *(GUITexturedRect **)(this + 0x150);
    if (this_00 == (GUITexturedRect *)0x0) {
      this_00 = operator_new(0x70);
      GUITexturedRect::GUITexturedRect(this_00);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00595afc with catch @ 00595d4c
      plVar4 = *(long **)(this + 0x150);
      *(GUITexturedRect **)(this + 0x150) = this_00;
      if (plVar4 != (long *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00595a90 with catch @ 00595d58
        plVar3 = (long *)*plVar4;
        if ((plVar3 != (long *)0x0) &&
           (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 00595d78 to 00695d9f has its CatchHandler @ 00595da8
          (**(code **)(*plVar3 + 8))();
        }
        operator_delete(plVar4);
        this_00 = *(GUITexturedRect **)(this + 0x150);
      }
    }
    local_50 = 0x3f0000003f000000;
    GUITexturedRect::InitWithTexture(this_00,param_1,(Vector2 *)&local_50);
                    // try { // try from 00595da0 to 00695dab has its CatchHandler @ 005959d0
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // try { // try from 00595df8 to 00695e03 has its CatchHandler @ 00595e10
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::SetFrameTextureForState(Caver::GUIControl::State,
// boost::intrusive_ptr<Caver::Texture> const&)

void __thiscall
Caver::GUIButton::SetFrameTextureForState(GUIButton *this,ulong param_2,intrusive_ptr *param_3)

{
  long lVar1;
  GUIRoundedRect *pGVar2;
  undefined8 local_40;
  long local_38;
  
                    // try { // try from 00595e34 to 00695e5b has its CatchHandler @ 00595e64
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00595e5c to 00695e77 has its CatchHandler @ 00595dac
  if ((param_2 & 1) == 0) {
    local_40 = *(undefined8 *)(this + 0x128);
                    // catch() { ... } // from try @ 00595e34 with catch @ 00595e64
                    // catch() { ... } // from try @ 00595dc4 with catch @ 00595e68
    *(undefined8 *)(this + 0x128) = 0;
    boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)&local_40);
                    // try { // try from 00595e78 to 00695e83 has its CatchHandler @ 00595e84
    if (*(long *)param_3 == 0) goto LAB_00595ef4;
    pGVar2 = operator_new(0xa8);
                    // catch() { ... } // from try @ 00595e78 with catch @ 00595e84
                    // try { // try from 00595e88 to 00695e8b has its CatchHandler @ 00595e90
    GUIRoundedRect::GUIRoundedRect(pGVar2);
    local_40 = *(undefined8 *)(this + 0x128);
                    // catch() { ... } // from try @ 00595e88 with catch @ 00595e90
    *(GUIRoundedRect **)(this + 0x128) = pGVar2;
    boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)&local_40);
    pGVar2 = *(GUIRoundedRect **)(this + 0x128);
  }
  else {
    local_40 = *(undefined8 *)(this + 0x130);
    *(undefined8 *)(this + 0x130) = 0;
                    // catch() { ... } // from try @ 00595f28 with catch @ 00595eb8
                    // catch() { ... } // from try @ 00595fcc with catch @ 00595eb8
    boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)&local_40);
    if (*(long *)param_3 == 0) goto LAB_00595ef4;
    pGVar2 = operator_new(0xa8);
    GUIRoundedRect::GUIRoundedRect(pGVar2);
    local_40 = *(undefined8 *)(this + 0x130);
    *(GUIRoundedRect **)(this + 0x130) = pGVar2;
    boost::scoped_ptr<>::~scoped_ptr((scoped_ptr<> *)&local_40);
    pGVar2 = *(GUIRoundedRect **)(this + 0x130);
  }
  GUIRoundedRect::InitWithTexture(pGVar2,param_3);
LAB_00595ef4:
  if (0.01 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
                    // try { // try from 00595f24 to 00695f27 has its CatchHandler @ 00595f84
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00595f28 to 00695fa3 has its CatchHandler @ 00595eb8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::SetTextColor(Caver::Color)



// Caver::GUIButton::SetTextColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:515701-515742 (impl)
// address: 0x00301649
void __thiscall Caver::GUIButton::SetTextColor(GUIButton *this,GUILabel *param_2)

{
  long lVar1;
  GUILabel *this_00;
  long *plVar2;
  
  this_00 = *(GUILabel **)(this + 0x140);
  if (this_00 != (GUILabel *)0x0) {
                    // catch() { ... } // from try @ 00595f24 with catch @ 00595f84
                    // try { // try from 00595fa4 to 00695fcb has its CatchHandler @ 00595fd4
    if ((((*param_2 != this_00[0x108]) || (param_2[1] != this_00[0x109])) ||
        (param_2[2] != this_00[0x10a])) || (param_2[3] != this_00[0x10b])) {
      plVar2 = *(long **)(this_00 + 0x118);
      *(undefined4 *)(this_00 + 0x108) = *(undefined4 *)param_2;
                    // try { // try from 00595fcc to 00695fd7 has its CatchHandler @ 00595eb8
      *(undefined8 *)(this_00 + 0x110) = 0;
      *(undefined8 *)(this_00 + 0x118) = 0;
                    // catch() { ... } // from try @ 00595fa4 with catch @ 00595fd4
                    // try { // try from 00595fd8 to 0069602b has its CatchHandler @ 00595fd8
                    // catch() { ... } // from try @ 00595fd8 with catch @ 00595fd8
                    // catch() { ... } // from try @ 005968a8 with catch @ 00595fd8
                    // catch() { ... } // from try @ 00596eec with catch @ 00595fd8
      if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar1 = plVar2[2];
        plVar2[2] = lVar1 + -1;
        if (lVar1 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      GUILabel::UpdateText(this_00);
      return;
    }
  }
  return;
}



// Caver::GUIButton::SetBackgroundColor(Caver::Color)



// Caver::GUIButton::SetBackgroundColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:515743-515776 (impl)
// address: 0x0030169d
void __thiscall Caver::GUIButton::SetBackgroundColor(GUIButton *this,undefined4 *param_2)

{
  long lVar1;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  long local_28;
  
                    // try { // try from 0059602c to 0069603f has its CatchHandler @ 00596d4c
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00596040 to 0069604b has its CatchHandler @ 00596fe0
  *(undefined4 *)(this + 0x1b8) = *param_2;
  if (*(GUIRoundedRect **)(this + 0x138) != (GUIRoundedRect *)0x0) {
    local_30 = *(undefined1 *)param_2;
    local_2f = *(undefined1 *)((long)param_2 + 1);
    local_2e = *(undefined1 *)((long)param_2 + 2);
    local_2d = *(undefined1 *)((long)param_2 + 3);
    GUIRoundedRect::SetColor(*(GUIRoundedRect **)(this + 0x138),&local_30);
  }
                    // try { // try from 00596084 to 006960ab has its CatchHandler @ 00596ae4
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::SetTintColor(Caver::Color)



// Caver::GUIButton::SetTintColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:515777-515791 (impl)
// address: 0x003016f9
void __thiscall Caver::GUIButton::SetTintColor(GUIButton *this,GUIButton *param_2)

{
                    // try { // try from 005960cc to 006960f3 has its CatchHandler @ 00596fe0
  if ((((*param_2 != this[0x1bc]) || (param_2[1] != this[0x1bd])) || (param_2[2] != this[0x1be])) ||
     (param_2[3] != this[0x1bf])) {
    *(undefined4 *)(this + 0x1bc) = *(undefined4 *)param_2;
  }
  return;
}



// Caver::GUIButton::StateDidChange(Caver::GUIControl::State)



// Caver::GUIButton::StateDidChange(Caver::GUIControl::State)
// source: libswordigo_v1.4.12.so.c:515792-515837 (impl)
// address: 0x0030172d
void __thiscall Caver::GUIButton::StateDidChange(GUIButton *this,ulong param_2)

{
  long lVar1;
  GUIRoundedRect *pGVar2;
  GUIButton *pGVar3;
  GUIButton local_38;
  GUIButton local_37;
  GUIButton local_36;
  GUIButton local_35;
  undefined4 local_30 [2];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_2 & 1) == 0) {
    if (((*(uint *)(this + 0x120) & 1) == 0) ||
       (pGVar2 = *(GUIRoundedRect **)(this + 0x138), pGVar2 == (GUIRoundedRect *)0x0))
    goto LAB_00596164;
    local_30[0] = 0xffff7850;
    pGVar3 = (GUIButton *)local_30;
  }
  else {
    if (((*(uint *)(this + 0x120) & 1) != 0) ||
       (pGVar2 = *(GUIRoundedRect **)(this + 0x138), pGVar2 == (GUIRoundedRect *)0x0))
    goto LAB_00596164;
    local_38 = this[0x1b8];
    pGVar3 = &local_38;
    local_37 = this[0x1b9];
    local_36 = this[0x1ba];
    local_35 = this[0x1bb];
                    // try { // try from 0059615c to 0069616f has its CatchHandler @ 00596d0c
  }
  GUIRoundedRect::SetColor(pGVar2,pGVar3);
LAB_00596164:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::CancelPress()



// Caver::GUIButton::CancelPress()
// source: libswordigo_v1.4.12.so.c:515838-515863 (impl)
// address: 0x003017ad
void __thiscall Caver::GUIButton::CancelPress(GUIButton *this)

{
  uint uVar1;
  uint uVar2;
  
                    // try { // try from 00596190 to 0069619b has its CatchHandler @ 00596a34
  if (((byte)this[0x120] & 1) != 0) {
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
    uVar2 = *(uint *)(this + 0x120);
    uVar1 = uVar2 & 0xfffffffe;
    *(uint *)(this + 0x120) = uVar1;
    if (uVar1 != uVar2) {
                    // try { // try from 005961c8 to 006961d3 has its CatchHandler @ 00596cbc
      (**(code **)(*(long *)this + 0x130))(this);
    }
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
  }
  *(undefined8 *)(this + 0x1c8) = 0;
  return;
}



// Caver::GUIButton::TouchBegan(Caver::FWTouch const&)



// Caver::GUIButton::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:515864-515909 (impl)
// address: 0x003017f5
void __thiscall Caver::GUIButton::TouchBegan(GUIButton *this,FWTouch *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  string *psVar4;
  long lVar5;
  long *local_30;
  
                    // try { // try from 005961f4 to 0069621b has its CatchHandler @ 00596ae0
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(this + 0x120);
                    // try { // try from 0059621c to 0069622f has its CatchHandler @ 00596cb8
  *(undefined8 *)(this + 0x1c8) = *(undefined8 *)param_1;
  if ((uVar1 & 3) == 0) {
    *(uint *)(this + 0x120) = uVar1 | 1;
    if ((uVar1 | 1) != uVar1) {
      (**(code **)(*(long *)this + 0x130))(this);
    }
                    // try { // try from 00596274 to 0069629b has its CatchHandler @ 00596a90
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
    GUIControl::SendActionsForControlEvent((GUIControl *)this,1,0);
    if (*(long *)(*(long *)(this + 0x1c0) + -0x18) != 0) {
      psVar4 = (string *)AudioSystem::sharedSystem();
      AudioSystem::PlaySoundEffectWithName(psVar4,1.0);
                    // try { // try from 005962bc to 006962e3 has its CatchHandler @ 00596fa8
      if ((local_30 != (long *)0x0) &&
         (iVar2 = (int)local_30[1] + -1, *(int *)(local_30 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_30 + 8))();
      }
    }
  }
                    // try { // try from 00596230 to 0069623b has its CatchHandler @ 00596fa8
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIButton::TouchMoved(Caver::FWTouch const&)



// Caver::GUIButton::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:515910-515963 (impl)
// address: 0x0030189d
void __thiscall Caver::GUIButton::TouchMoved(GUIButton *this,FWTouch *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  Vector2 aVStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x1c8) == *(long *)param_1) {
    FWTouch::LocationInView(param_1,(GUIView *)this);
    uStack_38 = *(undefined8 *)(this + 0x8c);
    local_40 = *(undefined8 *)(this + 0x84);
    Rectangle::Outset((Rectangle *)&local_40,40.0);
                    // try { // try from 0059633c to 0069634f has its CatchHandler @ 00596c84
    uVar3 = Rectangle::PointInside((Rectangle *)&local_40,aVStack_30);
    if ((uVar3 & 1) == 0) {
      if ((*(uint *)(this + 0x120) & 1) == 0) goto LAB_005963b4;
                    // try { // try from 00596370 to 0069637b has its CatchHandler @ 00596a30
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
      uVar1 = *(uint *)(this + 0x120);
      uVar4 = uVar1 & 0xfffffffe;
    }
    else {
      if ((*(uint *)(this + 0x120) & 3) != 0) goto LAB_005963b4;
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x10,0);
      uVar1 = *(uint *)(this + 0x120);
      uVar4 = uVar1 | 1;
    }
    *(uint *)(this + 0x120) = uVar4;
    if (uVar4 != uVar1) {
      (**(code **)(*(long *)this + 0x130))(this);
    }
                    // try { // try from 005963a8 to 006963b3 has its CatchHandler @ 00596c34
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
  }
LAB_005963b4:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005963d4 to 006963fb has its CatchHandler @ 00596a8c
  __stack_chk_fail();
}



// Caver::GUIButton::TouchEnded(Caver::FWTouch const&)



// Caver::GUIButton::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:515964-515996 (impl)
// address: 0x00301961
void __thiscall Caver::GUIButton::TouchEnded(GUIButton *this,FWTouch *param_1)

{
  uint uVar1;
  
  if (*(long *)(this + 0x1c8) != *(long *)param_1) {
    return;
  }
  uVar1 = *(uint *)(this + 0x120);
                    // try { // try from 005963fc to 0069640f has its CatchHandler @ 00596c30
  if ((uVar1 & 1) != 0) {
    if ((uVar1 >> 1 & 1) == 0) {
                    // try { // try from 00596410 to 0069641b has its CatchHandler @ 00596f70
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x40,0);
      uVar1 = *(uint *)(this + 0x120);
      if ((uVar1 & 1) == 0) goto LAB_0059644c;
    }
    *(uint *)(this + 0x120) = uVar1 & 0xfffffffe;
    if ((uVar1 & 0xfffffffe) != uVar1) {
      (**(code **)(*(long *)this + 0x130))(this);
    }
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
  }
LAB_0059644c:
  *(undefined8 *)(this + 0x1c8) = 0;
                    // try { // try from 00596454 to 0069647b has its CatchHandler @ 00596a3c
  return;
}



// Caver::GUIButton::TouchCancelled(Caver::FWTouch const&)



// Caver::GUIButton::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:515997-516203 (impl)
// address: 0x003019bf
void __thiscall Caver::GUIButton::TouchCancelled(GUIButton *this,FWTouch *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(long *)(this + 0x1c8) == *(long *)param_1) {
    if (((byte)this[0x120] & 1) != 0) {
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
      uVar2 = *(uint *)(this + 0x120);
      uVar1 = uVar2 & 0xfffffffe;
                    // try { // try from 0059649c to 006964c3 has its CatchHandler @ 00596f70
      *(uint *)(this + 0x120) = uVar1;
      if (uVar1 != uVar2) {
        (**(code **)(*(long *)this + 0x130))(this);
      }
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
    }
    *(undefined8 *)(this + 0x1c8) = 0;
  }
  return;
}



// Caver::GUIButton::~GUIButton()

void __thiscall Caver::GUIButton::~GUIButton(GUIButton *this)

{
  ~GUIButton(this);
  operator_delete(this);
  return;
}



// Caver::GUIControl::~GUIControl()

void __thiscall Caver::GUIControl::~GUIControl(GUIControl *this)

{
  GUIApplication *this_00;
  
                    // try { // try from 0059651c to 0069652f has its CatchHandler @ 00596bfc
  *(undefined ***)this = &PTR_TouchBegan_007d5aa0;
  this_00 = (GUIApplication *)GUIApplication::sharedApplication();
  GUIApplication::CancelEventsWithSender(this_00,this);
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0xf0),*(_Rb_tree_node **)(this + 0x100));
                    // try { // try from 00596550 to 0069655b has its CatchHandler @ 00596a2c
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GUIControl::~GUIControl()

void __thiscall Caver::GUIControl::~GUIControl(GUIControl *this)

{
                    // try { // try from 00596588 to 0069658f has its CatchHandler @ 00596bf8
                    // try { // try from 00596594 to 0069659b has its CatchHandler @ 00596bf4
  ~GUIControl(this);
                    // try { // try from 0059659c to 006965af has its CatchHandler @ 00596bf0
  operator_delete(this);
  return;
}



// Caver::GUIControl::AddTargetActionForControlEvent(void*, boost::function<void (void*,
// Caver::GUIEvent*)> const&, Caver::GUIControl::Event)

void __thiscall
Caver::GUIControl::AddTargetActionForControlEvent
          (GUIControl *this,undefined8 param_1,ulong *param_2,int param_4)

{
  GUIControl *pGVar1;
  GUIControl *pGVar2;
  long lVar3;
  GUIControl *pGVar4;
  undefined8 uVar5;
  ulong uVar6;
  GUIControl *pGVar7;
  bool bVar8;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  int local_a8;
  undefined8 local_a0;
  ulong local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  int local_78 [2];
  undefined8 local_70;
  ulong local_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  long local_48;
  
                    // try { // try from 005965c4 to 006965cf has its CatchHandler @ 00596bc0
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_c8 = 0;
  uVar6 = *param_2;
                    // try { // try from 005965f0 to 006965f3 has its CatchHandler @ 00596f38
  if (uVar6 != 0) {
    local_c8 = uVar6;
    if ((uVar6 & 1) == 0) {
                    // try { // try from 00596608 to 0069660f has its CatchHandler @ 00596bbc
                    // try { // try from 00596610 to 00696623 has its CatchHandler @ 00596bb8
      (**(code **)(uVar6 & 0xfffffffffffffffe))(param_2 + 1,&local_c0,0);
    }
    else {
      local_b0 = param_2[3];
                    // try { // try from 00596624 to 00696637 has its CatchHandler @ 00596f00
      uStack_b8 = param_2[2];
      local_c0 = param_2[1];
    }
  }
  local_98 = 0;
                    // try { // try from 00596638 to 00696643 has its CatchHandler @ 00596b88
  local_a8 = param_4;
  local_a0 = param_1;
  if (uVar6 != 0) {
    local_98 = uVar6;
    if ((uVar6 & 1) == 0) {
      (**(code **)(uVar6 & 0xfffffffffffffffe))(&local_c0,&local_90,0);
      uVar6 = local_98;
                    // try { // try from 00596664 to 00696667 has its CatchHandler @ 00596f00
    }
    else {
      local_80 = local_b0;
      uStack_88 = uStack_b8;
      local_90 = local_c0;
    }
  }
  local_68 = 0;
  local_78[0] = local_a8;
  local_70 = local_a0;
  if (uVar6 != 0) {
    local_68 = uVar6;
    if ((uVar6 & 1) == 0) {
      (**(code **)(uVar6 & 0xfffffffffffffffe))(&local_90,&local_60,0);
    }
    else {
      local_50 = local_80;
      uStack_58 = uStack_88;
      local_60 = local_90;
    }
  }
  pGVar1 = this + 0xf8;
  pGVar4 = *(GUIControl **)(this + 0x100);
  pGVar7 = pGVar1;
  if (*(GUIControl **)(this + 0x100) != (GUIControl *)0x0) {
    do {
      pGVar7 = pGVar4;
      pGVar2 = pGVar7 + 0x10;
      if (*(int *)(pGVar7 + 0x20) <= local_78[0]) {
        pGVar2 = pGVar7 + 0x18;
      }
      pGVar4 = *(GUIControl **)pGVar2;
    } while (*(GUIControl **)pGVar2 != (GUIControl *)0x0);
    if (pGVar1 != pGVar7) {
      bVar8 = local_78[0] < *(int *)(pGVar7 + 0x20);
      goto LAB_00596728;
    }
  }
  bVar8 = true;
LAB_00596728:
  uVar5 = std::_Rb_tree<>::_M_create_node((_Rb_tree<> *)(this + 0xf0),(pair *)local_78);
  FUN_0064c8a0(bVar8,uVar5,pGVar7,pGVar1);
  *(long *)(this + 0x118) = *(long *)(this + 0x118) + 1;
  if (local_68 != 0) {
                    // try { // try from 00596758 to 00696763 has its CatchHandler @ 00596b38
    if (((local_68 & 1) == 0) && (*(code **)(local_68 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)(local_68 & 0xfffffffffffffffe))(&local_60,&local_60,2);
    }
    local_68 = 0;
  }
                    // try { // try from 00596784 to 006967ab has its CatchHandler @ 00596a38
  if (local_98 != 0) {
    if (((local_98 & 1) == 0) && (*(code **)(local_98 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)(local_98 & 0xfffffffffffffffe))(&local_90,&local_90,2);
    }
    local_98 = 0;
  }
  if (((local_c8 != 0) && ((local_c8 & 1) == 0)) &&
     (*(code **)(local_c8 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)(local_c8 & 0xfffffffffffffffe))(&local_c0,&local_c0,2);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIControl::RemoveActionTarget(void*)



