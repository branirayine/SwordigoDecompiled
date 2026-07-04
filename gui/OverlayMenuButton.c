// Caver::OverlayMenuButton::OverlayMenuButton()
// source: libswordigo_v1.4.12.so.c:399119-399151 (impl)
// address: 0x002b2995
void __thiscall Caver::OverlayMenuButton::OverlayMenuButton(OverlayMenuButton *this)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OverlayButton::OverlayButton((OverlayButton *)this);
                    // catch() { ... } // from try @ 004e0ae8 with catch @ 004e0a7c
  this[0x1f8] = (OverlayMenuButton)0x0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d05c0;
  *(undefined1 **)(this + 0x1f0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  uStack_48 = 0x4220000042200000;
  local_50 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 004e0acc to 005e0acf has its CatchHandler @ 004e0adc
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004e0d3c)


// Caver::OverlayMenuButton::SetMenuTab(std::string const&)
// source: libswordigo_v1.4.12.so.c:399154-399212 (impl)
void Caver::OverlayMenuButton::SetMenuTab(string *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_0066a6a8(param_1 + 0x1f0);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0035a030(&local_50,"ui_tab_",param_1 + 0x1f0);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004e0d1c to 005e0d1f has its CatchHandler @ 004e0d30
                    // try { // try from 004e0d20 to 005e0d33 has its CatchHandler @ 004e0cfc
    piVar6 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar6;
                    // catch() { ... } // from try @ 004e0d1c with catch @ 004e0d30
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 004e0d34 to 005e0d3b has its CatchHandler @ 004e0d44
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  GUIButton::SetImage((GUIButton *)param_1,(intrusive_ptr *)local_48);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e0b3c with catch @ 004e0ce4
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
                    // try { // try from 004e0ce8 to 005e0cef has its CatchHandler @ 004e0cf8
                    // try { // try from 004e0cf0 to 005e0cfb has its CatchHandler @ 004e0af4
    (**(code **)(*local_48[0] + 8))();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e0ce8 with catch @ 004e0cf8
                    // catch() { ... } // from try @ 004e0d20 with catch @ 004e0cfc
                    // catch() { ... } // from try @ 004e0d3c with catch @ 004e0cfc
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004e14c8)


