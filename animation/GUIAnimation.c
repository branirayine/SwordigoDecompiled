// Caver::GUIAnimation::GUIAnimation()
// source: libswordigo_v1.4.12.so.c:528733-528772 (impl)
// address: 0x00309bf1
void __thiscall Caver::GUIAnimation::GUIAnimation(GUIAnimation *this)

{
  long lVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_38 = 0x3f8000003f000000;
  uStack_30 = 0x3f000000;
  GUIAnimationCurve::GUIAnimationCurve
            ((GUIAnimationCurve *)(this + 0x34),(Vector2 *)&uStack_30,(Vector2 *)&local_38);
  *(undefined8 *)(this + 0x68) = 0x3f0000003f000000;
  this[0x54] = (GUIAnimation)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (GUIAnimation)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xba] = (GUIAnimation)0x0;
  *(undefined2 *)(this + 0xb8) = 1;
  *(undefined8 *)(this + 0x58) = 0x3e99999a00000000;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIAnimation::AlphaAnimation(float, float, float)
// source: libswordigo_v1.4.12.so.c:528778-528874 (impl)
// address: 0x00309cd9
void __thiscall
Caver::GUIAnimation::AlphaAnimation(GUIAnimation *this,float param_1,float param_2,float param_3)

{
  long lVar1;
  GUIAnimation *this_00;
  GUIPropertyValue *pGVar2;
  long *in_x8;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_70;
  undefined8 local_68;
  long *local_60;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0xc0);
  GUIAnimation(this_00);
  *in_x8 = (long)this_00;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),this_00);
  pGVar2 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this();
  lVar5 = *in_x8;
  *(undefined4 *)(lVar5 + 0x30) = 2;
  pGVar2 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar2,param_1);
                    // catch() { ... } // from try @ 005a6010 with catch @ 005a5f0c
                    // catch() { ... } // from try @ 005a60c4 with catch @ 005a5f0c
  *(undefined4 *)(lVar5 + 0x70) = local_70;
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x80);
  *(undefined8 *)(lVar5 + 0x78) = local_68;
  *(long **)(lVar5 + 0x80) = local_60;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 005a5f88 to 006a5faf has its CatchHandler @ 005a6060
    pGVar2 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = local_60[2];
    local_60[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      pGVar2 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  lVar5 = *in_x8;
                    // try { // try from 005a5fc0 to 006a5fc7 has its CatchHandler @ 005a6050
  GUIPropertyValue::ValueWithFloat(pGVar2,param_2);
  *(undefined4 *)(lVar5 + 0x88) = local_70;
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x98);
                    // try { // try from 005a5fe8 to 006a600f has its CatchHandler @ 005a6048
  *(undefined8 *)(lVar5 + 0x90) = local_68;
  *(long **)(lVar5 + 0x98) = local_60;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
                    // try { // try from 005a6010 to 006a6067 has its CatchHandler @ 005a5f0c
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // catch() { ... } // from try @ 005a5fe8 with catch @ 005a6048
                    // catch() { ... } // from try @ 005a5fc0 with catch @ 005a6050
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = local_60[2];
                    // catch() { ... } // from try @ 005a5f88 with catch @ 005a6060
    local_60[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 005a6068 to 006a60c3 has its CatchHandler @ 005a60cc
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  *(float *)(*in_x8 + 0x5c) = param_3;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIAnimation::ScaleAnimation(float, float, float)



// Caver::GUIAnimation::ScaleAnimation(float, float, float)
// source: libswordigo_v1.4.12.so.c:528875-528968 (impl)
// address: 0x00309de1
void __thiscall
Caver::GUIAnimation::ScaleAnimation(GUIAnimation *this,float param_1,float param_2,float param_3)

{
  long lVar1;
  GUIAnimation *this_00;
  GUIPropertyValue *pGVar2;
  long *in_x8;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_70;
  undefined8 local_68;
  long *local_60;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0xc0);
  GUIAnimation(this_00);
  *in_x8 = (long)this_00;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),this_00);
                    // try { // try from 005a6224 to 006a623b has its CatchHandler @ 005a678c
  pGVar2 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this();
  lVar5 = *in_x8;
  *(undefined4 *)(lVar5 + 0x30) = 1;
  pGVar2 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar2,param_1);
  *(undefined4 *)(lVar5 + 0x70) = local_70;
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x80);
  *(undefined8 *)(lVar5 + 0x78) = local_68;
  *(long **)(lVar5 + 0x80) = local_60;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    pGVar2 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = local_60[2];
    local_60[2] = lVar5 + -1;
                    // try { // try from 005a62e8 to 006a62f3 has its CatchHandler @ 005a67f0
    if (lVar5 + -1 == 0) {
                    // try { // try from 005a62f4 to 006a62ff has its CatchHandler @ 005a679c
      pGVar2 = (GUIPropertyValue *)(**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  lVar5 = *in_x8;
  GUIPropertyValue::ValueWithFloat(pGVar2,param_2);
                    // try { // try from 005a6310 to 006a631b has its CatchHandler @ 005a67f8
  *(undefined4 *)(lVar5 + 0x88) = local_70;
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x98);
  *(undefined8 *)(lVar5 + 0x90) = local_68;
  *(long **)(lVar5 + 0x98) = local_60;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
                    // try { // try from 005a637c to 006a6387 has its CatchHandler @ 005a6800
                    // try { // try from 005a6388 to 006a638f has its CatchHandler @ 005a6774
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 005a6394 to 006a646f has its CatchHandler @ 005a6800
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = local_60[2];
    local_60[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  *(float *)(*in_x8 + 0x5c) = param_3;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIAnimation::FrameAnimation(Caver::Rectangle const&, Caver::Rectangle const&, float)



// Caver::GUIAnimation::FrameAnimation(Caver::Rectangle const&, Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:528969-529070 (impl)
// address: 0x00309ee9
void __thiscall
Caver::GUIAnimation::FrameAnimation
          (GUIAnimation *this,Rectangle *param_1,Rectangle *param_2,float param_3)

{
  long lVar1;
  GUIAnimation *this_00;
  Rectangle *extraout_x1;
  Rectangle *extraout_x1_00;
  Rectangle *extraout_x1_01;
  Rectangle *extraout_x1_02;
  Rectangle *extraout_x1_03;
  Rectangle *extraout_x1_04;
  Rectangle *pRVar2;
  long *in_x8;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005a6530 to 006a6823 has its CatchHandler @ 005a60d0
  lVar3 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0xc0);
  GUIAnimation(this_00);
  *in_x8 = (long)this_00;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),this_00);
  boost::detail::sp_enable_shared_from_this();
  lVar5 = *in_x8;
  *(undefined4 *)(lVar5 + 0x30) = 3;
  GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)this,extraout_x1);
  *(undefined4 *)(lVar5 + 0x70) = local_60;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x80);
  *(undefined8 *)(lVar5 + 0x78) = local_58;
  *(long **)(lVar5 + 0x80) = local_50;
  pRVar2 = extraout_x1_00;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    pRVar2 = extraout_x1_01;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      pRVar2 = extraout_x1_02;
    }
  }
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = local_50[2];
    local_50[2] = lVar5 + -1;
    pRVar2 = extraout_x1_03;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
      pRVar2 = extraout_x1_04;
    }
  }
  lVar5 = *in_x8;
  GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)param_1,pRVar2);
  *(undefined4 *)(lVar5 + 0x88) = local_60;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x98);
  *(undefined8 *)(lVar5 + 0x90) = local_58;
  *(long **)(lVar5 + 0x98) = local_50;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // catch() { ... } // from try @ 005a6128 with catch @ 005a6694
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = local_50[2];
    local_50[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 005a6120 with catch @ 005a66f8
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  *(float *)(*in_x8 + 0x5c) = param_3;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIAnimation::Update(float)



// Caver::GUIAnimation::Update(float)
// source: libswordigo_v1.4.12.so.c:529071-529172 (impl)
// address: 0x00309ff1
void Caver::GUIAnimation::Update(float param_1)

{
  long lVar1;
  GUITargetAction *in_x0;
  GUIPropertyValue *in_x2;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (in_x0[0x54] == (GUITargetAction)0x0) {
                    // try { // try from 005a6888 to 006a68af has its CatchHandler @ 005a69ac
    fVar4 = *(float *)(in_x0 + 0x60) + param_1;
    fVar5 = *(float *)(in_x0 + 0x58) + *(float *)(in_x0 + 0x5c);
    *(float *)(in_x0 + 0x60) = fVar4;
    if (fVar5 < fVar4) {
      *(float *)(in_x0 + 0x60) = fVar5;
      in_x0[0x54] = (GUITargetAction)0x1;
      fVar4 = fVar5;
    }
                    // try { // try from 005a68b0 to 006a69cf has its CatchHandler @ 005a60d0
    fVar4 = (fVar4 - *(float *)(in_x0 + 0x58)) / *(float *)(in_x0 + 0x5c);
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    fVar4 = (float)GUIAnimationCurve::ValueAtTime((GUIAnimationCurve *)(in_x0 + 0x34),fVar4);
    if (in_x0[100] == (GUITargetAction)0x0) {
      GUIPropertyValue::InterpolatedValue
                ((GUIPropertyValue *)(in_x0 + 0x70),(GUIPropertyValue *)(in_x0 + 0x88),in_x2,fVar4);
      *(undefined4 *)(in_x0 + 0xa0) = (undefined4)local_50;
      if (local_40 != (long *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      plVar3 = *(long **)(in_x0 + 0xb0);
      *(ulong *)(in_x0 + 0xa8) = CONCAT44(uStack_44,local_48);
      *(long **)(in_x0 + 0xb0) = local_40;
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
                    // catch() { ... } // from try @ 005a6824 with catch @ 005a69a0
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
                    // catch() { ... } // from try @ 005a6888 with catch @ 005a69ac
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    else {
      GUIPropertyValue::InterpolatedValue
                ((GUIPropertyValue *)(in_x0 + 0x88),(GUIPropertyValue *)(in_x0 + 0x70),in_x2,fVar4);
      *(undefined4 *)(in_x0 + 0xa0) = (undefined4)local_50;
      if (local_40 != (long *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      plVar3 = *(long **)(in_x0 + 0xb0);
      *(ulong *)(in_x0 + 0xa8) = CONCAT44(uStack_44,local_48);
      *(long **)(in_x0 + 0xb0) = local_40;
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
                    // catch() { ... } // from try @ 005a6bb4 with catch @ 005a69d0
                    // catch() { ... } // from try @ 005a6d38 with catch @ 005a69d0
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = local_40[2];
      local_40[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    if (in_x0[0x54] != (GUITargetAction)0x0) {
      local_50 = 0;
      local_48 = 0;
      GUITargetAction::Send(in_x0,in_x0,(GUIEvent *)&local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUITargetAction::Send(void*, Caver::GUIEvent const&)



