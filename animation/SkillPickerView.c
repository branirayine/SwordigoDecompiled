// Caver::SkillPickerView::AddAnimations(bool)
// source: libswordigo_v1.4.12.so.c:447297-447601 (impl)
// address: 0x002d53d9
void Caver::SkillPickerView::AddAnimations(bool param_1)

{
  long lVar1;
  GUIAnimation *pGVar2;
  GUIAnimation *pGVar3;
  ulong in_x1;
  Rectangle *extraout_x1;
  Rectangle *extraout_x1_00;
  Rectangle *extraout_x1_01;
  Rectangle *extraout_x1_02;
  Rectangle *extraout_x1_03;
  Rectangle *extraout_x1_04;
  Rectangle *extraout_x1_05;
  Rectangle *extraout_x1_06;
  Rectangle *extraout_x1_07;
  Rectangle *extraout_x1_08;
  Rectangle *extraout_x1_09;
  Rectangle *extraout_x1_10;
  Rectangle *pRVar4;
  GUIAnimation *in_x2;
  long lVar5;
  long lVar6;
  long *plVar7;
  GUIView *pGVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  GUIPropertyValue aGStack_c0 [16];
  undefined4 local_b0;
  undefined4 uStack_ac;
  long *local_a8;
  long *local_a0;
  GUIAnimation *local_98;
  long *local_90;
  long local_88;
  
  pGVar2 = (GUIAnimation *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  pGVar8 = *(GUIView **)(pGVar2 + 0x110);
  pGVar3 = pGVar2;
  if (pGVar8 != (GUIView *)0x0) {
    plVar7 = *(long **)(pGVar2 + 0x118);
    if (plVar7 != (long *)0x0) {
      plVar7[1] = plVar7[1] + 1;
    }
    in_x2 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(in_x2);
    local_98 = in_x2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_90,in_x2);
    boost::detail::sp_enable_shared_from_this(&local_98,in_x2);
    pGVar3 = local_98;
    *(undefined4 *)(local_98 + 0x30) = 3;
    Rectangle::TranslatedRectangle((Vector2 *)(pGVar8 + 0x74));
    GUIPropertyValue::ValueWithRectangle(aGStack_c0,extraout_x1);
    *(undefined4 *)(pGVar3 + 0x70) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar9 = *(long **)(pGVar3 + 0x80);
    *(long **)(pGVar3 + 0x78) = local_a8;
    *(long **)(pGVar3 + 0x80) = local_a0;
    pRVar4 = extraout_x1_00;
    if ((plVar9 != (long *)0x0) && (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar5 = plVar9[2];
      plVar9[2] = lVar5 + -1;
      pRVar4 = extraout_x1_01;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
        pRVar4 = extraout_x1_02;
      }
    }
    plVar9 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar9[2];
      plVar9[2] = lVar5 + -1;
      pRVar4 = extraout_x1_03;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
        pRVar4 = extraout_x1_04;
      }
    }
    pGVar3 = local_98;
    GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)(pGVar8 + 0x74),pRVar4);
    *(undefined4 *)(pGVar3 + 0x88) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar9 = *(long **)(pGVar3 + 0x98);
    *(long **)(pGVar3 + 0x90) = local_a8;
    *(long **)(pGVar3 + 0x98) = local_a0;
    if ((plVar9 != (long *)0x0) && (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar5 = plVar9[2];
      plVar9[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    plVar9 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar9[2];
      plVar9[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    if ((in_x1 & 1) == 0) {
      *(undefined4 *)(local_98 + 0x58) = 0x3e800000;
      uVar11 = 0x3e800000;
    }
    else {
      uVar11 = 0x3e99999a;
      local_98[100] = (GUIAnimation)0x1;
      local_98[0xb8] = (GUIAnimation)0x0;
    }
    *(undefined4 *)(local_98 + 0x5c) = uVar11;
    GUIView::RemoveAllAnimations(pGVar8);
    pGVar3 = (GUIAnimation *)GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
    plVar9 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      pGVar3 = (GUIAnimation *)(**(code **)(*local_90 + 0x10))(local_90);
      lVar5 = plVar9[2];
      plVar9[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 0053d7ac with catch @ 0053d77c
        pGVar3 = (GUIAnimation *)(**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 0053d798 to 0063d7ab has its CatchHandler @ 0053d7d0
      pGVar3 = (GUIAnimation *)(**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
                    // try { // try from 0053d7ac to 0063d7d3 has its CatchHandler @ 0053d77c
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        pGVar3 = (GUIAnimation *)(**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
                    // catch() { ... } // from try @ 0053d798 with catch @ 0053d7d0
  if (0 < *(int *)(pGVar2 + 0x120)) {
    lVar10 = 0;
    lVar5 = 0;
    do {
      pGVar8 = *(GUIView **)(*(long *)(pGVar2 + 0x138) + lVar10);
      plVar7 = (long *)((undefined8 *)(*(long *)(pGVar2 + 0x138) + lVar10))[1];
      if (plVar7 != (long *)0x0) {
        plVar7[1] = plVar7[1] + 1;
      }
      if ((in_x1 & 1) == 0) {
        in_x2 = operator_new(0xc0);
        GUIAnimation::GUIAnimation(in_x2);
        local_98 = in_x2;
        boost::detail::shared_count::shared_count<>((shared_count *)&local_90,in_x2);
        boost::detail::sp_enable_shared_from_this(&local_98,in_x2);
        pGVar3 = local_98;
        *(undefined4 *)(local_98 + 0x30) = 3;
        Rectangle::TranslatedRectangle((Vector2 *)(pGVar8 + 0x74));
        GUIPropertyValue::ValueWithRectangle(aGStack_c0,extraout_x1_05);
        *(undefined4 *)(pGVar3 + 0x70) = local_b0;
        if (local_a0 != (long *)0x0) {
          local_a0[1] = local_a0[1] + 1;
        }
        plVar9 = *(long **)(pGVar3 + 0x80);
        *(long **)(pGVar3 + 0x78) = local_a8;
        *(long **)(pGVar3 + 0x80) = local_a0;
        pRVar4 = extraout_x1_06;
        if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          pRVar4 = extraout_x1_07;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
            pRVar4 = extraout_x1_08;
          }
        }
        plVar9 = local_a0;
        if ((local_a0 != (long *)0x0) &&
           (lVar6 = local_a0[1], local_a0[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          (**(code **)(*local_a0 + 0x10))(local_a0);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          pRVar4 = extraout_x1_09;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
            pRVar4 = extraout_x1_10;
          }
        }
        pGVar3 = local_98;
        GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)(pGVar8 + 0x74),pRVar4);
        *(undefined4 *)(pGVar3 + 0x88) = local_b0;
        if (local_a0 != (long *)0x0) {
          local_a0[1] = local_a0[1] + 1;
        }
        plVar9 = *(long **)(pGVar3 + 0x98);
        *(long **)(pGVar3 + 0x90) = local_a8;
        *(long **)(pGVar3 + 0x98) = local_a0;
        if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
                    // try { // try from 0053dac4 to 0063db37 has its CatchHandler @ 0053dac4
                    // catch() { ... } // from try @ 0053dac4 with catch @ 0053dac4
                    // catch() { ... } // from try @ 0053db90 with catch @ 0053dac4
          (**(code **)(*plVar9 + 0x10))(plVar9);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
        plVar9 = local_a0;
        if ((local_a0 != (long *)0x0) &&
           (lVar6 = local_a0[1], local_a0[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          (**(code **)(*local_a0 + 0x10))(local_a0);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
                    // try { // try from 0053db38 to 0063db3b has its CatchHandler @ 0053db84
        *(undefined4 *)(local_98 + 0x5c) = 0x3e19999a;
        *(float *)(local_98 + 0x58) = (float)(int)lVar5 * 0.05;
        GUIView::RemoveAllAnimations(pGVar8);
        pGVar3 = (GUIAnimation *)GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
        plVar9 = local_90;
        if ((local_90 != (long *)0x0) &&
           (lVar6 = local_90[1], local_90[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // catch() { ... } // from try @ 0053db38 with catch @ 0053db84
                    // try { // try from 0053db88 to 0063db8f has its CatchHandler @ 0053dba0
                    // try { // try from 0053db90 to 0063dba3 has its CatchHandler @ 0053dac4
          pGVar3 = (GUIAnimation *)(**(code **)(*local_90 + 0x10))(local_90);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
                    // catch() { ... } // from try @ 0053db88 with catch @ 0053dba0
          if (lVar6 + -1 == 0) {
            pGVar3 = (GUIAnimation *)(**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      else {
        GUIAnimation::AlphaAnimation(pGVar3,1.0,0.0,0.2);
        *(undefined1 *)(CONCAT44(uStack_ac,local_b0) + 0xb8) = 0;
        *(undefined4 *)(CONCAT44(uStack_ac,local_b0) + 0x58) = 0x3dcccccd;
        GUIView::RemoveAllAnimations(pGVar8);
        GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_b0);
        Rectangle::TranslatedRectangle((Vector2 *)(pGVar8 + 0x74));
        GUIAnimation::FrameAnimation
                  ((GUIAnimation *)(pGVar8 + 0x74),(Rectangle *)aGStack_c0,(Rectangle *)in_x2,0.2);
        local_98[0xb8] = (GUIAnimation)0x0;
        *(undefined4 *)(local_98 + 0x58) = 0x3dcccccd;
        pGVar3 = (GUIAnimation *)GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
        plVar9 = local_90;
        if ((local_90 != (long *)0x0) &&
           (lVar6 = local_90[1], local_90[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          pGVar3 = (GUIAnimation *)(**(code **)(*local_90 + 0x10))(local_90);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            pGVar3 = (GUIAnimation *)(**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
        plVar9 = local_a8;
        if ((local_a8 != (long *)0x0) &&
           (lVar6 = local_a8[1], local_a8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          pGVar3 = (GUIAnimation *)(**(code **)(*local_a8 + 0x10))(local_a8);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            pGVar3 = (GUIAnimation *)(**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        pGVar3 = (GUIAnimation *)(**(code **)(*plVar7 + 0x10))(plVar7);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          pGVar3 = (GUIAnimation *)(**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      lVar5 = lVar5 + 1;
      lVar10 = lVar10 + 0x10;
    } while (lVar5 < *(int *)(pGVar2 + 0x120));
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SkillPickerView::Update(float)



