// Caver::GUIBubbleView::GUIBubbleView()
// source: libswordigo_v1.4.12.so.c:514551-514605 (impl)
// address: 0x003007d1
void __thiscall Caver::GUIBubbleView::GUIBubbleView(GUIBubbleView *this)

{
  long *plVar1;
  long lVar2;
  GUITextBubble *pGVar3;
  long lVar4;
  GUITextBubble *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 00594470 to 00694483 has its CatchHandler @ 005944f4
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00594484 to 00694517 has its CatchHandler @ 00594244
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d57d0;
  pGVar3 = operator_new(0x98);
  GUITextBubble::GUITextBubble(pGVar3);
  local_48 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,pGVar3,pGVar3);
  pGVar3 = *(GUITextBubble **)(this + 0xf0);
  plVar1 = *(long **)(this + 0xf8);
                    // catch() { ... } // from try @ 00594470 with catch @ 005944f4
  *(GUITextBubble **)(this + 0xf0) = local_48;
  *(long **)(this + 0xf8) = local_40;
  local_48 = pGVar3;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 00594518 to 0069462f has its CatchHandler @ 00594638
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
                    // catch() { ... } // from try @ 005943fc with catch @ 00594544
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIBubbleView::Update(float)



// Caver::GUIBubbleView::Update(float)
// source: libswordigo_v1.4.12.so.c:514606-514767 (impl)
// address: 0x00300849
void __thiscall Caver::GUIBubbleView::Update(GUIBubbleView *this,float param_1)

{
                    // try { // try from 00594630 to 0069463b has its CatchHandler @ 00594244
                    // catch() { ... } // from try @ 00594518 with catch @ 00594638
  GUIView::Update((GUIView *)this,param_1);
  if (*(long *)(this + 0x108) != 0) {
    GUIAnimation::Update(param_1);
  }
  GUITextBubble::Update(*(GUITextBubble **)(this + 0xf0),param_1);
  return;
}



// Caver::GUIBubbleView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUIBubbleView::DrawRect
          (GUIBubbleView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  float *pfVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  float local_c0 [6];
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  lVar5 = 0;
  if (*(long *)(this + 0x108) != 0) {
    RenderingContext::SetIdentityMatrix(param_1);
    lVar5 = *(long *)(this + 0x108);
    if (*(int *)(lVar5 + 0xa0) == 0) {
      if (*(char *)(lVar5 + 100) == '\0') {
        pfVar1 = *(float **)(lVar5 + 0x78);
        plVar2 = *(long **)(lVar5 + 0x80);
      }
      else {
        pfVar1 = *(float **)(lVar5 + 0x90);
        plVar2 = *(long **)(lVar5 + 0x98);
      }
    }
    else {
                    // catch() { ... } // from try @ 00594de8 with catch @ 005946d8
                    // catch() { ... } // from try @ 00595658 with catch @ 005946d8
      pfVar1 = *(float **)(lVar5 + 0xa8);
      plVar2 = *(long **)(lVar5 + 0xb0);
    }
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    iVar7 = (int)(*pfVar1 * 0.5 * 255.0);
    iVar6 = (int)(*pfVar1 * 0.5 * 0.0);
    if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
                    // try { // try from 00594720 to 00694747 has its CatchHandler @ 00594f70
    if (0xfe < iVar6) {
      iVar6 = -1;
    }
    uVar3 = (undefined1)iVar6;
    local_80._0_4_ = (float)CONCAT13((char)iVar7,CONCAT12(uVar3,CONCAT11(uVar3,uVar3)));
    RenderingContext::FillRect(param_1,(Rectangle *)(this + 0x84),(Color *)&local_80,0.0);
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00594768 to 0069478f has its CatchHandler @ 00594f60
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    lVar5 = *(long *)(this + 0x108);
  }
  local_50 = *(undefined8 *)(this + 0x100);
                    // try { // try from 005947b0 to 006947d7 has its CatchHandler @ 00594f50
  uStack_48 = 0x3f80000000000000;
  uStack_78 = 0;
  local_80 = 0x3f800000;
  uStack_68 = 0;
  uStack_70 = 0x3f80000000000000;
  uStack_58 = 0x3f800000;
  local_60 = 0;
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0xa0) == 0) {
      if (*(char *)(lVar5 + 100) == '\0') {
        pfVar1 = *(float **)(lVar5 + 0x78);
        plVar2 = *(long **)(lVar5 + 0x80);
      }
      else {
        pfVar1 = *(float **)(lVar5 + 0x90);
        plVar2 = *(long **)(lVar5 + 0x98);
      }
    }
    else {
      pfVar1 = *(float **)(lVar5 + 0xa8);
      plVar2 = *(long **)(lVar5 + 0xb0);
    }
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    local_c0[0] = *pfVar1;
    local_c0[3] = 0.0;
    local_c0[4] = 0.0;
    local_c0[1] = 0.0;
    local_c0[2] = 0.0;
                    // try { // try from 005947f8 to 0069481f has its CatchHandler @ 00594f40
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_8c = 0;
    local_94 = 0;
    local_84 = 0x3f800000;
    local_c0[5] = local_c0[0];
    local_98 = local_c0[0];
    C_Matrix4Mul((float *)&local_80,local_c0,(float *)&local_80);
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
                    // try { // try from 00594840 to 00694867 has its CatchHandler @ 00594f30
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_80);
  GUITextBubble::Draw(*(GUITextBubble **)(this + 0xf0),param_1);
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 00594888 to 006948af has its CatchHandler @ 00594f20
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIBubbleView::PresentFromRectInView(Caver::Rectangle const&, Caver::GUIView*)



