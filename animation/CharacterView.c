// Caver::CharacterView::AddAnimations(bool)
// source: libswordigo_v1.4.12.so.c:413760-414303 (impl)
// address: 0x002bd051
void __thiscall Caver::CharacterView::AddAnimations(CharacterView *this,bool param_1)

{
  long lVar1;
  GUIAnimation *pGVar2;
  GUIPropertyValue *pGVar3;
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
  Rectangle *extraout_x1_11;
  Rectangle *extraout_x1_12;
  Rectangle *extraout_x1_13;
  Rectangle *extraout_x1_14;
  Rectangle *extraout_x1_15;
  Rectangle *extraout_x1_16;
  Rectangle *pRVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  GUIView *pGVar8;
  long lVar9;
  float fVar10;
  undefined4 uVar11;
  GUIPropertyValue aGStack_c0 [16];
  undefined4 local_b0;
  undefined8 local_a8;
  long *local_a0;
  GUIAnimation *local_98;
  long *local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x118) == 0) {
LAB_004fe0b8:
    lVar5 = *(long *)(this + 0x128);
  }
  else {
    pGVar2 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar2);
    local_98 = pGVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_90,pGVar2);
    pGVar3 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_98,pGVar2,pGVar2);
    pGVar2 = local_98;
    *(undefined4 *)(local_98 + 0x30) = 1;
    pGVar3 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar3,0.01);
    *(undefined4 *)(pGVar2 + 0x70) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x80);
    *(undefined8 *)(pGVar2 + 0x78) = local_a8;
    *(long **)(pGVar2 + 0x80) = local_a0;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    plVar7 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    pGVar2 = local_98;
    GUIPropertyValue::ValueWithFloat(pGVar3,1.0);
    *(undefined4 *)(pGVar2 + 0x88) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x98);
    *(undefined8 *)(pGVar2 + 0x90) = local_a8;
    *(long **)(pGVar2 + 0x98) = local_a0;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    plVar7 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if (param_1) {
                    // catch() { ... } // from try @ 004fe07c with catch @ 004fe04c
      local_98[100] = (GUIAnimation)0x1;
      local_98[0xb8] = (GUIAnimation)0x0;
    }
    else {
      *(undefined4 *)(local_98 + 0x58) = 0x3f000000;
    }
    *(undefined4 *)(local_98 + 0x5c) = 0x3e800000;
                    // try { // try from 004fe068 to 005fe07b has its CatchHandler @ 004fe0a0
    pGVar8 = *(GUIView **)(this + 0x118);
    GUIView::RemoveAllAnimations(pGVar8);
                    // try { // try from 004fe07c to 005fe0a3 has its CatchHandler @ 004fe04c
    GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
    plVar7 = local_90;
    if ((local_90 == (long *)0x0) ||
       (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 != 0)) goto LAB_004fe0b8;
                    // catch() { ... } // from try @ 004fe068 with catch @ 004fe0a0
    (**(code **)(*local_90 + 0x10))(local_90);
    lVar5 = plVar7[2];
    plVar7[2] = lVar5 + -1;
    if (lVar5 + -1 != 0) goto LAB_004fe0b8;
    (**(code **)(*plVar7 + 0x18))(plVar7);
    lVar5 = *(long *)(this + 0x128);
                    // catch() { ... } // from try @ 004fe2f4 with catch @ 004fe328
  }
  if (lVar5 != 0) {
    pGVar2 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar2);
    local_98 = pGVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_90,pGVar2);
    pGVar3 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_98,pGVar2,pGVar2);
    pGVar2 = local_98;
    *(undefined4 *)(local_98 + 0x30) = 1;
    pGVar3 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar3,0.01);
    *(undefined4 *)(pGVar2 + 0x70) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x80);
    *(undefined8 *)(pGVar2 + 0x78) = local_a8;
    *(long **)(pGVar2 + 0x80) = local_a0;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // catch() { ... } // from try @ 004fe22c with catch @ 004fe148
      pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    plVar7 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // try { // try from 004fe1bc to 005fe1bf has its CatchHandler @ 004fe1d0
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    pGVar2 = local_98;
    GUIPropertyValue::ValueWithFloat(pGVar3,1.0);
                    // catch() { ... } // from try @ 004fe1bc with catch @ 004fe1d0
    *(undefined4 *)(pGVar2 + 0x88) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x98);
    *(undefined8 *)(pGVar2 + 0x90) = local_a8;
    *(long **)(pGVar2 + 0x98) = local_a0;
                    // try { // try from 004fe1f8 to 005fe1fb has its CatchHandler @ 004fe238
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
                    // try { // try from 004fe224 to 005fe22b has its CatchHandler @ 004fe234
      if (lVar5 + -1 == 0) {
                    // try { // try from 004fe22c to 005fe23b has its CatchHandler @ 004fe148
                    // catch() { ... } // from try @ 004fe224 with catch @ 004fe234
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
                    // catch() { ... } // from try @ 004fe1f8 with catch @ 004fe238
    plVar7 = local_a0;
                    // catch() { ... } // from try @ 004fe290 with catch @ 004fe23c
                    // catch() { ... } // from try @ 004fe338 with catch @ 004fe23c
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
                    // try { // try from 004fe260 to 005fe263 has its CatchHandler @ 004fe2cc
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if (param_1) {
                    // try { // try from 004fe288 to 005fe28f has its CatchHandler @ 004fe32c
      local_98[100] = (GUIAnimation)0x1;
                    // try { // try from 004fe290 to 005fe2f3 has its CatchHandler @ 004fe23c
      local_98[0xb8] = (GUIAnimation)0x0;
    }
    else {
      *(undefined4 *)(local_98 + 0x58) = 0x3f000000;
    }
    *(undefined4 *)(local_98 + 0x5c) = 0x3e800000;
    pGVar8 = *(GUIView **)(this + 0x128);
    GUIView::RemoveAllAnimations(pGVar8);
    GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
    plVar7 = local_90;
                    // catch() { ... } // from try @ 004fe260 with catch @ 004fe2cc
    if ((local_90 != (long *)0x0) &&
       (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
                    // try { // try from 004fe2f4 to 005fe2f7 has its CatchHandler @ 004fe328
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        lVar5 = *(long *)(this + 0x138);
        goto joined_r0x004fe30c;
      }
    }
  }
                    // catch() { ... } // from try @ 004fe288 with catch @ 004fe32c
  lVar5 = *(long *)(this + 0x138);
                    // try { // try from 004fe330 to 005fe337 has its CatchHandler @ 004fe340
