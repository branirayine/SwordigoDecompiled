// Caver::GUIPopoverView::GUIPopoverView()
// source: libswordigo_v1.4.12.so.c:566251-566438 (impl)
// address: 0x00322a3d
void __thiscall Caver::GUIPopoverView::GUIPopoverView(GUIPopoverView *this)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  GUIRoundedRect *pGVar6;
  GUITexturedRect *pGVar7;
  long lVar8;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  GUIRoundedRect *local_48;
  long *local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  this[0xe9] = (GUIPopoverView)0x0;
  *(undefined8 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d7ef0;
  *(undefined8 *)(this + 0x145) = 0;
  pGVar6 = operator_new(0xa8);
  GUIRoundedRect::GUIRoundedRect(pGVar6);
  local_48 = pGVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar6);
  boost::detail::sp_enable_shared_from_this(&local_48,pGVar6,pGVar6);
  pGVar6 = *(GUIRoundedRect **)(this + 0x128);
  plVar2 = *(long **)(this + 0x130);
  *(GUIRoundedRect **)(this + 0x128) = local_48;
  *(long **)(this + 0x130) = local_40;
  local_48 = pGVar6;
  local_40 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar8 = plVar2[1], plVar2[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar6 = *(GUIRoundedRect **)(this + 0x128);
  FUN_00666bb8(&local_48,"ui_popover_border",auStack_50);
  GUIRoundedRect::InitWithTextureName(pGVar6,(string *)&local_48);
  if (local_48 + -0x18 != (GUIRoundedRect *)&DAT_007fd2e0) {
    pGVar6 = local_48 + -8;
    do {
      iVar1 = *(int *)pGVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar6,0x10);
      if (bVar4) {
        *(int *)pGVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 005d3c18 to 006d3c3f has its CatchHandler @ 005d3c54
    if (iVar1 < 1) {
      operator_delete(local_48 + -0x18);
    }
  }
  pGVar7 = operator_new(0x70);
  GUITexturedRect::GUITexturedRect(pGVar7);
  local_48 = (GUIRoundedRect *)pGVar7;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar7);
                    // try { // try from 005d3aec to 006d3b2b has its CatchHandler @ 005d04f4
                    // catch() { ... } // from try @ 005d1184 with catch @ 005d3af4
                    // catch() { ... } // from try @ 005d2318 with catch @ 005d3af8
  boost::detail::sp_enable_shared_from_this(&local_48,pGVar7,pGVar7);
  pGVar6 = *(GUIRoundedRect **)(this + 0x138);
  plVar2 = *(long **)(this + 0x140);
  *(GUIRoundedRect **)(this + 0x138) = local_48;
  *(long **)(this + 0x140) = local_40;
  local_48 = pGVar6;
  local_40 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar8 = plVar2[1], plVar2[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 005d3b2c to 006d3b53 has its CatchHandler @ 005d3b64
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar7 = *(GUITexturedRect **)(this + 0x138);
                    // catch() { ... } // from try @ 005d3b2c with catch @ 005d3b64
                    // catch() { ... } // from try @ 005d10ec with catch @ 005d3b68
  FUN_00666bb8(&local_48,"ui_popover_arrow",auStack_50);
                    // catch() { ... } // from try @ 005d1158 with catch @ 005d3b70
  local_58 = 0x3f000000;
  GUITexturedRect::InitWithTextureName(pGVar7,(string *)&local_48,(Vector2 *)&local_58);
                    // try { // try from 005d3b8c to 006d3bef has its CatchHandler @ 005d3c50
  if (local_48 + -0x18 != (GUIRoundedRect *)&DAT_007fd2e0) {
    pGVar6 = local_48 + -8;
    do {
      iVar1 = *(int *)pGVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar6,0x10);
      if (bVar4) {
        *(int *)pGVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_48 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 005d10c0 with catch @ 005d3ba4
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIPopoverView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUIPopoverView::DrawRect
          (GUIPopoverView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  Matrix4 *this_00;
  float afStack_110 [16];
  float local_d0 [12];
  undefined8 local_a0;
  undefined8 local_98;
  Matrix4 aMStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xe9] != (GUIPopoverView)0x0) {
    if (this[0x148] != (GUIPopoverView)0x0) {
      (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
      RenderingContext::SetIdentityMatrix(param_1);
                    // try { // try from 005d3e84 to 006d3e8f has its CatchHandler @ 005d40a4
                    // try { // try from 005d3e94 to 006d3f0f has its CatchHandler @ 005d40b0
      RenderingContext::FillRect
                (param_1,(Rectangle *)(*(long *)(this + 0x100) + 0x74),(Color *)(this + 0x149),0.0);
    }
    GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    this_00 = (Matrix4 *)GUIRoundedRect::Draw(*(GUIRoundedRect **)(this + 0x128),param_1);
    local_a0 = *(undefined8 *)(this + 0x118);
    local_d0[2] = 0.0;
    local_d0[3] = 0.0;
    local_d0[0] = 1.0;
    local_d0[1] = 0.0;
    local_d0[6] = 0.0;
    local_d0[7] = 0.0;
    local_d0[4] = 0.0;
    local_d0[5] = 1.0;
    local_d0[10] = 1.0;
    local_d0[0xb] = 0.0;
    local_d0[8] = 0.0;
    local_d0[9] = 0.0;
    local_98 = 0x3f80000000000000;
    Matrix4::RotationZ(this_00,*(float *)(this + 0x120));
    C_Matrix4Mul(local_d0,afStack_110,(float *)aMStack_88);
    RenderingContext::SetMatrix(param_1,aMStack_88);
    GUITexturedRect::Draw(*(GUITexturedRect **)(this + 0x138),param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 005d3f50 to 006d3f77 has its CatchHandler @ 005d4034
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIPopoverView::SetPopoverContentView(boost::shared_ptr<Caver::GUIView> const&)



// Caver::GUIPopoverView::SetPopoverContentView(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:566439-566480 (impl)
// address: 0x00322c6d
void __thiscall
Caver::GUIPopoverView::SetPopoverContentView(GUIPopoverView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  
                    // try { // try from 005d3f78 to 006d40d3 has its CatchHandler @ 005d3d94
  plVar2 = *(long **)(this + 0x100);
  if ((plVar2 != (long *)0x0) && ((GUIPopoverView *)plVar2[0xb] == this)) {
    (**(code **)(*plVar2 + 0x78))();
  }
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar3;
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  (**(code **)(*(long *)this + 0x60))(this,this + 0x100);
  if (this[0xe9] != (GUIPopoverView)0x0) {
                    // catch() { ... } // from try @ 005d3f50 with catch @ 005d4034
    UpdateLayout(this);
    return;
  }
  return;
}



// Caver::GUIPopoverView::UpdateLayout()



// Caver::GUIPopoverView::UpdateLayout()
// source: libswordigo_v1.4.12.so.c:566481-566740 (impl)
// address: 0x00322cb9
void __thiscall Caver::GUIPopoverView::UpdateLayout(GUIPopoverView *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  Rectangle aRStack_48 [16];
  undefined8 local_38;
  float local_30;
  float local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 0x114) = 0;
  local_30 = *(float *)(*(long *)(this + 0x100) + 0x7c);
  local_2c = *(float *)(*(long *)(this + 0x100) + 0x80);
  local_38._0_4_ = 0.0;
  local_38._4_4_ = 0.0;
  uVar1 = *(uint *)(this + 0x110);
  if ((uVar1 >> 1 & 1) == 0) {
LAB_005d4154:
    bVar3 = (uVar1 & 1) == 0;
    if (!bVar3) {
      *(undefined4 *)(this + 0x114) = 1;
    }
    if ((uVar1 >> 2 & 1) == 0) {
                    // catch() { ... } // from try @ 005d40d4 with catch @ 005d4168
      if (bVar3) {
        if ((uVar1 >> 3 & 1) != 0) {
          lVar7 = *(long *)(this + 0x58);
          if (local_30 < *(float *)(this + 0xec) - *(float *)(lVar7 + 0x84)) {
            fVar10 = (*(float *)(this + 0xec) - local_30) + -15.0;
            *(undefined4 *)(this + 0x114) = 8;
            fVar12 = (float)(int)((*(float *)(this + 0xf0) + *(float *)(this + 0xf8) * 0.5) -
                                 local_2c * 0.5);
                    // try { // try from 005d41d8 to 006d42b7 has its CatchHandler @ 005d41d8
                    // catch() { ... } // from try @ 005d41d8 with catch @ 005d41d8
                    // catch() { ... } // from try @ 005d42c4 with catch @ 005d41d8
                    // catch() { ... } // from try @ 005d4558 with catch @ 005d41d8
                    // catch() { ... } // from try @ 005d47e8 with catch @ 005d41d8
            fVar11 = *(float *)(lVar7 + 0x88) + 10.0;
            fVar8 = fVar11;
            if (fVar11 <= fVar12) {
              fVar8 = fVar12;
            }
            fVar13 = *(float *)(lVar7 + 0x88) + *(float *)(lVar7 + 0x90) + -10.0;
            fVar14 = fVar13 - local_2c;
            if (fVar8 + local_2c <= fVar13) {
              fVar14 = fVar8;
            }
            bVar3 = false;
            bVar4 = false;
            bVar5 = false;
            if (fVar8 + local_2c <= fVar13) {
              bVar3 = false;
              bVar4 = false;
              bVar5 = true;
              if (!NAN(fVar11) && !NAN(fVar12)) {
                bVar3 = fVar11 < fVar12;
                bVar4 = fVar11 == fVar12;
                bVar5 = false;
              }
            }
            local_38._4_4_ = fVar14;
            if (bVar4 || bVar3 != bVar5) {
              local_38._4_4_ = fVar12;
            }
            if (fVar14 < fVar11) {
              local_2c = (fVar14 + local_2c) - fVar11;
              local_38._4_4_ = fVar11;
            }
            goto LAB_005d414c;
          }
        }
        goto LAB_005d4328;
      }
LAB_005d4264:
      iVar6 = 1;
    }
    else {
      if ((!bVar3) &&
         (fVar10 = *(float *)(*(long *)(this + 0x58) + 0x88),
         (fVar10 + *(float *)(*(long *)(this + 0x58) + 0x90)) -
         (*(float *)(this + 0xf0) + *(float *)(this + 0xf8)) <= *(float *)(this + 0xf0) - fVar10))
      goto LAB_005d4264;
      iVar6 = 4;
      *(undefined4 *)(this + 0x114) = 4;
    }
    local_38._0_4_ =
         (float)(int)((*(float *)(this + 0xec) + *(float *)(this + 0xf4) * 0.5) - local_30 * 0.5);
    lVar7 = *(long *)(this + 0x58);
    fVar10 = *(float *)(lVar7 + 0x84) + 10.0;
    if ((float)local_38 < fVar10) {
      local_38._0_4_ = fVar10;
    }
    if (iVar6 == 1) {
                    // try { // try from 005d42b8 to 006d42c3 has its CatchHandler @ 005d46c8
      local_38._4_4_ = (float)(int)((*(float *)(this + 0xf0) - local_2c) + -15.0);
                    // try { // try from 005d42c4 to 006d438f has its CatchHandler @ 005d41d8
      fVar10 = *(float *)(lVar7 + 0x88) + 10.0;
      if (local_38._4_4_ < fVar10) {
        local_2c = (local_38._4_4_ + local_2c) - fVar10;
        local_38._4_4_ = fVar10;
      }
    }
    else {
      local_38._4_4_ = (float)(int)(*(float *)(this + 0xf0) + *(float *)(this + 0xf8) + 15.0);
      fVar10 = *(float *)(lVar7 + 0x88) + *(float *)(lVar7 + 0x90) + -10.0;
      if (fVar10 < local_38._4_4_ + local_2c) {
        local_2c = fVar10 - local_38._4_4_;
      }
    }
  }
  else {
    lVar7 = *(long *)(this + 0x58);
                    // catch() { ... } // from try @ 005d3e84 with catch @ 005d40a4
                    // catch() { ... } // from try @ 005d3e94 with catch @ 005d40b0
    if ((*(float *)(lVar7 + 0x84) + *(float *)(lVar7 + 0x8c)) -
        (*(float *)(this + 0xec) + *(float *)(this + 0xf4)) <= local_30) goto LAB_005d4154;
    fVar10 = *(float *)(this + 0xec) + *(float *)(this + 0xf4) + 15.0;
    *(undefined4 *)(this + 0x114) = 2;
                    // try { // try from 005d40d4 to 006d40fb has its CatchHandler @ 005d4168
    fVar12 = (float)(int)((*(float *)(this + 0xf0) + *(float *)(this + 0xf8) * 0.5) - local_2c * 0.5
                         );
                    // try { // try from 005d40fc to 006d41d7 has its CatchHandler @ 005d3d94
    fVar11 = *(float *)(lVar7 + 0x88) + 10.0;
    fVar8 = fVar11;
    if (fVar11 <= fVar12) {
      fVar8 = fVar12;
    }
    fVar13 = *(float *)(lVar7 + 0x88) + *(float *)(lVar7 + 0x90) + -10.0;
    fVar14 = fVar13 - local_2c;
    if (fVar8 + local_2c <= fVar13) {
      fVar14 = fVar8;
    }
    bVar3 = false;
    bVar4 = false;
    bVar5 = false;
    if (fVar8 + local_2c <= fVar13) {
      bVar3 = false;
      bVar4 = false;
      bVar5 = true;
      if (!NAN(fVar11) && !NAN(fVar12)) {
        bVar3 = fVar11 < fVar12;
        bVar4 = fVar11 == fVar12;
        bVar5 = false;
      }
    }
    local_38._4_4_ = fVar14;
    if (bVar4 || bVar3 != bVar5) {
      local_38._4_4_ = fVar12;
    }
    if (fVar14 < fVar11) {
      local_2c = (fVar14 + local_2c) - fVar11;
      local_38._4_4_ = fVar11;
    }
LAB_005d414c:
    local_38._0_4_ = (float)(int)fVar10;
  }
LAB_005d4328:
  Rectangle::RectangleByOutsetting((Rectangle *)&local_38,10.0);
  GUIView::SetFrame((GUIView *)this,aRStack_48);
  local_38 = CONCAT44(local_38._4_4_ - (float)((ulong)*(undefined8 *)(this + 0x74) >> 0x20),
                      (float)local_38 - (float)*(undefined8 *)(this + 0x74));
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_38);
  GUIRoundedRect::CreateWithInnerBounds
            (*(GUIRoundedRect **)(this + 0x128),(Rectangle *)(*(long *)(this + 0x100) + 0x74),5.0);
  iVar6 = *(int *)(this + 0x114);
  if (iVar6 == 1) {
                    // try { // try from 005d446c to 006d4473 has its CatchHandler @ 005d479c
    lVar7 = *(long *)(this + 0x128);
                    // try { // try from 005d4480 to 006d4487 has its CatchHandler @ 005d478c
    fVar8 = *(float *)(this + 0xf4) * 0.5 + (*(float *)(this + 0xec) - *(float *)(this + 0x74));
                    // try { // try from 005d4488 to 006d4493 has its CatchHandler @ 005d4718
    *(float *)(this + 0x11c) = *(float *)(lVar7 + 0x10) + *(float *)(lVar7 + 0x18) + -4.5;
    fVar10 = *(float *)(lVar7 + 0x1c) + 8.0;
    fVar11 = *(float *)(lVar7 + 0x1c) + *(float *)(lVar7 + 0x24) + -8.0;
    if (fVar10 <= fVar8) {
      fVar10 = fVar8;
    }
    if (fVar11 <= fVar10) {
      fVar10 = fVar11;
    }
    *(float *)(this + 0x118) = fVar10;
    uVar9 = 0;
  }
  else {
                    // try { // try from 005d4390 to 006d43e3 has its CatchHandler @ 005d479c
    if (iVar6 == 8) {
      lVar7 = *(long *)(this + 0x128);
                    // try { // try from 005d4418 to 006d4423 has its CatchHandler @ 005d467c
      fVar8 = *(float *)(this + 0xf8) * 0.5 + (*(float *)(this + 0xf0) - *(float *)(this + 0x78));
      *(float *)(this + 0x118) = *(float *)(lVar7 + 0xc) + *(float *)(lVar7 + 0x14) + -4.5;
                    // try { // try from 005d4440 to 006d4467 has its CatchHandler @ 005d4714
      fVar10 = *(float *)(lVar7 + 0x20) + 8.0;
      fVar11 = *(float *)(lVar7 + 0x20) + *(float *)(lVar7 + 0x28) + -8.0;
      uVar9 = 0xbfc90fdb;
      if (fVar10 <= fVar8) {
        fVar10 = fVar8;
      }
    }
    else {
      if (iVar6 != 2) {
        lVar7 = *(long *)(this + 0x128);
        fVar8 = *(float *)(this + 0xf4) * 0.5 + (*(float *)(this + 0xec) - *(float *)(this + 0x74));
        *(float *)(this + 0x11c) = *(float *)(lVar7 + 0x10) + 4.5;
                    // try { // try from 005d4500 to 006d4557 has its CatchHandler @ 005d479c
        fVar10 = *(float *)(lVar7 + 0x1c) + 8.0;
        if (fVar10 <= fVar8) {
          fVar10 = fVar8;
        }
        uVar9 = 0x40490fdb;
        fVar8 = *(float *)(lVar7 + 0x1c) + *(float *)(lVar7 + 0x24) + -8.0;
        if (fVar8 <= fVar10) {
          fVar10 = fVar8;
        }
        *(float *)(this + 0x118) = fVar10;
        goto LAB_005d452c;
      }
      lVar7 = *(long *)(this + 0x128);
      fVar8 = *(float *)(this + 0xf8) * 0.5 + (*(float *)(this + 0xf0) - *(float *)(this + 0x78));
      *(float *)(this + 0x118) = *(float *)(lVar7 + 0xc) + 4.5;
      fVar10 = *(float *)(lVar7 + 0x20) + 8.0;
                    // try { // try from 005d43ec to 006d43ef has its CatchHandler @ 005d4714
      if (fVar10 <= fVar8) {
        fVar10 = fVar8;
      }
      uVar9 = 0x3fc90fdb;
      fVar11 = *(float *)(lVar7 + 0x20) + *(float *)(lVar7 + 0x28) + -8.0;
    }
    if (fVar11 <= fVar10) {
      fVar10 = fVar11;
    }
    *(float *)(this + 0x11c) = fVar10;
  }
LAB_005d452c:
  *(undefined4 *)(this + 0x120) = uVar9;
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIPopoverView::PresentFromRectangle(Caver::Rectangle const&, unsigned int)



// Caver::GUIPopoverView::PresentFromRectangle(Caver::Rectangle const&, unsigned int)
// source: libswordigo_v1.4.12.so.c:566741-566765 (impl)
// address: 0x00323231
void __thiscall
Caver::GUIPopoverView::PresentFromRectangle(GUIPopoverView *this,Rectangle *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined8 *)param_1;
                    // try { // try from 005d4558 to 006d469b has its CatchHandler @ 005d41d8
  *(uint *)(this + 0x110) = param_2;
  *(undefined8 *)(this + 0xf4) = uVar2;
  *(undefined8 *)(this + 0xec) = uVar1;
  this[0xe9] = (GUIPopoverView)0x1;
  if (*(long *)(this + 0x100) != 0) {
    UpdateLayout(this);
    return;
  }
  return;
}



// Caver::GUIPopoverView::AdjustContentFrameVertically(Caver::Rectangle)



// Caver::GUIPopoverView::AdjustContentFrameVertically(Caver::Rectangle)
// source: libswordigo_v1.4.12.so.c:566766-566804 (impl)
// address: 0x0032325b
void Caver::GUIPopoverView::AdjustContentFrameVertically
               (undefined4 *param_1,long param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  *param_1 = *param_3;
  uVar7 = *(undefined8 *)(param_3 + 1);
  *(undefined8 *)(param_1 + 1) = uVar7;
  fVar1 = (float)param_3[3];
  param_1[3] = fVar1;
  fVar3 = *(float *)(*(long *)(param_2 + 0x58) + 0x88);
  fVar2 = fVar3 + 10.0;
  fVar6 = (float)uVar7;
  fVar5 = fVar3 + *(float *)(*(long *)(param_2 + 0x58) + 0x90) + -10.0;
  fVar3 = fVar2;
  if (fVar2 <= fVar6) {
    fVar3 = fVar6;
  }
  fVar4 = fVar5 - fVar1;
  if (fVar3 + fVar1 <= fVar5) {
    fVar4 = fVar3;
  }
  if ((fVar6 < fVar2) || (fVar5 < fVar3 + fVar1)) {
    param_1[1] = fVar4;
  }
  if (fVar4 < fVar2) {
    param_1[3] = (fVar4 + fVar1) - fVar2;
    param_1[1] = fVar2;
    return;
  }
  return;
}


// Caver::GUIPopoverView::ContainingPopoverView()
// source: libswordigo_v1.4.12.so.c:566810-566814 (impl)
// address: 0x003232ef
void Caver::GUIPopoverView::ContainingPopoverView(void)

{
  return;
}


// Caver::GUIPopoverView::DismissPopoverView()
// source: libswordigo_v1.4.12.so.c:566820-566833 (impl)
// address: 0x003232f1
void __thiscall Caver::GUIPopoverView::DismissPopoverView(GUIPopoverView *this)

{
  long lVar1;
  GUIWindow *this_00;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
    this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))(this);
    GUIWindow::DismissPopoverView(this_00,this);
    return;
  }
  return;
}


// Caver::GUIPopoverView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:566839-566945 (impl)
// address: 0x00323315
void __thiscall Caver::GUIPopoverView::TouchEnded(GUIPopoverView *this,FWTouch *param_1)

{
  long lVar1;
  ulong uVar2;
  GUIView *pGVar3;
  code *pcVar4;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005d4418 with catch @ 005d467c
  if (0 < *(int *)(param_1 + 0x20)) {
    pGVar3 = *(GUIView **)(this + 0x100);
                    // try { // try from 005d469c to 006d47e7 has its CatchHandler @ 005d47f0
    pcVar4 = *(code **)(*(long *)pGVar3 + 0xe0);
    FWTouch::LocationInView(param_1,pGVar3);
    uVar2 = (*pcVar4)(pGVar3,auStack_50);
    if ((uVar2 & 1) == 0) {
      (**(code **)(*(long *)this + 0x90))(this);
      goto LAB_005d46dc;
    }
  }
  GUIResponder::TouchEnded((GUIResponder *)this,param_1);
                    // catch() { ... } // from try @ 005d42b8 with catch @ 005d46c8
LAB_005d46dc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIPopoverView::~GUIPopoverView()

void __thiscall Caver::GUIPopoverView::~GUIPopoverView(GUIPopoverView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 005d43ec with catch @ 005d4714
                    // catch() { ... } // from try @ 005d4440 with catch @ 005d4714
                    // catch() { ... } // from try @ 005d4488 with catch @ 005d4718
  plVar2 = *(long **)(this + 0x140);
  *(undefined ***)this = &PTR_TouchBegan_007d7ef0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x130);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 005d4480 with catch @ 005d478c
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // catch() { ... } // from try @ 005d4390 with catch @ 005d479c
                    // catch() { ... } // from try @ 005d446c with catch @ 005d479c
                    // catch() { ... } // from try @ 005d4500 with catch @ 005d479c
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 005d47e8 to 006d47f3 has its CatchHandler @ 005d41d8
    plVar2[2] = lVar1 + -1;
                    // catch() { ... } // from try @ 005d469c with catch @ 005d47f0
    if (lVar1 + -1 == 0) {
                    // try { // try from 005d47f4 to 006d488b has its CatchHandler @ 005d47f4
                    // catch() { ... } // from try @ 005d47f4 with catch @ 005d47f4
                    // catch() { ... } // from try @ 005d48f8 with catch @ 005d47f4
                    // catch() { ... } // from try @ 005d4a0c with catch @ 005d47f4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GUIPopoverView::~GUIPopoverView()

void __thiscall Caver::GUIPopoverView::~GUIPopoverView(GUIPopoverView *this)

{
  ~GUIPopoverView(this);
                    // try { // try from 005d48ec to 006d48f7 has its CatchHandler @ 005d49e0
                    // try { // try from 005d48f8 to 006d4a03 has its CatchHandler @ 005d47f4
  operator_delete(this);
  return;
}



// Caver::GUIMargins::LoadFromProtobufMessage(Caver::Proto::GUIMargins const&)