// Caver::GUIBubbleView::PresentFromRectInView(Caver::Rectangle const&, Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:514768-514877 (impl)
// address: 0x003009b5
void __thiscall
Caver::GUIBubbleView::PresentFromRectInView(GUIBubbleView *this,Rectangle *param_1,GUIView *param_2)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *this_00;
  long lVar3;
  GUITextBubble *this_01;
  long *plVar4;
  code *pcVar5;
  Vector2 aVStack_90 [16];
  Rectangle aRStack_80 [16];
  undefined8 local_70;
  long *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005949a8 to 006949cf has its CatchHandler @ 00594ee0
  plVar2 = (long *)(**(code **)(*(long *)param_2 + 0xf0))(param_2);
  if (plVar2 != (long *)0x0) {
    plVar4 = *(long **)(this + 0x10);
    if ((plVar4 == (long *)0x0) || (plVar4[1] == 0)) {
      local_60 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      goto LAB_00594c08;
    }
    local_70 = *(undefined8 *)(this + 8);
    lVar3 = plVar4[1] + 1;
    pcVar5 = *(code **)(*plVar2 + 0x60);
    plVar4[1] = lVar3;
    local_68 = plVar4;
    if (lVar3 == 0) {
                    // try { // try from 005949f0 to 006949f3 has its CatchHandler @ 00594e30
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // try { // try from 00594a14 to 00694a17 has its CatchHandler @ 00594e20
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    (*pcVar5)(plVar2,&local_70);
    plVar4 = local_68;
                    // try { // try from 00594a38 to 00694a3b has its CatchHandler @ 00594e10
    if ((local_68 != (long *)0x0) &&
       (lVar3 = local_68[1], local_68[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar3 = plVar4[2];
                    // try { // try from 00594a5c to 00694a5f has its CatchHandler @ 00594e00
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    GUIView::SetFrame((GUIView *)this,(Rectangle *)((long)plVar2 + 0x84));
                    // try { // try from 00594a80 to 00694aa7 has its CatchHandler @ 00594ed0
    local_60 = (undefined **)
               CONCAT44(*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc),
                        (int)(*(float *)param_1 + *(float *)(param_1 + 8) * 0.5));
    GUIView::ConvertPointFromView((Vector2 *)this,(GUIView *)&local_60);
    this_01 = *(GUITextBubble **)(this + 0xf0);
    *(undefined8 *)(this + 0x100) = local_70;
                    // try { // try from 00594ac8 to 00694aef has its CatchHandler @ 00594ec0
    GUIView::safeBounds();
    Rectangle::RectangleByInsetting(aRStack_80,5.0);
    Rectangle::TranslatedRectangle(aVStack_90);
    this_00 = (GUIAnimation *)GUITextBubble::SetMaxBounds(this_01,(Rectangle *)&local_70);
                    // try { // try from 00594b10 to 00694b37 has its CatchHandler @ 00594eb8
    GUIAnimation::ScaleAnimation(this_00,0.0,1.0,0.25);
    if (local_68 != (long *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    plVar2 = *(long **)(this + 0x110);
    *(undefined8 *)(this + 0x108) = local_70;
    *(long **)(this + 0x110) = local_68;
    if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar3 = plVar2[2];
                    // try { // try from 00594b64 to 00694b8b has its CatchHandler @ 005953fc
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    plVar2 = local_68;
    if ((local_68 != (long *)0x0) &&
       (lVar3 = local_68[1], local_68[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
                    // try { // try from 00594bc8 to 00694bef has its CatchHandler @ 00594ea8
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00594c08:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00594e54)


// Caver::GUIBubbleView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:514880-515020 (impl)
// address: 0x00300b0d
void Caver::GUIBubbleView::TouchBegan(FWTouch *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  string *psVar4;
  undefined8 *puVar5;
  GUITextBubble *this;
  int *piVar6;
  int iVar7;
  long *local_50;
  undefined1 auStack_48 [8];
  long local_40;
  long *local_38;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  this = *(GUITextBubble **)(param_1 + 0xf0);
                    // try { // try from 00594ce8 to 00694d0f has its CatchHandler @ 00594e68
  if (*(ulong *)(this + 0x80) < *(long *)(*(long *)(this + 0x28) + -0x18) - 1U) {
    GUITextBubble::FinishShowingText(this);
    psVar4 = (string *)AudioSystem::sharedSystem();
    FUN_00666bb8(&local_40,"click",auStack_48);
                    // try { // try from 00594d30 to 00694d57 has its CatchHandler @ 00594e58
    AudioSystem::PlaySoundEffectWithName(psVar4,1.0);
    if ((local_38 != (long *)0x0) &&
       (iVar7 = (int)local_38[1] + -1, *(int *)(local_38 + 1) = iVar7, iVar7 == 0)) {
      (**(code **)(*local_38 + 8))();
    }
    puVar5 = (undefined8 *)(local_40 + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00594e10;
                    // try { // try from 00594d78 to 00694d9f has its CatchHandler @ 00594e48
    piVar6 = (int *)(local_40 + -8);
    do {
      iVar7 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    (**(code **)(*(long *)param_1 + 0x78))();
    psVar4 = (string *)AudioSystem::sharedSystem();
    FUN_00666bb8(&local_40,"click",auStack_48);
                    // try { // try from 00594dc0 to 00694de7 has its CatchHandler @ 00594e40
    AudioSystem::PlaySoundEffectWithName(psVar4,1.0);
                    // try { // try from 00594de8 to 00694f93 has its CatchHandler @ 005946d8
    if ((local_50 != (long *)0x0) &&
       (iVar7 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar7, iVar7 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
                    // catch() { ... } // from try @ 00594a5c with catch @ 00594e00
    puVar5 = (undefined8 *)(local_40 + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00594e10;
                    // catch() { ... } // from try @ 005949f0 with catch @ 00594e30
    piVar6 = (int *)(local_40 + -8);
    do {
                    // catch() { ... } // from try @ 00594dc0 with catch @ 00594e40
      iVar7 = *piVar6;
                    // catch() { ... } // from try @ 00594d78 with catch @ 00594e48
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar7 < 1) {
                    // catch() { ... } // from try @ 00594ce8 with catch @ 00594e68
    operator_delete(puVar5);
  }
LAB_00594e10:
                    // catch() { ... } // from try @ 00594a38 with catch @ 00594e10
  if (*(long *)(lVar3 + 0x28) == local_28) {
                    // catch() { ... } // from try @ 00594a14 with catch @ 00594e20
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIBubbleView::~GUIBubbleView()

void __thiscall Caver::GUIBubbleView::~GUIBubbleView(GUIBubbleView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 005947f8 with catch @ 00594f40
                    // catch() { ... } // from try @ 005947b0 with catch @ 00594f50
  plVar2 = *(long **)(this + 0x110);
                    // catch() { ... } // from try @ 00594768 with catch @ 00594f60
  *(undefined ***)this = &PTR_TouchBegan_007d57d0;
                    // catch() { ... } // from try @ 00594720 with catch @ 00594f70
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
                    // try { // try from 00594f94 to 00695363 has its CatchHandler @ 00595660
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GUIBubbleView::~GUIBubbleView()

void __thiscall Caver::GUIBubbleView::~GUIBubbleView(GUIBubbleView *this)

{
  ~GUIBubbleView(this);
  operator_delete(this);
  return;
}



// Caver::GUIButton::GUIButton(Caver::GUIButtonType)



