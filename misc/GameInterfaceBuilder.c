// Caver::GameInterfaceBuilder::Slider(float, float)
// source: libswordigo_v1.4.12.so.c:301864-302072 (impl)
// address: 0x00274e79
void __thiscall
Caver::GameInterfaceBuilder::Slider(GameInterfaceBuilder *this,float param_1,float param_2)

{
  GUIView GVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  GUISlider *this_00;
  GUIView *this_01;
  bool bVar7;
  shared_ptr<> *in_x8;
  int *piVar8;
  float fVar9;
  float fVar10;
  long local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long *local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_slider_frame",&local_68);
  bVar7 = SUB81(&local_80,0);
  TextureLibrary::TextureForName(psVar6,bVar7);
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_80 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_slider_bar",auStack_50);
  TextureLibrary::TextureForName(psVar6,bVar7);
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_80 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_slider_peg",auStack_70);
  TextureLibrary::TextureForName(psVar6,bVar7);
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_80 + -8);
    do {
      iVar4 = *piVar8;
      cVar2 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar7) {
        *piVar8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
    }
  }
  this_00 = operator_new(0x170);
  GUISlider::GUISlider(this_00);
  boost::shared_ptr<>::shared_ptr<>(in_x8,this_00);
  GUISlider::SetFrameTexture(*(GUISlider **)in_x8,(intrusive_ptr *)&local_58);
  GUISlider::SetBarTexture(*(GUISlider **)in_x8,(intrusive_ptr *)&local_60);
  GUISlider::SetPegTexture(*(GUISlider **)in_x8,(intrusive_ptr *)&local_68);
  this_01 = *(GUIView **)in_x8;
  fVar9 = *(float *)(this_01 + 0x124);
  *(float *)(this_01 + 0x134) = param_1;
  if (param_1 <= fVar9) {
    fVar10 = *(float *)(this_01 + 0x128);
  }
  else {
    fVar10 = param_1;
    if (this_01[0x16c] != (GUIView)0x0) {
      fVar10 = (float)(int)param_1;
    }
    fVar9 = *(float *)(this_01 + 0x138);
    if (fVar10 <= *(float *)(this_01 + 0x138)) {
      fVar9 = fVar10;
    }
    if (fVar9 <= param_1) {
      fVar9 = param_1;
    }
    *(undefined4 *)(this_01 + 300) = 0;
    *(float *)(this_01 + 0x124) = fVar9;
    *(float *)(this_01 + 0x128) = fVar9;
    this_01[0x160] = (GUIView)0x1;
    fVar10 = fVar9;
  }
  if (fVar10 < param_1) {
    if (this_01[0x16c] != (GUIView)0x0) {
      fVar9 = (float)(int)fVar9;
    }
    fVar10 = *(float *)(this_01 + 0x138);
    if (fVar9 <= *(float *)(this_01 + 0x138)) {
      fVar10 = fVar9;
    }
    fVar9 = fVar10;
    if (fVar10 <= param_1) {
      fVar9 = param_1;
    }
    *(undefined4 *)(this_01 + 300) = 0;
    *(float *)(this_01 + 0x124) = fVar9;
    *(float *)(this_01 + 0x128) = fVar9;
    this_01[0x160] = (GUIView)0x1;
  }
  this_01[0x160] = (GUIView)0x1;
  *(float *)(this_01 + 0x138) = param_2;
  if (fVar9 <= param_2) {
    fVar10 = *(float *)(this_01 + 0x128);
  }
  else {
    fVar10 = param_2;
    if (this_01[0x16c] != (GUIView)0x0) {
      fVar10 = (float)(int)param_2;
    }
    fVar9 = param_2;
    if (fVar10 <= param_2) {
      fVar9 = fVar10;
    }
    if (fVar9 <= param_1) {
      fVar9 = param_1;
    }
    *(undefined4 *)(this_01 + 300) = 0;
    *(float *)(this_01 + 0x124) = fVar9;
    *(float *)(this_01 + 0x128) = fVar9;
    this_01[0x160] = (GUIView)0x1;
    fVar10 = fVar9;
  }
  if (param_2 < fVar10) {
    GVar1 = this_01[0x16c];
    if (GVar1 != (GUIView)0x0) {
      fVar9 = (float)(int)fVar9;
    }
    fVar10 = param_2;
    if (fVar9 <= param_2) {
      fVar10 = fVar9;
    }
    if (fVar10 <= param_1) {
      fVar10 = param_1;
    }
    *(undefined4 *)(this_01 + 300) = 0;
    *(float *)(this_01 + 0x124) = fVar10;
    *(float *)(this_01 + 0x128) = fVar10;
    this_01[0x160] = (GUIView)0x1;
  }
  else {
    GVar1 = this_01[0x16c];
  }
  this_01[0x160] = (GUIView)0x1;
  fVar9 = param_1;
  if (GVar1 != (GUIView)0x0) {
    fVar9 = (float)(int)param_1;
  }
  if (fVar9 <= param_2) {
    param_2 = fVar9;
  }
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  *(undefined4 *)(this_01 + 300) = 0;
  *(float *)(this_01 + 0x124) = param_2;
  *(float *)(this_01 + 0x128) = param_2;
  this_01[0x160] = (GUIView)0x1;
  uStack_78 = *(undefined8 *)((long)local_60 + 0x54);
  local_80 = 0;
  GUIView::SetFrame(this_01,(Rectangle *)&local_80);
  if ((local_68 != (long *)0x0) &&
     (iVar4 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  if ((local_60 != (long *)0x0) &&
     (iVar4 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_60 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameInterfaceBuilder::Switch()
// source: libswordigo_v1.4.12.so.c:302105-302199 (impl)
// address: 0x00275175
void __thiscall Caver::GameInterfaceBuilder::Switch(GameInterfaceBuilder *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  GUISwitch *this_00;
  shared_ptr<> *in_x8;
  long *plVar6;
  int *piVar7;
  long lVar8;
  undefined1 auStack_60 [8];
  long local_58;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_50,"ui_guide_toggle_on",auStack_40);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if (local_50 + -3 != &DAT_007fd2e0) {
    plVar6 = local_50 + -1;
    do {
      lVar8 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *(int *)plVar6 = (int)lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_50 + -3);
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"ui_guide_toggle_off",auStack_60);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_58,0));
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58 + -8);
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
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  this_00 = operator_new(0x160);
  GUISwitch::GUISwitch(this_00);
  boost::shared_ptr<>::shared_ptr<>(in_x8,this_00);
  GUISwitch::SetOnFrameTexture(*(GUISwitch **)in_x8,(intrusive_ptr *)&local_48);
  GUISwitch::SetOffFrameTexture(*(GUISwitch **)in_x8,(intrusive_ptr *)&local_50);
  lVar8 = *(long *)in_x8;
  FUN_00666bb8(&local_58,"click",auStack_60);
  FUN_0066a6a8(lVar8 + 0x150,&local_58);
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58 + -8);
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
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameInterfaceBuilder::TextGradient(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:302229-302288 (impl)
// address: 0x00275319
void Caver::GameInterfaceBuilder::TextGradient
               (float param_1,float param_2,float param_3,float param_4)

{
  long lVar1;
  FloatColor *in_x0;
  FloatColor *pFVar2;
  GradientColor *this;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  undefined8 *in_x8;
  Color aCStack_d0 [16];
  Color aCStack_c0 [16];
  Color aCStack_b0 [16];
  Color aCStack_a0 [16];
  Color aCStack_90 [16];
  float local_80 [6];
  long local_68;
  
                    // catch() { ... } // from try @ 00441e48 with catch @ 00441e18
  lVar1 = tpidr_el0;
                    // try { // try from 00441e34 to 00541e47 has its CatchHandler @ 00441e6c
  local_68 = *(long *)(lVar1 + 0x28);
  local_80[2] = 0.45;
  local_80[3] = 1.0;
                    // try { // try from 00441e48 to 00541e6f has its CatchHandler @ 00441e18
  local_80[0] = 0.0;
  local_80[1] = 0.4;
                    // catch() { ... } // from try @ 00441e34 with catch @ 00441e6c
  FloatColor::FromHSLA(in_x0,param_1 + -0.06,param_2,param_3 + param_4 * -0.5,1.0);
  pFVar2 = (FloatColor *)Color::FromFloatColor(aCStack_a0,extraout_x1);
                    // try { // try from 00441eb0 to 00541f07 has its CatchHandler @ 00441eb0
                    // catch() { ... } // from try @ 00441eb0 with catch @ 00441eb0
                    // catch() { ... } // from try @ 00441f2c with catch @ 00441eb0
                    // catch() { ... } // from try @ 00441fc0 with catch @ 00441eb0
  FloatColor::FromHSLA(pFVar2,param_1,param_2,param_3 + param_4 * -0.1,1.0);
  pFVar2 = (FloatColor *)Color::FromFloatColor(aCStack_b0,extraout_x1_00);
  FloatColor::FromHSLA(pFVar2,param_1 + -0.04,param_2,param_3 + param_4 * -0.4,1.0);
  pFVar2 = (FloatColor *)Color::FromFloatColor(aCStack_c0,extraout_x1_01);
                    // try { // try from 00441f08 to 00541f2b has its CatchHandler @ 004420b8
  FloatColor::FromHSLA(pFVar2,param_1,param_2,param_3,1.0);
  Color::FromFloatColor(aCStack_d0,extraout_x1_02);
                    // try { // try from 00441f2c to 00541fa3 has its CatchHandler @ 00441eb0
  this = operator_new(0x18);
  GradientColor::GradientColor(this,4,local_80,aCStack_90);
  *in_x8 = this;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),this);
  boost::detail::sp_enable_shared_from_this();
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004421c0)