// Caver::OverlayMenuButton::SetSparkling(bool)
// source: libswordigo_v1.4.12.so.c:399215-399541 (impl)
// address: 0x002b2b25
void __thiscall Caver::OverlayMenuButton::SetSparkling(OverlayMenuButton *this,bool param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ParticleSystem *pPVar6;
  string *psVar7;
  FountainParticleEmitter *this_00;
  FloatColor *this_01;
  void *pvVar8;
  long lVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined1 auStack_78 [8];
  long local_70;
  long *local_68;
  ParticleSystem *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x200) == 0) {
    pPVar6 = operator_new(0xc0);
    ParticleSystem::ParticleSystem(pPVar6);
    local_60 = pPVar6;
    boost::detail::shared_count::shared_count<>((shared_count *)&uStack_58,pPVar6);
    boost::detail::sp_enable_shared_from_this(&local_60,pPVar6,pPVar6);
    pPVar6 = *(ParticleSystem **)(this + 0x200);
    *(ParticleSystem **)(this + 0x200) = local_60;
    plVar14 = *(long **)(this + 0x208);
    *(long **)(this + 0x208) = uStack_58;
    local_60 = pPVar6;
    uStack_58 = plVar14;
    if ((plVar14 != (long *)0x0) && (lVar9 = plVar14[1], plVar14[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar9 = plVar14[2];
      plVar14[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    ParticleSystem::InitWithMaxParticles(*(ParticleSystem **)(this + 0x200),0x28);
    pPVar6 = *(ParticleSystem **)(this + 0x200);
    psVar7 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_70,"particle_fure_1",auStack_78);
                    // catch() { ... } // from try @ 004e0f60 with catch @ 004e0f10
    TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
    uStack_58 = (long *)0x4120000041200000;
    local_60 = (ParticleSystem *)0xc0a00000c0a00000;
    ParticleSystem::AddParticleType(pPVar6,(intrusive_ptr *)&local_68,(Rectangle *)&local_60);
                    // try { // try from 004e0f30 to 005e0f33 has its CatchHandler @ 004e0f54
                    // try { // try from 004e0f34 to 005e0f3b has its CatchHandler @ 004e0f4c
    if ((local_68 != (long *)0x0) &&
       (iVar3 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 004e0f34 with catch @ 004e0f4c
      (**(code **)(*local_68 + 8))();
    }
                    // catch() { ... } // from try @ 004e0f30 with catch @ 004e0f54
                    // try { // try from 004e0f58 to 005e0f5f has its CatchHandler @ 004e0f70
                    // try { // try from 004e0f60 to 005e0f73 has its CatchHandler @ 004e0f10
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_70 + -8);
      do {
        iVar3 = *piVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar2) {
          *piVar12 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
                    // catch() { ... } // from try @ 004e0f58 with catch @ 004e0f70
    this_00 = operator_new(0xe0);
    FountainParticleEmitter::FountainParticleEmitter(this_00);
    this_01 = (FloatColor *)boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
    pPVar6 = *(ParticleSystem **)(this + 0x210);
    *(ParticleSystem **)(this + 0x210) = local_60;
    plVar14 = *(long **)(this + 0x218);
    *(long **)(this + 0x218) = uStack_58;
    local_60 = pPVar6;
    uStack_58 = plVar14;
    if ((plVar14 != (long *)0x0) && (lVar9 = plVar14[1], plVar14[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      this_01 = (FloatColor *)(**(code **)(*plVar14 + 0x10))(plVar14);
      lVar9 = plVar14[2];
      plVar14[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        this_01 = (FloatColor *)(**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    lVar9 = *(long *)(this + 0x210);
    plVar14 = *(long **)(this + 0x208);
    uVar13 = *(undefined8 *)(this + 0x200);
    if (plVar14 != (long *)0x0) {
      plVar14[1] = plVar14[1] + 2;
    }
    plVar15 = *(long **)(lVar9 + 0x10);
    *(undefined8 *)(lVar9 + 8) = uVar13;
    *(long **)(lVar9 + 0x10) = plVar14;
    if ((plVar15 != (long *)0x0) && (lVar9 = plVar15[1], plVar15[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      this_01 = (FloatColor *)(**(code **)(*plVar15 + 0x10))(plVar15);
      lVar9 = plVar15[2];
      plVar15[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        this_01 = (FloatColor *)(**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    if ((plVar14 != (long *)0x0) && (lVar9 = plVar14[1], plVar14[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      this_01 = (FloatColor *)(**(code **)(*plVar14 + 0x10))(plVar14);
      lVar9 = plVar14[2];
      plVar14[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        this_01 = (FloatColor *)(**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    lVar9 = *(long *)(this + 0x210);
    *(ulong *)(lVar9 + 0x44) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                  (float)((ulong)*(undefined8 *)(this + 0x8c) >> 0x20) * 0.5,
                  (float)*(undefined8 *)(this + 0x84) + (float)*(undefined8 *)(this + 0x8c) * 0.5);
    *(undefined4 *)(lVar9 + 0x4c) = 0;
    FloatColor::FromHSLA(this_01,0.13,0.3,0.7,0.0);
    FloatColor::GetHSLComponents((FloatColor *)&local_60,(float *)(lVar9 + 0xa8));
    *(undefined4 *)(lVar9 + 0xb4) = uStack_58._4_4_;
    plVar14 = *(long **)(this + 0x210);
    puVar10 = (undefined4 *)plVar14[0x19];
    plVar14[0x17] = 0x3e99999a3e99999a;
    *(undefined4 *)(plVar14 + 0x18) = 0x3e99999a;
    if (puVar10 == (undefined4 *)0x0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        puVar10 = (undefined4 *)plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          puVar10 = (undefined4 *)plVar14[0x19];
          puVar10[uVar16] = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *puVar10 = 0x42b40000;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 4) = 0;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 0xc) = 0x41a00000;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 0x20) = 0x3f000000;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 0x30) = 0x3f800000;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 0x14) = 0x41a00000;
    plVar14 = *(long **)(this + 0x210);
    lVar9 = plVar14[0x19];
    if (lVar9 == 0) {
      uVar5 = (**(code **)(*plVar14 + 0x18))(plVar14);
      pvVar8 = operator_new__((ulong)uVar5 << 2);
      pvVar11 = (void *)plVar14[0x19];
      plVar14[0x19] = (long)pvVar8;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      if (uVar5 == 0) {
        lVar9 = plVar14[0x19];
      }
      else {
        uVar16 = 0;
        do {
          uVar17 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar16 & 0xffffffff);
          lVar9 = plVar14[0x19];
          *(undefined4 *)(lVar9 + uVar16 * 4) = uVar17;
          uVar16 = uVar16 + 1;
        } while (uVar5 != uVar16);
      }
    }
    *(undefined4 *)(lVar9 + 0x2c) = 0x3ccccccd;
  }
  this[0x1f8] = (OverlayMenuButton)param_1;
  if (param_1) {
    GUIView::AddPopupAnimation((GUIView *)this);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OverlayMenuButton::Update(float)



// Caver::OverlayMenuButton::Update(float)
// source: libswordigo_v1.4.12.so.c:399542-399550 (impl)
// address: 0x002b2dad
void __thiscall Caver::OverlayMenuButton::Update(OverlayMenuButton *this,float param_1)

{
  if (*(ParticleSystem **)(this + 0x200) != (ParticleSystem *)0x0) {
    ParticleSystem::Update(*(ParticleSystem **)(this + 0x200),param_1);
  }
  OverlayButton::Update((OverlayButton *)this,param_1);
  return;
}


// Caver::OverlayMenuButton::FadeOutAnimationFinished(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:399595-399815 (impl)
// address: 0x002b2e6d
void Caver::OverlayMenuButton::FadeOutAnimationFinished(void *param_1,GUIEvent *param_2)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined **local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  GUIAnimation *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0x1f8) != '\0') {
    pGVar3 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar3);
    local_70 = pGVar3;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar3);
    pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
    pGVar3 = local_70;
    *(undefined4 *)(local_70 + 0x30) = 1;
    pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.2);
    *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a0;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar10 = *(long **)(pGVar3 + 0x80);
    *(long **)(pGVar3 + 0x78) = local_98;
    *(undefined ***)(pGVar3 + 0x80) = local_90;
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    ppuVar9 = local_90;
    if ((local_90 != (undefined **)0x0) &&
       (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*local_90 + 0x10))(local_90);
                    // catch() { ... } // from try @ 004e1844 with catch @ 004e1814
      puVar8 = ppuVar9[2];
      ppuVar9[2] = puVar8 + -1;
      if (puVar8 + -1 == (undefined *)0x0) {
                    // try { // try from 004e1830 to 005e1843 has its CatchHandler @ 004e1868
        pGVar4 = (GUIPropertyValue *)(**(code **)(*ppuVar9 + 0x18))(ppuVar9);
      }
    }
    pGVar3 = local_70;
    GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
                    // try { // try from 004e1844 to 005e186b has its CatchHandler @ 004e1814
    *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a0;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar10 = *(long **)(pGVar3 + 0x98);
    *(long **)(pGVar3 + 0x90) = local_98;
    *(undefined ***)(pGVar3 + 0x98) = local_90;
                    // catch() { ... } // from try @ 004e1830 with catch @ 004e1868
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    ppuVar9 = local_90;
    if ((local_90 != (undefined **)0x0) &&
       (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      puVar8 = ppuVar9[2];
      ppuVar9[2] = puVar8 + -1;
      if (puVar8 + -1 == (undefined *)0x0) {
        (**(code **)(*ppuVar9 + 0x18))(ppuVar9);
      }
    }
    pGVar3 = local_70;
                    // catch() { ... } // from try @ 004e1974 with catch @ 004e18fc
    *(undefined4 *)(local_70 + 0x5c) = 0x3e99999a;
    local_70[0xb8] = (GUIAnimation)0x1;
    plVar10 = *(long **)((long)param_1 + 0x10);
    if ((plVar10 == (long *)0x0) || (plVar10[1] == 0)) {
                    // try { // try from 004e1ba4 to 005e1bb7 has its CatchHandler @ 004e1b80
                    // catch() { ... } // from try @ 004e1ba0 with catch @ 004e1bb4
      local_60 = &PTR__exception_007cc4e8;
                    // try { // try from 004e1bb8 to 005e1bbf has its CatchHandler @ 004e1bc8
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      goto LAB_004e1bbc;
    }
    uVar11 = *(undefined8 *)((long)param_1 + 8);
    plVar10[1] = plVar10[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)FadeInAnimationFinished;
    local_50 = param_1;
    uVar5 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar5 & 1) == 0) {
                    // try { // try from 004e1958 to 005e195b has its CatchHandler @ 004e1968
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
                    // catch() { ... } // from try @ 004e1958 with catch @ 004e1968
                    // try { // try from 004e196c to 005e1973 has its CatchHandler @ 004e197c
      ppuVar9 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar9 = (undefined **)0x0;
    }
                    // try { // try from 004e1974 to 005e197f has its CatchHandler @ 004e18fc
                    // catch() { ... } // from try @ 004e196c with catch @ 004e197c
                    // try { // try from 004e1980 to 005e19c7 has its CatchHandler @ 004e1980
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e1980 with catch @ 004e1980
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e19e4 with catch @ 004e1980
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e1b74 with catch @ 004e1980
    plVar10[2] = plVar10[2] + 1;
    local_a0 = uVar11;
    local_98 = plVar10;
    if (ppuVar9 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
      local_90 = ppuVar9;
      (*(code *)*ppuVar9)(&local_b8,local_88,0);
    }
    plVar2 = local_98;
    plVar6 = *(long **)(pGVar3 + 8);
    *(undefined8 *)pGVar3 = local_a0;
    if (local_98 != plVar6) {
      if (local_98 != (long *)0x0) {
                    // try { // try from 004e19e4 to 005e1b6b has its CatchHandler @ 004e1980
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[2], plVar6[2] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x18))();
      }
      *(long **)(pGVar3 + 8) = plVar2;
    }
    boost::function<>::operator=((function<> *)(pGVar3 + 0x10),(function *)&local_90);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar7 = local_98[2], local_98[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar9 != (undefined **)0x0) && ((code *)*ppuVar9 != (code *)0x0)) {
      (*(code *)*ppuVar9)(&local_b8,&local_b8,2);
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUIView::AddAnimation(param_1,(shared_ptr *)&local_70);
    if ((local_68 != (long *)0x0) &&
       (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar7 = local_68[2];
      local_68[2] = lVar7 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e19c8 with catch @ 004e1b68
      if (lVar7 + -1 == 0) {
                    // try { // try from 004e1b6c to 005e1b73 has its CatchHandler @ 004e1b7c
                    // try { // try from 004e1b74 to 005e1b7f has its CatchHandler @ 004e1980
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e1b6c with catch @ 004e1b7c
                    // catch() { ... } // from try @ 004e1ba4 with catch @ 004e1b80
                    // catch() { ... } // from try @ 004e1bc0 with catch @ 004e1b80
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 004e1ba0 to 005e1ba3 has its CatchHandler @ 004e1bb4
    return;
  }
LAB_004e1bbc:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004e2178)


// Caver::OverlayMenuButton::FadeInAnimationFinished(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:399818-400009 (impl)
// address: 0x002b3139
void Caver::OverlayMenuButton::FadeInAnimationFinished(void *param_1,GUIEvent *param_2)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined **local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  GUIAnimation *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0x1f8) != '\0') {
    pGVar3 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar3);
    local_70 = pGVar3;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar3);
    pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
    pGVar3 = local_70;
    *(undefined4 *)(local_70 + 0x30) = 1;
    pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
    *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a0;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar10 = *(long **)(pGVar3 + 0x80);
    *(long **)(pGVar3 + 0x78) = local_98;
    *(undefined ***)(pGVar3 + 0x80) = local_90;
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    ppuVar9 = local_90;
    if ((local_90 != (undefined **)0x0) &&
       (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*local_90 + 0x10))(local_90);
      puVar8 = ppuVar9[2];
      ppuVar9[2] = puVar8 + -1;
      if (puVar8 + -1 == (undefined *)0x0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*ppuVar9 + 0x18))(ppuVar9);
      }
    }
    pGVar3 = local_70;
    GUIPropertyValue::ValueWithFloat(pGVar4,1.2);
    *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a0;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar10 = *(long **)(pGVar3 + 0x98);
    *(long **)(pGVar3 + 0x90) = local_98;
    *(undefined ***)(pGVar3 + 0x98) = local_90;
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    ppuVar9 = local_90;
    if ((local_90 != (undefined **)0x0) &&
       (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      puVar8 = ppuVar9[2];
      ppuVar9[2] = puVar8 + -1;
      if (puVar8 + -1 == (undefined *)0x0) {
        (**(code **)(*ppuVar9 + 0x18))(ppuVar9);
      }
    }
    pGVar3 = local_70;
    local_70[0xb8] = (GUIAnimation)0x1;
    *(undefined8 *)(local_70 + 0x58) = 0x3e99999a3f000000;
    plVar10 = *(long **)((long)param_1 + 0x10);
    if ((plVar10 == (long *)0x0) || (plVar10[1] == 0)) {
      local_60 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      goto LAB_004e2378;
    }
    uVar11 = *(undefined8 *)((long)param_1 + 8);
    plVar10[1] = plVar10[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)FadeOutAnimationFinished;
    local_50 = param_1;
    uVar5 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar5 & 1) == 0) {
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
      ppuVar9 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar9 = (undefined **)0x0;
    }
    plVar10[2] = plVar10[2] + 1;
    local_a0 = uVar11;
    local_98 = plVar10;
    if (ppuVar9 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
      local_90 = ppuVar9;
      (*(code *)*ppuVar9)(&local_b8,local_88,0);
    }
    plVar2 = local_98;
    plVar6 = *(long **)(pGVar3 + 8);
    *(undefined8 *)pGVar3 = local_a0;
    if (local_98 != plVar6) {
      if (local_98 != (long *)0x0) {
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[2], plVar6[2] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x18))();
      }
      *(long **)(pGVar3 + 8) = plVar2;
    }
    boost::function<>::operator=((function<> *)(pGVar3 + 0x10),(function *)&local_90);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar7 = local_98[2], local_98[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar9 != (undefined **)0x0) && ((code *)*ppuVar9 != (code *)0x0)) {
      (*(code *)*ppuVar9)(&local_b8,&local_b8,2);
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUIView::AddAnimation(param_1,(shared_ptr *)&local_70);
    if ((local_68 != (long *)0x0) &&
       (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar7 = local_68[2];
      local_68[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_004e2378:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


