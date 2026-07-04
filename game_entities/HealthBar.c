// Caver::HealthBar::HealthBar()
// source: libswordigo_v1.4.12.so.c:394768-395015 (impl)
// address: 0x002afba1
void __thiscall Caver::HealthBar::HealthBar(HealthBar *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  ParticleSystem *pPVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  HealthBar *pHVar10;
  long local_88;
  undefined1 auStack_80 [8];
  long *local_78;
  ParticleSystem *local_70;
  undefined8 uStack_68;
  long local_58;
  
                    // catch() { ... } // from try @ 004da070 with catch @ 004da084
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004da0a0 to 005da0a3 has its CatchHandler @ 004da0e0
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007cff90;
                    // try { // try from 004da0cc to 005da0d3 has its CatchHandler @ 004da0dc
  pHVar10 = this + 0xf0;
  *(undefined8 *)pHVar10 = 0;
  this[0x108] = (HealthBar)0x1;
                    // try { // try from 004da0d4 to 005da0e3 has its CatchHandler @ 004da000
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
                    // catch() { ... } // from try @ 004da0cc with catch @ 004da0dc
  *(undefined4 *)(this + 0x110) = 0;
                    // catch() { ... } // from try @ 004da0a0 with catch @ 004da0e0
  *(undefined4 *)(this + 0x10c) = 0;
                    // try { // try from 004da0e4 to 005da12b has its CatchHandler @ 004da0e4
                    // catch() { ... } // from try @ 004da0e4 with catch @ 004da0e4
                    // catch() { ... } // from try @ 004da148 with catch @ 004da0e4
                    // catch() { ... } // from try @ 004da2b0 with catch @ 004da0e4
                    // catch() { ... } // from try @ 004da304 with catch @ 004da0e4
                    // catch() { ... } // from try @ 004da378 with catch @ 004da0e4
  *(undefined8 *)(this + 0x114) = 0x7f7fffffffffffff;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  this[0x178] = (HealthBar)0x0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x1a8) = 0x3f000000;
  *(undefined4 *)(this + 0x1ac) = 0;
  this[0xe5] = (HealthBar)0x0;
                    // try { // try from 004da12c to 005da147 has its CatchHandler @ 004da36c
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,&DAT_00692960,auStack_80);
                    // try { // try from 004da148 to 005da2ab has its CatchHandler @ 004da0e4
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  if (local_70 != (ParticleSystem *)0x0) {
    *(int *)(local_70 + 8) = *(int *)(local_70 + 8) + 1;
  }
  plVar7 = *(long **)pHVar10;
  *(ParticleSystem **)pHVar10 = local_70;
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  if ((local_70 != (ParticleSystem *)0x0) &&
     (iVar3 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  if (local_78 + -3 != &DAT_007fd2e0) {
    plVar7 = local_78 + -1;
    do {
      lVar8 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = (int)lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_78 + -3);
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,0x69296d,auStack_80);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  if (local_70 != (ParticleSystem *)0x0) {
    *(int *)(local_70 + 8) = *(int *)(local_70 + 8) + 1;
  }
  plVar7 = *(long **)(this + 0xf8);
  *(ParticleSystem **)(this + 0xf8) = local_70;
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  if ((local_70 != (ParticleSystem *)0x0) &&
     (iVar3 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  if (local_78 + -3 != &DAT_007fd2e0) {
    plVar7 = local_78 + -1;
    do {
      lVar8 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = (int)lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_78 + -3);
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_heartempty",auStack_80);
                    // try { // try from 004da2ac to 005da2af has its CatchHandler @ 004da358
                    // try { // try from 004da2b0 to 005da2ff has its CatchHandler @ 004da0e4
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  if (local_70 != (ParticleSystem *)0x0) {
    *(int *)(local_70 + 8) = *(int *)(local_70 + 8) + 1;
  }
  plVar7 = *(long **)(this + 0x100);
  *(ParticleSystem **)(this + 0x100) = local_70;
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  if ((local_70 != (ParticleSystem *)0x0) &&
     (iVar3 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
                    // try { // try from 004da300 to 005da303 has its CatchHandler @ 004da354
                    // try { // try from 004da304 to 005da36f has its CatchHandler @ 004da0e4
    (**(code **)(*(long *)local_70 + 8))();
  }
  if (local_78 + -3 != &DAT_007fd2e0) {
    plVar7 = local_78 + -1;
    do {
      lVar8 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = (int)lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_78 + -3);
    }
  }
  *(undefined8 *)(this + 0x11c) = *(undefined8 *)(*(long *)pHVar10 + 0x54);
  Texture::SharedPtr();
                    // catch() { ... } // from try @ 004da300 with catch @ 004da354
                    // catch() { ... } // from try @ 004da2ac with catch @ 004da358
  Sprite::Init((Sprite *)(this + 0x128),(intrusive_ptr *)&local_70,2,4,true);
                    // catch() { ... } // from try @ 004da12c with catch @ 004da36c
                    // try { // try from 004da370 to 005da377 has its CatchHandler @ 004da380
                    // try { // try from 004da378 to 005da383 has its CatchHandler @ 004da0e4
                    // catch() { ... } // from try @ 004da370 with catch @ 004da380
  if ((local_70 != (ParticleSystem *)0x0) &&
     (iVar3 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
                    // catch() { ... } // from try @ 004da3c8 with catch @ 004da384
                    // catch() { ... } // from try @ 004da464 with catch @ 004da384
    (**(code **)(*(long *)local_70 + 8))();
  }
  local_70 = (ParticleSystem *)0x0;
                    // try { // try from 004da3a8 to 005da3ab has its CatchHandler @ 004da404
  uStack_68 = (long *)CONCAT44(*(undefined4 *)(*(long *)(this + 0xf0) + 0x58),
                               *(float *)(*(long *)(this + 0xf0) + 0x54) * 12.0);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_70);
  pPVar6 = operator_new(0xc0);
                    // try { // try from 004da3c4 to 005da3c7 has its CatchHandler @ 004da458
                    // try { // try from 004da3c8 to 005da41f has its CatchHandler @ 004da384
  ParticleSystem::ParticleSystem(pPVar6);
  local_70 = pPVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&uStack_68,pPVar6);
  boost::detail::sp_enable_shared_from_this(&local_70,pPVar6,pPVar6);
  pPVar6 = *(ParticleSystem **)(this + 0x180);
  plVar7 = *(long **)(this + 0x188);
                    // catch() { ... } // from try @ 004da3a8 with catch @ 004da404
  *(ParticleSystem **)(this + 0x180) = local_70;
  *(long **)(this + 0x188) = uStack_68;
  local_70 = pPVar6;
  uStack_68 = plVar7;
  if ((plVar7 != (long *)0x0) && (lVar8 = plVar7[1], plVar7[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 004da420 to 005da423 has its CatchHandler @ 004da454
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar8 = plVar7[2];
    plVar7[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
                    // catch() { ... } // from try @ 004da420 with catch @ 004da454
                    // catch() { ... } // from try @ 004da3c4 with catch @ 004da458
                    // try { // try from 004da45c to 005da463 has its CatchHandler @ 004da46c
  ParticleSystem::InitWithMaxParticles(*(ParticleSystem **)(this + 0x180),0x14);
  pPVar6 = *(ParticleSystem **)(this + 0x180);
                    // try { // try from 004da464 to 005da46f has its CatchHandler @ 004da384
  psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 004da45c with catch @ 004da46c
  FUN_00666bb8(&local_88,"ui_heartempty",auStack_80);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_88,0));
  uStack_68 = (long *)0x4120000041200000;
  local_70 = (ParticleSystem *)0xc0a00000c0a00000;
  ParticleSystem::AddParticleType(pPVar6,(intrusive_ptr *)&local_78,(Rectangle *)&local_70);
  if ((local_78 != (long *)0x0) &&
     (iVar3 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_78 + 8))();
  }
  if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88 + -8);
    do {
      iVar3 = *piVar9;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_88 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::HealthBar::LayoutSubviews()



// Caver::HealthBar::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:395016-395024 (impl)
// address: 0x002aff5f
void __thiscall Caver::HealthBar::LayoutSubviews(HealthBar *this)

{
  *(float *)(this + 0x11c) =
       (*(float *)(this + 0x11c) / *(float *)(this + 0x120)) * *(float *)(this + 0x90);
  *(float *)(this + 0x120) = *(float *)(this + 0x90);
  UpdateSprite(this);
  return;
}


// Caver::HealthBar::SetMaxHealth(int)
// source: libswordigo_v1.4.12.so.c:395169-395181 (impl)
// address: 0x002b0125
void __thiscall Caver::HealthBar::SetMaxHealth(HealthBar *this,int param_1)

{
  if (*(int *)(this + 0x10c) == param_1) {
    return;
  }
  *(int *)(this + 0x10c) = param_1;
  if (param_1 < *(int *)(this + 0x110)) {
    *(int *)(this + 0x110) = param_1;
  }
  UpdateSprite(this);
  return;
}


// Caver::HealthBar::SetCurrentHealth(int)
// source: libswordigo_v1.4.12.so.c:395187-395194 (impl)
// address: 0x002b0143
void __thiscall Caver::HealthBar::SetCurrentHealth(HealthBar *this,int param_1)

{
  if (*(int *)(this + 0x110) != param_1) {
    *(int *)(this + 0x110) = param_1;
  }
  return;
}


// Caver::HealthBar::Update(float)
// source: libswordigo_v1.4.12.so.c:395202-395500 (impl)
// address: 0x002b0151
void __thiscall Caver::HealthBar::Update(HealthBar *this,float param_1)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  undefined8 *puVar7;
  GUIAnimation *pGVar8;
  Vector2 *extraout_x1;
  Vector2 *extraout_x1_00;
  Vector2 *extraout_x1_01;
  Vector2 *extraout_x1_02;
  Vector2 *extraout_x1_03;
  Vector2 *extraout_x1_04;
  Vector2 *pVVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  long *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  GUIAnimation *local_70;
  long *local_68;
  long *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar10 = *(uint *)(this + 0x110);
  if (uVar10 - 1 < 2) {
    uVar13 = *(uint *)(this + 0x1ac);
    fVar18 = *(float *)(this + 0x1a8) + param_1;
    *(float *)(this + 0x1a8) = fVar18;
    if (((1.4 < fVar18) && ((uVar13 & 1) == 0)) || ((0.2 < fVar18 && ((int)uVar13 % 2 == 1)))) {
      uVar10 = uVar13 + 2;
                    // catch() { ... } // from try @ 004dacfc with catch @ 004dadf8
                    // catch() { ... } // from try @ 004dac00 with catch @ 004dadfc
      if (-1 < (int)(uVar13 + 1)) {
        uVar10 = uVar13 + 1;
      }
      *(uint *)(this + 0x1ac) = (uVar13 + 1) - (uVar10 & 0xfffffffe);
      *(undefined4 *)(this + 0x1a8) = 0;
      psVar6 = (string *)AudioSystem::sharedSystem();
      FUN_00666bb8(&local_a0,"lowhealth",&local_78);
      AudioSystem::PlaySoundEffectWithName(psVar6,1.0);
      if ((local_60 != (long *)0x0) &&
         (iVar4 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar4, iVar4 == 0)) {
        (**(code **)(*local_60 + 8))();
      }
      puVar7 = (undefined8 *)(CONCAT44(uStack_9c,local_a0) + -0x18);
      if (puVar7 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004db3b0 with catch @ 004db380
        piVar12 = (int *)(CONCAT44(uStack_9c,local_a0) + -8);
        do {
          iVar4 = *piVar12;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar3) {
            *piVar12 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
                    // try { // try from 004db3b0 to 005db3d7 has its CatchHandler @ 004db380
          operator_delete(puVar7);
        }
      }
      pGVar8 = operator_new(0xc0);
      GUIAnimation::GUIAnimation(pGVar8);
      local_70 = pGVar8;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar8);
      boost::detail::sp_enable_shared_from_this(&local_70,pGVar8,pGVar8);
      pGVar8 = local_70;
      local_78 = 0x3f6666663f666666;
      GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_78,extraout_x1);
      *(undefined4 *)(pGVar8 + 0x70) = local_a0;
      if (local_90 != (long *)0x0) {
        local_90[1] = local_90[1] + 1;
      }
      plVar14 = *(long **)(pGVar8 + 0x80);
      *(undefined8 *)(pGVar8 + 0x78) = uStack_98;
      *(long **)(pGVar8 + 0x80) = local_90;
      pVVar9 = extraout_x1_00;
      if ((plVar14 != (long *)0x0) &&
         (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        pVVar9 = extraout_x1_01;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
          pVVar9 = extraout_x1_02;
        }
      }
      plVar14 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        pVVar9 = extraout_x1_03;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
          pVVar9 = extraout_x1_04;
        }
      }
      pGVar8 = local_70;
      local_78 = NEON_fmov(0x3f800000,4);
      GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_78,pVVar9);
      *(undefined4 *)(pGVar8 + 0x88) = local_a0;
      if (local_90 != (long *)0x0) {
        local_90[1] = local_90[1] + 1;
      }
      plVar14 = *(long **)(pGVar8 + 0x98);
      *(undefined8 *)(pGVar8 + 0x90) = uStack_98;
      *(long **)(pGVar8 + 0x98) = local_90;
      if ((plVar14 != (long *)0x0) &&
         (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
      plVar14 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
      pGVar8 = local_70;
      local_78 = 0x415000003e99999a;
      local_a8 = 0x3f8000003f666666;
      GUIAnimationCurve::GUIAnimationCurve
                ((GUIAnimationCurve *)&local_a0,(Vector2 *)&local_78,(Vector2 *)&local_a8);
      *(undefined8 *)(pGVar8 + 0x3c) = uStack_98;
      *(ulong *)(pGVar8 + 0x34) = CONCAT44(uStack_9c,local_a0);
      *(undefined8 *)(pGVar8 + 0x4c) = uStack_88;
      *(long **)(pGVar8 + 0x44) = local_90;
      *(undefined4 *)(local_70 + 0x5c) = 0x3e4ccccd;
      AddAnimationToHeart(this,0,(shared_ptr *)&local_70);
      if ((local_68 != (long *)0x0) &&
         (lVar11 = local_68[1], local_68[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_68 + 0x10))(local_68);
        lVar11 = local_68[2];
        local_68[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*local_68 + 0x18))(local_68);
        }
      }
      uVar10 = *(uint *)(this + 0x110);
    }
  }
  else {
    *(undefined4 *)(this + 0x1a8) = 0;
  }
  fVar18 = *(float *)(this + 0x118);
  uVar13 = *(uint *)(this + 0x114);
  *(float *)(this + 0x118) = fVar18 + param_1;
  if (uVar13 == uVar10) {
LAB_004db110:
    bVar3 = false;
  }
  else {
    if (-1 < (int)uVar13) {
      if ((int)uVar13 <= (int)uVar10) {
        bVar3 = false;
        if ((fVar18 + param_1 <= 0.15) || (bVar3 = false, (int)uVar10 <= (int)uVar13))
        goto LAB_004db154;
        *(undefined4 *)(this + 0x118) = 0;
        if ((uVar13 & 1) != 0) {
          uVar13 = uVar13 + 1;
          *(uint *)(this + 0x114) = uVar13;
        }
        if ((int)(uVar13 + 2) <= (int)uVar10) {
          uVar10 = uVar13 + 2;
        }
        *(uint *)(this + 0x114) = uVar10;
        if (-1 < (int)(uVar10 - 1)) {
          uVar10 = uVar10 - 1;
        }
        PopHeart(this,(int)uVar10 >> 1);
        psVar6 = (string *)AudioSystem::sharedSystem();
        FUN_00666bb8(&local_a0,"heart_get",&local_78);
        AudioSystem::PlaySoundEffectWithName(psVar6,1.0);
        if ((local_b0 != (long *)0x0) &&
           (iVar4 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*local_b0 + 8))();
        }
        puVar7 = (undefined8 *)(CONCAT44(uStack_9c,local_a0) + -0x18);
        if (puVar7 != &DAT_007fd2e0) {
          piVar12 = (int *)(CONCAT44(uStack_9c,local_a0) + -8);
          do {
            iVar4 = *piVar12;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar3) {
              *piVar12 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
                    // catch() { ... } // from try @ 004db39c with catch @ 004db3d4
            operator_delete(puVar7);
          }
        }
        goto LAB_004db110;
      }
      do {
        uVar10 = uVar13;
        if (-1 < (int)(uVar13 - 1)) {
          uVar10 = uVar13 - 1;
        }
        ShatterHeart(this,(int)uVar10 >> 1);
        uVar10 = *(uint *)(this + 0x110);
        uVar13 = uVar13 - 2;
      } while ((int)uVar10 < (int)uVar13);
    }
    *(uint *)(this + 0x114) = uVar10;
    bVar3 = true;
  }