joined_r0x004fe30c:
  if (lVar5 != 0) {
                    // try { // try from 004fe338 to 005fe343 has its CatchHandler @ 004fe23c
    pGVar2 = operator_new(0xc0);
                    // catch() { ... } // from try @ 004fe330 with catch @ 004fe340
    GUIAnimation::GUIAnimation(pGVar2);
    local_98 = pGVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_90,pGVar2);
    boost::detail::sp_enable_shared_from_this(&local_98,pGVar2,pGVar2);
    pGVar2 = local_98;
    *(undefined4 *)(local_98 + 0x30) = 3;
    Rectangle::TranslatedRectangle((Vector2 *)(*(long *)(this + 0x138) + 0x74));
    GUIPropertyValue::ValueWithRectangle(aGStack_c0,extraout_x1);
    *(undefined4 *)(pGVar2 + 0x70) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x80);
    *(undefined8 *)(pGVar2 + 0x78) = local_a8;
    *(long **)(pGVar2 + 0x80) = local_a0;
    pRVar4 = extraout_x1_00;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      pRVar4 = extraout_x1_01;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        pRVar4 = extraout_x1_02;
      }
    }
    plVar7 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      pRVar4 = extraout_x1_03;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        pRVar4 = extraout_x1_04;
      }
    }
    pGVar2 = local_98;
    GUIPropertyValue::ValueWithRectangle
              ((GUIPropertyValue *)(*(long *)(this + 0x138) + 0x74),pRVar4);
    *(undefined4 *)(pGVar2 + 0x88) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x98);
    *(undefined8 *)(pGVar2 + 0x90) = local_a8;
    *(long **)(pGVar2 + 0x98) = local_a0;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    plVar7 = local_a0;
                    // catch() { ... } // from try @ 004fe4f4 with catch @ 004fe4e0
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004fe4f0 to 005fe4f3 has its CatchHandler @ 004fe504
                    // try { // try from 004fe4f4 to 005fe517 has its CatchHandler @ 004fe4e0
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
                    // catch() { ... } // from try @ 004fe4f0 with catch @ 004fe504
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if (param_1) {
      uVar11 = 0x3e800000;
      local_98[0xb8] = (GUIAnimation)0x0;
      local_98[100] = (GUIAnimation)0x1;
    }
    else {
      uVar11 = 0x3e99999a;
    }
    *(undefined4 *)(local_98 + 0x5c) = uVar11;
    pGVar8 = *(GUIView **)(this + 0x138);
    GUIView::RemoveAllAnimations(pGVar8);
    GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
    plVar7 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // try { // try from 004fe598 to 005fe8df has its CatchHandler @ 004fe598
                    // catch() { ... } // from try @ 004fe598 with catch @ 004fe598
                    // catch() { ... } // from try @ 004fe8e4 with catch @ 004fe598
                    // catch() { ... } // from try @ 004fea84 with catch @ 004fe598
                    // catch() { ... } // from try @ 004febac with catch @ 004fe598
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  if (0 < *(int *)(this + 0x188)) {
    lVar9 = 0;
    lVar5 = 0;
    do {
      pGVar2 = operator_new(0xc0);
      GUIAnimation::GUIAnimation(pGVar2);
      local_98 = pGVar2;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_90,pGVar2);
      boost::detail::sp_enable_shared_from_this(&local_98,pGVar2,pGVar2);
      pGVar2 = local_98;
      *(undefined4 *)(local_98 + 0x30) = 3;
      Rectangle::TranslatedRectangle((Vector2 *)(*(long *)(*(long *)(this + 400) + lVar9) + 0x74));
      GUIPropertyValue::ValueWithRectangle(aGStack_c0,extraout_x1_05);
      *(undefined4 *)(pGVar2 + 0x70) = local_b0;
      if (local_a0 != (long *)0x0) {
        local_a0[1] = local_a0[1] + 1;
      }
      plVar7 = *(long **)(pGVar2 + 0x80);
      *(undefined8 *)(pGVar2 + 0x78) = local_a8;
      *(long **)(pGVar2 + 0x80) = local_a0;
      pRVar4 = extraout_x1_06;
      if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        pRVar4 = extraout_x1_07;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
          pRVar4 = extraout_x1_08;
        }
      }
      plVar7 = local_a0;
      if ((local_a0 != (long *)0x0) &&
         (lVar6 = local_a0[1], local_a0[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_a0 + 0x10))(local_a0);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        pRVar4 = extraout_x1_09;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
          pRVar4 = extraout_x1_10;
        }
      }
      pGVar2 = local_98;
      GUIPropertyValue::ValueWithRectangle
                ((GUIPropertyValue *)(*(long *)(*(long *)(this + 400) + lVar9) + 0x74),pRVar4);
      *(undefined4 *)(pGVar2 + 0x88) = local_b0;
      if (local_a0 != (long *)0x0) {
        local_a0[1] = local_a0[1] + 1;
      }
      plVar7 = *(long **)(pGVar2 + 0x98);
      *(undefined8 *)(pGVar2 + 0x90) = local_a8;
      *(long **)(pGVar2 + 0x98) = local_a0;
      if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      plVar7 = local_a0;
      if ((local_a0 != (long *)0x0) &&
         (lVar6 = local_a0[1], local_a0[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_a0 + 0x10))(local_a0);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      if (param_1) {
        fVar10 = (float)(int)lVar5 * 0.02 + 0.02;
        local_98[100] = (GUIAnimation)0x1;
        local_98[0xb8] = (GUIAnimation)0x0;
        uVar11 = 0x3e4ccccd;
      }
      else {
        fVar10 = (float)(int)lVar5 * 0.05 + 0.05;
        uVar11 = 0x3e99999a;
      }
      *(float *)(local_98 + 0x58) = fVar10;
      *(undefined4 *)(local_98 + 0x5c) = uVar11;
      pGVar8 = *(GUIView **)(*(long *)(this + 400) + lVar9);
      GUIView::RemoveAllAnimations(pGVar8);
      GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
      plVar7 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar6 = local_90[1], local_90[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      lVar5 = lVar5 + 1;
      lVar9 = lVar9 + 0x10;
    } while (lVar5 < *(int *)(this + 0x188));
  }
  if (*(long *)(this + 0x1d8) != 0) {
    pGVar2 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar2);
    local_98 = pGVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_90,pGVar2);
    boost::detail::sp_enable_shared_from_this(&local_98,pGVar2,pGVar2);
    pGVar2 = local_98;
    *(undefined4 *)(local_98 + 0x30) = 3;
                    // try { // try from 004fe8e0 to 005fe8e3 has its CatchHandler @ 004feca4
                    // try { // try from 004fe8e4 to 005fea7f has its CatchHandler @ 004fe598
    Rectangle::TranslatedRectangle((Vector2 *)(*(long *)(this + 0x1d8) + 0x74));
    GUIPropertyValue::ValueWithRectangle(aGStack_c0,extraout_x1_11);
    *(undefined4 *)(pGVar2 + 0x70) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x80);
    *(undefined8 *)(pGVar2 + 0x78) = local_a8;
    *(long **)(pGVar2 + 0x80) = local_a0;
    pRVar4 = extraout_x1_12;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      pRVar4 = extraout_x1_13;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        pRVar4 = extraout_x1_14;
      }
    }
    plVar7 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      pRVar4 = extraout_x1_15;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        pRVar4 = extraout_x1_16;
      }
    }
    pGVar2 = local_98;
    GUIPropertyValue::ValueWithRectangle
              ((GUIPropertyValue *)(*(long *)(this + 0x1d8) + 0x74),pRVar4);
    *(undefined4 *)(pGVar2 + 0x88) = local_b0;
    if (local_a0 != (long *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    plVar7 = *(long **)(pGVar2 + 0x98);
    *(undefined8 *)(pGVar2 + 0x90) = local_a8;
    *(long **)(pGVar2 + 0x98) = local_a0;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if ((local_a0 != (long *)0x0) &&
       (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar5 = local_a0[2];
      local_a0[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // try { // try from 004fea80 to 005fea83 has its CatchHandler @ 004fecac
                    // try { // try from 004fea84 to 005feba7 has its CatchHandler @ 004fe598
        (**(code **)(*local_a0 + 0x18))(local_a0);
      }
    }
    if (param_1) {
      uVar11 = 0x3e800000;
      local_98[0xb8] = (GUIAnimation)0x0;
      local_98[100] = (GUIAnimation)0x1;
    }
    else {
      uVar11 = 0x3e99999a;
      *(undefined4 *)(local_98 + 0x58) = 0x3eb33333;
    }
    *(undefined4 *)(local_98 + 0x5c) = uVar11;
    pGVar8 = *(GUIView **)(this + 0x1d8);
    GUIView::RemoveAllAnimations(pGVar8);
    GUIView::AddAnimation(pGVar8,(shared_ptr *)&local_98);
    if ((local_90 != (long *)0x0) &&
       (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      lVar5 = local_90[2];
      local_90[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_90 + 0x18))(local_90);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIPropertyValue::ValueWithRectangle(Caver::Rectangle const&)