// Caver::GameInterfaceBuilder::InfoBubble(std::string const&, float)
// source: libswordigo_v1.4.12.so.c:302292-302389 (impl)
void __thiscall
Caver::GameInterfaceBuilder::InfoBubble(GameInterfaceBuilder *this,string *param_1,float param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  GUIBubbleView *this_00;
  string *psVar6;
  shared_ptr<> *in_x8;
  int *piVar7;
  GUITextBubble *pGVar8;
  undefined4 local_78 [2];
  undefined1 auStack_70 [8];
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
                    // try { // try from 00441fc0 to 00542127 has its CatchHandler @ 00441eb0
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  this_00 = operator_new(0x118);
  GUIBubbleView::GUIBubbleView(this_00);
  boost::shared_ptr<>::shared_ptr<>(in_x8,this_00);
  pGVar8 = *(GUITextBubble **)(*(long *)in_x8 + 0xf0);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_68,"ui_frame",auStack_70);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_68,0));
  local_78[0] = 0xffffffff;
  GUITextBubble::SetFrameTexture(pGVar8,(intrusive_ptr *)&local_60,(Color *)local_78);
  plVar5 = (long *)CONCAT44(uStack_5c,local_60);
  if ((plVar5 != (long *)0x0) &&
     (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar5 + 8))();
  }
                    // catch() { ... } // from try @ 00441fa4 with catch @ 00442080
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_68 + -8);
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
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar8 = *(GUITextBubble **)(*(long *)in_x8 + 0xf0);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_68,"textbubble_peg",auStack_70);
                    // catch() { ... } // from try @ 00441f08 with catch @ 004420b8
  TextureLibrary::TextureForName(psVar6,SUB81(&local_68,0));
  local_78[0] = 0xffffffff;
  GUITextBubble::SetPegTexture(pGVar8,(intrusive_ptr *)&local_60,(Color *)local_78);
  plVar5 = (long *)CONCAT44(uStack_5c,local_60);
  if ((plVar5 != (long *)0x0) &&
     (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_68 + -8);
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
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  local_60 = 0xff8cdcff;
  GUITextBubble::SetText
            (*(GUITextBubble **)(*(long *)in_x8 + 0xf0),(string *)this,(Color *)&local_60,param_2);
  pGVar8 = *(GUITextBubble **)(*(long *)in_x8 + 0xf0);
  *(undefined4 *)(pGVar8 + 0x8c) = 0x3cf5c28f;
  GUITextBubble::SetShowsIndicatorWhenFinished(pGVar8,true);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::GUIBubbleView>::shared_ptr<Caver::GUIBubbleView>(Caver::GUIBubbleView*)



