// Caver::NotificationView::NotificationView()
// source: libswordigo_v1.4.12.so.c:437904-437927 (impl)
// address: 0x002ce63d
void __thiscall Caver::NotificationView::NotificationView(NotificationView *this)

{
  GUIView::GUIView((GUIView *)this);
                    // catch() { ... } // from try @ 0052bc88 with catch @ 0052bd3c
                    // catch() { ... } // from try @ 0052bc34 with catch @ 0052bd40
  *(undefined ***)this = &PTR_TouchBegan_007d31e0;
  GUITextBubble::GUITextBubble((GUITextBubble *)(this + 0xf0));
                    // catch() { ... } // from try @ 0052bce8 with catch @ 0052bd54
                    // try { // try from 0052bd58 to 0062bd5f has its CatchHandler @ 0052bd68
  this[0x188] = (NotificationView)0x0;
  *(undefined8 *)(this + 0x18c) = 0x3f80000000000000;
                    // try { // try from 0052bd60 to 0062bd6b has its CatchHandler @ 0052bbbc
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
                    // catch() { ... } // from try @ 0052bd58 with catch @ 0052bd68
                    // catch() { ... } // from try @ 0052bdc8 with catch @ 0052bd6c
                    // catch() { ... } // from try @ 0052bde4 with catch @ 0052bd6c
  return;
}



// WARNING: Removing unreachable block (ram,0x0052c16c)


// Caver::NotificationView::Init(boost::intrusive_ptr<Caver::Texture> const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:437930-438113 (impl)
void __thiscall
Caver::NotificationView::Init(NotificationView *this,intrusive_ptr *param_1,string *param_2)