LAB_004db154:
  lVar11 = *(long *)(this + 400);
  if (*(long *)(this + 0x198) != lVar11) {
    lVar16 = 0;
    uVar17 = 0;
    do {
      lVar1 = *(long *)(lVar11 + lVar16);
      plVar14 = (long *)((long *)(lVar11 + lVar16))[1];
      if (plVar14 != (long *)0x0) {
        plVar14[1] = plVar14[1] + 1;
      }
      if (lVar1 != 0) {
        GUIAnimation::Update(param_1);
        if (*(char *)(lVar1 + 0x54) != '\0') {
          puVar7 = (undefined8 *)(*(long *)(this + 400) + lVar16);
          plVar15 = (long *)puVar7[1];
          *puVar7 = 0;
          puVar7[1] = 0;
          if ((plVar15 != (long *)0x0) &&
             (lVar11 = plVar15[1], plVar15[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            lVar11 = plVar15[2];
            plVar15[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        bVar3 = true;
      }
      if ((plVar14 != (long *)0x0) &&
         (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
      lVar11 = *(long *)(this + 400);
      uVar17 = uVar17 + 1;
      lVar16 = lVar16 + 0x10;
    } while (uVar17 < (ulong)(*(long *)(this + 0x198) - lVar11 >> 4));
  }
  if (bVar3) {
    UpdateSprite(this);
  }
  ParticleSystem::Update(*(ParticleSystem **)(this + 0x180),param_1);
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIPropertyValue::ValueWithVector2(Caver::Vector2 const&)



// Caver::HealthBar::ShatterHeart(int)
// source: libswordigo_v1.4.12.so.c:395655-395870 (impl)
// address: 0x002b060d
void __thiscall Caver::HealthBar::ShatterHeart(HealthBar *this,int param_1)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  long *plVar8;
  uint uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  undefined8 local_118;
  long *local_110;
  void *local_100;
  float local_dc;
  float fStack_d8;
  undefined4 local_d4;
  float afStack_78 [3];
  undefined4 local_6c;
  undefined4 *local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  ParticleEmitter::ParticleEmitter((ParticleEmitter *)&local_120);
  plVar5 = local_110;
  local_120 = &PTR__ParticleEmitter_007d4520;
  local_118 = *(undefined8 *)(this + 0x180);
  plVar2 = *(long **)(this + 0x188);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 2;
  }
  ppuVar7 = &PTR__ParticleEmitter_007d4520;
  plVar8 = plVar2;
  if ((local_110 != (long *)0x0) &&
     (lVar11 = local_110[1], local_110[1] = lVar11 + -1, ppuVar7 = local_120, lVar11 + -1 == 0)) {
    lVar11 = *local_110;
    local_120 = &PTR__ParticleEmitter_007d4520;
    local_110 = plVar2;
    (**(code **)(lVar11 + 0x10))(plVar5);
    lVar11 = plVar5[2];
    plVar5[2] = lVar11 + -1;
    ppuVar7 = local_120;
    plVar8 = local_110;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
      ppuVar7 = local_120;
      plVar8 = local_110;
    }
  }
  local_110 = plVar8;
  local_120 = ppuVar7;
  if ((plVar2 != (long *)0x0) && (lVar11 = plVar2[1], plVar2[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar11 = plVar2[2];
    plVar2[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  fVar13 = *(float *)(this + 0x11c);
  if (this[0x108] == (HealthBar)0x0) {
    fVar15 = 0.0;
  }
  else {
    iVar3 = *(int *)(this + 0x10c);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    fVar15 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
             (fVar13 + fVar13 * 0.9 * (float)((iVar3 >> 1) + -1)) * 0.5;
  }
                    // catch() { ... } // from try @ 004dbbac with catch @ 004dbb4c
  local_dc = (float)(int)(fVar13 * 0.9 * (float)param_1 + fVar15) + fVar13 * 0.5;
  fStack_d8 = *(float *)(this + 0x88) + *(float *)(this + 0x120) * 0.5;
  uStack_128 = 0x3f0080813f800000;
  local_130 = 0x3f8000003f800000;
  local_d4 = 0;
                    // try { // try from 004dbb90 to 005dbb93 has its CatchHandler @ 004dbba0
  FloatColor::GetHSLComponents((FloatColor *)&local_130,afStack_78);
  local_6c = uStack_128._4_4_;
                    // catch() { ... } // from try @ 004dbb90 with catch @ 004dbba0
                    // try { // try from 004dbba4 to 005dbbab has its CatchHandler @ 004dbbb4
  if (local_58 == (undefined4 *)0x0) {
                    // catch() { ... } // from try @ 004dbba4 with catch @ 004dbbb4
                    // try { // try from 004dbbb8 to 005dbbff has its CatchHandler @ 004dbbb8
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dbbb8 with catch @ 004dbbb8
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dbc1c with catch @ 004dbbb8
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dbd10 with catch @ 004dbbb8
    uVar9 = (*(code *)local_120[3])(&local_120);
    puVar10 = operator_new__((ulong)uVar9 << 2);
    puVar6 = local_58;
    bVar1 = local_58 != (undefined4 *)0x0;
    local_58 = puVar10;
    if (bVar1) {
      operator_delete__(puVar6);
    }
    if (uVar9 != 0) {
      uVar12 = 0;
      do {
                    // try { // try from 004dbc00 to 005dbc1b has its CatchHandler @ 004dbd04
        uVar14 = (*(code *)local_120[4])(&local_120,uVar12 & 0xffffffff);
        local_58[uVar12] = uVar14;
        uVar12 = uVar12 + 1;
      } while (uVar9 != uVar12);
    }
    local_58[2] = 0x41200000;
    if (local_58 != (undefined4 *)0x0) goto LAB_004dbc2c;
    uVar9 = (*(code *)local_120[3])(&local_120);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dbc00 with catch @ 004dbd04
                    // try { // try from 004dbd08 to 005dbd0f has its CatchHandler @ 004dbd18
    puVar10 = operator_new__((ulong)uVar9 << 2);
    puVar6 = local_58;
                    // try { // try from 004dbd10 to 005dbd1b has its CatchHandler @ 004dbbb8
    bVar1 = local_58 != (undefined4 *)0x0;
    local_58 = puVar10;
    if (bVar1) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dbd08 with catch @ 004dbd18
      operator_delete__(puVar6);
    }
    if (uVar9 != 0) {
      uVar12 = 0;
      do {
        uVar14 = (*(code *)local_120[4])(&local_120,uVar12 & 0xffffffff);
        local_58[uVar12] = uVar14;
        uVar12 = uVar12 + 1;
      } while (uVar9 != uVar12);
    }
    local_58[3] = 0x41200000;
    if (local_58 == (undefined4 *)0x0) {
      uVar9 = (*(code *)local_120[3])(&local_120);
      puVar10 = operator_new__((ulong)uVar9 << 2);
      puVar6 = local_58;
      bVar1 = local_58 != (undefined4 *)0x0;
      local_58 = puVar10;
      if (bVar1) {
        operator_delete__(puVar6);
      }
      if (uVar9 != 0) {
        uVar12 = 0;
        do {
          uVar14 = (*(code *)local_120[4])(&local_120,uVar12 & 0xffffffff);
          local_58[uVar12] = uVar14;
          uVar12 = uVar12 + 1;
        } while (uVar9 != uVar12);
      }
      *local_58 = 0x41b80000;
      if (local_58 == (undefined4 *)0x0) {
        uVar9 = (*(code *)local_120[3])(&local_120);
        puVar10 = operator_new__((ulong)uVar9 << 2);
        puVar6 = local_58;
        bVar1 = local_58 != (undefined4 *)0x0;
        local_58 = puVar10;
        if (bVar1) {
          operator_delete__(puVar6);
        }
        if (uVar9 != 0) {
          uVar12 = 0;
          do {
            uVar14 = (*(code *)local_120[4])(&local_120,uVar12 & 0xffffffff);
            local_58[uVar12] = uVar14;
            uVar12 = uVar12 + 1;
          } while (uVar9 != uVar12);
        }
      }
      goto LAB_004dbc3c;
    }
  }
  else {
                    // try { // try from 004dbbac to 005dbbb7 has its CatchHandler @ 004dbb4c
    local_58[2] = 0x41200000;
LAB_004dbc2c:
    local_58[3] = 0x41200000;
  }
  *local_58 = 0x41b80000;
LAB_004dbc3c:
  local_58[1] = 0x3e99999a;
  SparkParticleEmitter::Update((SparkParticleEmitter *)&local_120,1.0);
  local_120 = &PTR__ParticleEmitter_007d0138;
  if (local_58 != (undefined4 *)0x0) {
    operator_delete__(local_58);
  }
  if (local_100 != (void *)0x0) {
    operator_delete(local_100);
  }
  plVar2 = local_110;
  if ((local_110 != (long *)0x0) &&
     (lVar11 = local_110[1], local_110[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_110 + 0x10))(local_110);
    lVar11 = plVar2[2];
    plVar2[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::HealthBar::PopHeart(int)



// Caver::HealthBar::PopHeart(int)
// source: libswordigo_v1.4.12.so.c:395871-395990 (impl)
// address: 0x002b0745
void __thiscall Caver::HealthBar::PopHeart(HealthBar *this,int param_1)

{
  long lVar1;
  GUIAnimation *pGVar2;
  Vector2 *extraout_x1;
  Vector2 *extraout_x1_00;
  Vector2 *extraout_x1_01;
  Vector2 *extraout_x1_02;
  Vector2 *extraout_x1_03;
  Vector2 *extraout_x1_04;
  Vector2 *pVVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  long *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  GUIAnimation *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar2 = operator_new(0xc0);
  GUIAnimation::GUIAnimation(pGVar2);
  local_58 = pGVar2;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_50,pGVar2);
  boost::detail::sp_enable_shared_from_this(&local_58,pGVar2,pGVar2);
  pGVar2 = local_58;
                    // catch() { ... } // from try @ 004dbf24 with catch @ 004dbfa8
  local_60 = 0x3d4ccccd3d4ccccd;
  GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_60,extraout_x1);
  *(undefined4 *)(pGVar2 + 0x70) = local_80;
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar5 = *(long **)(pGVar2 + 0x80);
  *(undefined8 *)(pGVar2 + 0x78) = uStack_78;
  *(long **)(pGVar2 + 0x80) = local_70;
  pVVar3 = extraout_x1_00;
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    pVVar3 = extraout_x1_01;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
      pVVar3 = extraout_x1_02;
    }
  }
  plVar5 = local_70;
  if ((local_70 != (long *)0x0) && (lVar4 = local_70[1], local_70[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    pVVar3 = extraout_x1_03;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
      pVVar3 = extraout_x1_04;
    }
  }
  pGVar2 = local_58;
  local_60 = NEON_fmov(0x3f800000,4);
  GUIPropertyValue::ValueWithVector2((GUIPropertyValue *)&local_60,pVVar3);
  *(undefined4 *)(pGVar2 + 0x88) = local_80;
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar5 = *(long **)(pGVar2 + 0x98);
  *(undefined8 *)(pGVar2 + 0x90) = uStack_78;
  *(long **)(pGVar2 + 0x98) = local_70;
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  plVar5 = local_70;
  if ((local_70 != (long *)0x0) && (lVar4 = local_70[1], local_70[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  pGVar2 = local_58;
  local_60 = 0x3fd9999a3ee147ae;
  local_88 = 0x3fd9999a3f400000;
  GUIAnimationCurve::GUIAnimationCurve
            ((GUIAnimationCurve *)&local_80,(Vector2 *)&local_60,(Vector2 *)&local_88);
  *(undefined8 *)(pGVar2 + 0x3c) = uStack_78;
  *(ulong *)(pGVar2 + 0x34) = CONCAT44(uStack_7c,local_80);
  *(undefined8 *)(pGVar2 + 0x4c) = uStack_68;
  *(long **)(pGVar2 + 0x44) = local_70;
  *(undefined4 *)(local_58 + 0x5c) = 0x3e4ccccd;
  AddAnimationToHeart(this,param_1,(shared_ptr *)&local_58);
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = local_50[2];
    local_50[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HealthBar::PositionOfHeartAtIndex(int)
// source: libswordigo_v1.4.12.so.c:396038-396065 (impl)
// address: 0x002b0991
void Caver::HealthBar::PositionOfHeartAtIndex(int param_1)

{
  int iVar1;
  ulong uVar2;
  int in_w1;
  int *in_x8;
  float fVar3;
  float fVar4;
  
  uVar2 = (ulong)(uint)param_1;
  fVar3 = *(float *)(uVar2 + 0x11c) * 0.9;
  if (*(char *)(uVar2 + 0x108) == '\0') {
    fVar4 = 0.0;
  }
  else {
    iVar1 = *(int *)(uVar2 + 0x10c);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    fVar4 = (*(float *)(uVar2 + 0x84) + *(float *)(uVar2 + 0x8c) * 0.5) -
            (*(float *)(uVar2 + 0x11c) + fVar3 * (float)((iVar1 >> 1) + -1)) * 0.5;
  }
  iVar1 = *(int *)(uVar2 + 0x88);
  *in_x8 = (int)(fVar3 * (float)in_w1 + fVar4);
  in_x8[1] = iVar1;
  return;
}