{
  GUITextBubble *this_00;
  shared_ptr *psVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  string *psVar6;
  GUIAnimation *pGVar7;
  GUIPropertyValue *pGVar8;
  long lVar9;
  int *piVar10;
  code *pcVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined8 local_88;
  GUIAnimation *local_80;
  long *plStack_78;
  long *local_70;
  undefined8 uStack_68;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
                    // try { // try from 0052bdb0 to 0062bdc7 has its CatchHandler @ 0052bdd8
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0052bdc8 to 0062bddb has its CatchHandler @ 0052bd6c
  FUN_00666bb8(&local_50,"textbubble_border",auStack_58);
                    // catch() { ... } // from try @ 0052bdb0 with catch @ 0052bdd8
                    // try { // try from 0052bddc to 0062bde3 has its CatchHandler @ 0052bdec
  TextureLibrary::TextureForName(psVar6,SUB81(&local_50,0));
                    // try { // try from 0052bde4 to 0062bdef has its CatchHandler @ 0052bd6c
  this_00 = (GUITextBubble *)(this + 0xf0);
                    // catch() { ... } // from try @ 0052bddc with catch @ 0052bdec
  local_88 = CONCAT44(local_88._4_4_,0x99999999);
  GUITextBubble::SetFrameTexture(this_00,(intrusive_ptr *)&local_80,(Color *)&local_88);
  if ((local_80 != (GUIAnimation *)0x0) &&
     (iVar2 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_80 + 8))();
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_50 + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  local_80 = (GUIAnimation *)CONCAT44(local_80._4_4_,0xff78d2ff);
                    // catch() { ... } // from try @ 0052bed0 with catch @ 0052be50
  GUITextBubble::SetText(this_00,param_2,(Color *)&local_80,260.0);
  auVar13 = NEON_fmov(0x41700000,4);
  *(undefined4 *)(this + 0x17c) = 0x3ca3d70a;
  *(long *)(this + 0x168) = auVar13._8_8_;
  *(long *)(this + 0x160) = auVar13._0_8_;
  this[0x110] = (NotificationView)0x1;
  pcVar11 = *(code **)(*(long *)this + 0xf8);
  GUITextBubble::UpdateLayoutIfNeeded(this_00);
  plStack_78 = SUB168(*(undefined1 (*) [16])(this + 0x100),8);
                    // try { // try from 0052be94 to 0062beab has its CatchHandler @ 0052bec4
  local_80 = SUB168(*(undefined1 (*) [16])(this + 0x100),0);
  (*pcVar11)(this,&local_80);
  pGVar7 = operator_new(0xc0);
                    // try { // try from 0052beac to 0062beb3 has its CatchHandler @ 0052bed8
  GUIAnimation::GUIAnimation(pGVar7);
  psVar1 = (shared_ptr *)(this + 0x198);
  local_80 = pGVar7;
                    // catch() { ... } // from try @ 0052be94 with catch @ 0052bec4
  boost::detail::shared_count::shared_count<>((shared_count *)&plStack_78,pGVar7);
                    // try { // try from 0052bec8 to 0062becf has its CatchHandler @ 0052bed4
                    // try { // try from 0052bed0 to 0062beeb has its CatchHandler @ 0052be50
                    // catch() { ... } // from try @ 0052bec8 with catch @ 0052bed4
  pGVar8 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_80,pGVar7,pGVar7);
                    // catch() { ... } // from try @ 0052beac with catch @ 0052bed8
  pGVar7 = *(GUIAnimation **)(this + 0x198);
  plVar12 = *(long **)(this + 0x1a0);
  *(GUIAnimation **)(this + 0x198) = local_80;
  *(long **)(this + 0x1a0) = plStack_78;
  local_80 = pGVar7;
  plStack_78 = plVar12;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    pGVar8 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      pGVar8 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  lVar9 = *(long *)psVar1;
  *(undefined4 *)(lVar9 + 0x30) = 1;
  pGVar8 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar8,0.01);
  *(undefined4 *)(lVar9 + 0x70) = local_80._0_4_;
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar12 = *(long **)(lVar9 + 0x80);
  *(long **)(lVar9 + 0x78) = plStack_78;
  *(long **)(lVar9 + 0x80) = local_70;
                    // try { // try from 0052bf78 to 0062c0e7 has its CatchHandler @ 0052bf78
                    // catch() { ... } // from try @ 0052bf78 with catch @ 0052bf78
                    // catch() { ... } // from try @ 0052c0ec with catch @ 0052bf78
                    // catch() { ... } // from try @ 0052c1c4 with catch @ 0052bf78
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    pGVar8 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      pGVar8 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  plVar12 = local_70;
  if ((local_70 != (long *)0x0) && (lVar9 = local_70[1], local_70[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    pGVar8 = (GUIPropertyValue *)(**(code **)(*local_70 + 0x10))(local_70);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      pGVar8 = (GUIPropertyValue *)(**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  lVar9 = *(long *)psVar1;
  GUIPropertyValue::ValueWithFloat(pGVar8,1.0);
  *(undefined4 *)(lVar9 + 0x88) = local_80._0_4_;
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar12 = *(long **)(lVar9 + 0x98);
  *(long **)(lVar9 + 0x90) = plStack_78;
  *(long **)(lVar9 + 0x98) = local_70;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  plVar12 = local_70;
  if ((local_70 != (long *)0x0) && (lVar9 = local_70[1], local_70[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  lVar9 = *(long *)(this + 0x198);
  local_50 = 0x3fd9999a3ee147ae;
  local_88 = 0x3f8000003f333333;
                    // try { // try from 0052c0e8 to 0062c0eb has its CatchHandler @ 0052c2f8
  GUIAnimationCurve::GUIAnimationCurve
            ((GUIAnimationCurve *)&local_80,(Vector2 *)&local_50,(Vector2 *)&local_88);
                    // try { // try from 0052c0ec to 0062c1bf has its CatchHandler @ 0052bf78
  *(long **)(lVar9 + 0x3c) = plStack_78;
  *(GUIAnimation **)(lVar9 + 0x34) = local_80;
  *(undefined8 *)(lVar9 + 0x4c) = uStack_68;
  *(long **)(lVar9 + 0x44) = local_70;
  *(undefined8 *)(*(long *)(this + 0x198) + 0x58) = 0x3eb333333dcccccd;
  GUIView::RemoveAllAnimations((GUIView *)this);
  GUIView::AddAnimation((GUIView *)this,psVar1);
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::NotificationView::LayoutSubviews()



// Caver::NotificationView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:438114-438118 (impl)
// address: 0x002ce8c5
void Caver::NotificationView::LayoutSubviews(void)

{
  return;
}


// Caver::NotificationView::Update(float)
// source: libswordigo_v1.4.12.so.c:438124-438342 (impl)
// address: 0x002ce8c9
void __thiscall Caver::NotificationView::Update(NotificationView *this,float param_1)

{
  long lVar1;
  GUIAnimation *pGVar2;
  GUIPropertyValue *pGVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  undefined4 local_70;
  undefined8 local_68;
  long *local_60;
  GUIAnimation *local_58;
  long *local_50;
  long local_48;
  
                    // catch() { ... } // from try @ 0052c0e8 with catch @ 0052c2f8
                    // catch() { ... } // from try @ 0052c1c0 with catch @ 0052c2fc
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(*(long *)(this + 0x118) + -0x18) - 1U <= *(ulong *)(this + 0x170)) {
    fVar6 = *(float *)(this + 0x18c);
    *(float *)(this + 0x18c) = fVar6 + param_1;
    if ((this[0x188] == (NotificationView)0x0) && (*(float *)(this + 400) < fVar6 + param_1)) {
      this[0x188] = (NotificationView)0x1;
      pGVar2 = operator_new(0xc0);
      GUIAnimation::GUIAnimation(pGVar2);
      local_58 = pGVar2;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_50,pGVar2);
      pGVar3 = (GUIPropertyValue *)
               boost::detail::sp_enable_shared_from_this(&local_58,pGVar2,pGVar2);
      pGVar2 = local_58;
      *(undefined4 *)(local_58 + 0x30) = 2;
      pGVar3 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar3,1.0);
      *(undefined4 *)(pGVar2 + 0x70) = local_70;
      if (local_60 != (long *)0x0) {
        local_60[1] = local_60[1] + 1;
      }
      plVar5 = *(long **)(pGVar2 + 0x80);
      *(undefined8 *)(pGVar2 + 0x78) = local_68;
      *(long **)(pGVar2 + 0x80) = local_60;
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      if ((local_60 != (long *)0x0) &&
         (lVar4 = local_60[1], local_60[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x10))(local_60);
        lVar4 = local_60[2];
        local_60[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          pGVar3 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x18))(local_60);
        }
      }
      pGVar2 = local_58;
      GUIPropertyValue::ValueWithFloat(pGVar3,0.0);
      *(undefined4 *)(pGVar2 + 0x88) = local_70;
      if (local_60 != (long *)0x0) {
        local_60[1] = local_60[1] + 1;
      }
      plVar5 = *(long **)(pGVar2 + 0x98);
      *(undefined8 *)(pGVar2 + 0x90) = local_68;
      *(long **)(pGVar2 + 0x98) = local_60;
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      if ((local_60 != (long *)0x0) &&
         (lVar4 = local_60[1], local_60[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar4 = local_60[2];
        local_60[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*local_60 + 0x18))(local_60);
        }
      }
      *(undefined4 *)(local_58 + 0x5c) = 0x3f4ccccd;
      local_58[0xb9] = (GUIAnimation)0x1;
      GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_58);
      if ((local_50 != (long *)0x0) &&
         (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar4 = local_50[2];
        local_50[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*local_50 + 0x18))(local_50);
        }
      }
    }
  }
  if (*(long *)(this + 0x198) == 0) {
    GUITextBubble::Update((GUITextBubble *)(this + 0xf0),param_1);
  }
  else {
    GUIAnimation::Update(param_1);
    if (*(char *)(*(long *)(this + 0x198) + 0x54) != '\0') {
      plVar5 = *(long **)(this + 0x1a0);
      *(undefined8 *)(this + 0x198) = 0;
      *(undefined8 *)(this + 0x1a0) = 0;
                    // catch() { ... } // from try @ 0052c5e0 with catch @ 0052c5b0
      if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 0052c5cc to 0062c5df has its CatchHandler @ 0052c604
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
                    // try { // try from 0052c5e0 to 0062c607 has its CatchHandler @ 0052c5b0
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
    }
  }
                    // catch() { ... } // from try @ 0052c5cc with catch @ 0052c604
  GUIView::Update((GUIView *)this,param_1);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::NotificationView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&,
// Caver::Matrix4 const&)

void __thiscall
Caver::NotificationView::DrawRect
          (NotificationView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
                    // catch() { ... } // from try @ 0052c72c with catch @ 0052c780
  RenderingContext::SetIdentityMatrix(param_1);
                    // catch() { ... } // from try @ 0052c6e0 with catch @ 0052c794
  GUITextBubble::Draw((GUITextBubble *)(this + 0xf0),param_1);
  return;
}



// Caver::NotificationView::~NotificationView()

void __thiscall Caver::NotificationView::~NotificationView(NotificationView *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0052c798 to 0062c79f has its CatchHandler @ 0052c7a8
                    // try { // try from 0052c7a0 to 0062c7ab has its CatchHandler @ 0052c68c
                    // catch() { ... } // from try @ 0052c798 with catch @ 0052c7a8
                    // catch() { ... } // from try @ 0052c7f4 with catch @ 0052c7ac
                    // catch() { ... } // from try @ 0052c810 with catch @ 0052c7ac
  plVar2 = *(long **)(this + 0x1a0);
  *(undefined ***)this = &PTR_TouchBegan_007d31e0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0052c7f0 to 0062c7f3 has its CatchHandler @ 0052c804
                    // try { // try from 0052c7f4 to 0062c807 has its CatchHandler @ 0052c7ac
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0052c7f0 with catch @ 0052c804
  GUITextBubble::~GUITextBubble((GUITextBubble *)(this + 0xf0));
                    // try { // try from 0052c808 to 0062c80f has its CatchHandler @ 0052c818
                    // try { // try from 0052c810 to 0062c81b has its CatchHandler @ 0052c7ac
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::NotificationView::~NotificationView()

void __thiscall Caver::NotificationView::~NotificationView(NotificationView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 0052c8b4 with catch @ 0052c848
  plVar2 = *(long **)(this + 0x1a0);
  *(undefined ***)this = &PTR_TouchBegan_007d31e0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 0052c88c to 0062c88f has its CatchHandler @ 0052c8a8
                    // try { // try from 0052c890 to 0062c897 has its CatchHandler @ 0052c8bc
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0052c88c with catch @ 0052c8a8
                    // try { // try from 0052c8ac to 0062c8b3 has its CatchHandler @ 0052c8b8
  GUITextBubble::~GUITextBubble((GUITextBubble *)(this + 0xf0));
                    // try { // try from 0052c8b4 to 0062c8cf has its CatchHandler @ 0052c848
  GUIView::~GUIView((GUIView *)this);
                    // catch() { ... } // from try @ 0052c8ac with catch @ 0052c8b8
                    // catch() { ... } // from try @ 0052c890 with catch @ 0052c8bc
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x0052cc30)


