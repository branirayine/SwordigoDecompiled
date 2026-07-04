// Caver::HeroEntityComponent::Create()
// source: libswordigo_v1.4.12.so.c:98802-98810 (impl)
HeroEntityComponent * Caver::HeroEntityComponent::Create(void)

{
  HeroEntityComponent *this;
  
  this = operator_new(0x1d0);
  HeroEntityComponent(this);
  return this;
}


// Caver::HeroEntityComponent::Interface()
// source: libswordigo_v1.4.12.so.c:123244-123248 (impl)
code * Caver::HeroEntityComponent::Interface(void)

{
  return Interface;
}


// Caver::HeroEntityComponent::HeroEntityComponent()
// source: libswordigo_v1.4.12.so.c:125841-125861 (impl)
// address: 0x001fd88d
void __thiscall Caver::HeroEntityComponent::HeroEntityComponent(HeroEntityComponent *this)

{
  EntityComponent::EntityComponent((EntityComponent *)this);
  *(undefined ***)this = &PTR__HeroEntityComponent_007bf270;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined1 **)(this + 0x150) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bf3c8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bf388;
  memset((_Deque_base<> *)(this + 0x180),0,0x50);
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  std::_Deque_base<>::_M_initialize_map((_Deque_base<> *)(this + 0x180),0);
  return;
}


// Caver::HeroEntityComponent::InitWithComponent(Caver::HeroEntityComponent const*)
// source: libswordigo_v1.4.12.so.c:125867-125918 (impl)
// address: 0x001fd9b1
void __thiscall
Caver::HeroEntityComponent::InitWithComponent
          (HeroEntityComponent *this,HeroEntityComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  EntityComponent::InitWithComponent((EntityComponent *)this,(EntityComponent *)param_1);
  FUN_0066a6a8(this + 0x150,param_1 + 0x150);
  uVar1 = *(undefined8 *)(param_1 + 0x158);
  lVar2 = *(long *)(param_1 + 0x160);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x160);
  *(undefined8 *)(this + 0x158) = uVar1;
  *(long *)(this + 0x160) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x168);
      lVar2 = *(long *)(param_1 + 0x170);
      goto joined_r0x003720a4;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x168);
  lVar2 = *(long *)(param_1 + 0x170);
joined_r0x003720a4:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x170);
  *(undefined8 *)(this + 0x168) = uVar1;
  *(long *)(this + 0x170) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00372134. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::HeroEntityComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:125924-125941 (impl)
// address: 0x001fd9e5
void __thiscall
Caver::HeroEntityComponent::LoadFromProtobufMessage(HeroEntityComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  EntityComponent::LoadFromProtobufMessage((EntityComponent *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::HeroEntityComponent::extension,
                     DAT_007e9570);
  lVar1 = Proto::HeroEntityComponent::default_instance_;
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x150),*(Program **)(lVar1 + 0x10));
  return;
}


// Caver::HeroEntityComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:126102-126112 (impl)
// address: 0x001fdb61
void __thiscall
Caver::HeroEntityComponent::ValueForBindedProperty(HeroEntityComponent *this,int param_1)

{
  if (param_1 == 100) {
    BindingValue::ValueWithProgram((BindingValue *)(this + 0x150),(Program *)0x64);
    return;
  }
  EntityComponent::ValueForBindedProperty((EntityComponent *)this,param_1);
  return;
}


// Caver::HeroEntityComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:126134-126192 (impl)
// address: 0x001fdb85
void __thiscall
Caver::HeroEntityComponent::SetValueForBindedProperty
          (HeroEntityComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Program aPStack_60 [8];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 100) {
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x150,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x160);
    *(undefined8 *)(this + 0x158) = local_58;
    *(long *)(this + 0x160) = lStack_50;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x170);
    *(undefined8 *)(this + 0x168) = local_48;
    *(long *)(this + 0x170) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_60);
  }
  else {
    EntityComponent::SetValueForBindedProperty((EntityComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HeroEntityComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:126212-126217 (impl)
// address: 0x001fdc4b
void Caver::HeroEntityComponent::PerformBindedAction(int param_1)

{
  EntityComponent::PerformBindedAction(param_1);
  return;
}


// Caver::HeroEntityComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:126235-126276 (impl)
// address: 0x001fdc55
void __thiscall Caver::HeroEntityComponent::Prepare(HeroEntityComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ShadowComponent *this_00;
  
  EntityComponent::Prepare((EntityComponent *)this);
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)HealthComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x130);
  *(long *)(this + 0x130) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ManaComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x138);
  *(long *)(this + 0x138) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ShadowComponent::Interface);
  if (lVar2 == 0) {
    this_00 = operator_new(0xe0);
    ShadowComponent::ShadowComponent(this_00);
    this_00[0x78] = (ShadowComponent)0x0;
    SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_00);
  }
  AddSafePosition(this);
  return;
}


// Caver::HeroEntityComponent::AddSafePosition()
// source: libswordigo_v1.4.12.so.c:126282-126484 (impl)
// address: 0x001fdd25
void __thiscall Caver::HeroEntityComponent::AddSafePosition(HeroEntityComponent *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined4 unaff_w20;
  undefined4 unaff_w22;
  undefined4 unaff_w23;
  undefined4 unaff_w24;
  long lVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_b8 [32];
  long local_98;
  long local_90;
  long local_88;
  long *plStack_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  puVar10 = *(undefined4 **)(this + 0x1b0);
  puVar8 = *(undefined4 **)(this + 400);
  if (puVar10 != puVar8) {
    plVar6 = *(long **)(this + 0x1a8);
    unaff_w23 = 0xcccccccd;
    lVar11 = (long)puVar10 - *(long *)(this + 0x1b8) >> 3;
    lVar18 = (*(long *)(this + 0x1c8) - (long)plVar6 >> 2) +
             (*(long *)(this + 0x1c8) - (long)plVar6 >> 3);
    lVar14 = *(long *)(this + 0x1a0) - (long)puVar8 >> 3;
    lVar13 = lVar11 * -0x3333333333333333;
    lVar12 = lVar18 * 4;
    lVar15 = lVar14 * -0x3333333333333333;
    lVar17 = lVar12 + lVar13 + lVar15 + -0xd;
    if (lVar17 != 0) {
      unaff_w24 = 0xc;
      lVar12 = lVar13 + lVar15 + lVar12;
      lVar17 = lVar17 * 0x28;
      lVar18 = lVar11 * 0x3333333333333333 + 0xc + lVar14 * 0x3333333333333333 + lVar18 * -4;
      do {
        lVar11 = (long)puVar8 - *(long *)(this + 0x198) >> 3;
        lVar13 = lVar11 * -0x3333333333333333;
        uVar9 = (lVar12 + lVar13) - 0xd;
        if ((long)uVar9 < 0) {
          uVar16 = (ulong)(lVar18 + lVar11 * 0x3333333333333333) / 0xc ^ 0xffffffffffffffff;
LAB_003728c0:
          lVar15 = plVar6[uVar16] + (lVar12 + lVar13 + uVar16 * -0xc) * 0x28;
          lVar14 = lVar15 + -0x208;
          lVar15 = *(long *)(lVar15 + -0x1f8);
        }
        else {
          if (0xb < (long)uVar9) {
            uVar16 = uVar9 / 0xc;
            goto LAB_003728c0;
          }
          lVar14 = (long)puVar8 + lVar17;
          lVar15 = *(long *)(lVar14 + 0x10);
        }
        if ((lVar15 != 0) &&
           ((fVar19 = *(float *)(lVar15 + 0x70) - *(float *)(lVar14 + 0x18),
            fVar20 = (float)*(undefined8 *)(lVar15 + 0x74) - (float)*(undefined8 *)(lVar14 + 0x1c),
            fVar21 = (float)((ulong)*(undefined8 *)(lVar15 + 0x74) >> 0x20) -
                     (float)((ulong)*(undefined8 *)(lVar14 + 0x1c) >> 0x20),
            0.0001 < fVar19 * fVar19 + fVar20 * fVar20 + fVar21 * fVar21 ||
            (0.01 < ABS(*(float *)(lVar14 + 0x24) - *(float *)(lVar15 + 0x80)))))) {
          if ((long)uVar9 < 0) {
            uVar9 = (ulong)(lVar18 + lVar11 * 0x3333333333333333) / 0xc ^ 0xffffffffffffffff;
LAB_00372958:
            plVar6 = plVar6 + uVar9;
            local_98 = *plVar6 + (lVar12 + lVar13 + uVar9 * -0xc) * 0x28 + -0x208;
          }
          else {
            if (0xb < (long)uVar9) {
              uVar9 = uVar9 / 0xc;
              goto LAB_00372958;
            }
            local_98 = (long)puVar8 + lVar17;
          }
          local_90 = *plVar6;
          local_88 = local_90 + 0x1e0;
          plStack_80 = plVar6;
          std::deque<>::_M_erase(auStack_b8,(deque<> *)(this + 0x180),&local_98);
        }
        puVar8 = *(undefined4 **)(this + 400);
        if (lVar12 == 0xe) break;
        plVar6 = *(long **)(this + 0x1a8);
        lVar12 = lVar12 + -1;
        lVar17 = lVar17 + -0x28;
        lVar18 = lVar18 + 1;
      } while( true );
    }
    unaff_w20 = 0xc;
    unaff_w22 = 0xcccccccd;
    while( true ) {
      puVar10 = *(undefined4 **)(this + 0x1b0);
      if ((((long)puVar10 - *(long *)(this + 0x1b8) >> 3) * -0x3333333333333333 +
           (*(long *)(this + 0x1c8) - *(long *)(this + 0x1a8) >> 3) * 0xc +
          (*(long *)(this + 0x1a0) - (long)puVar8 >> 3) * -0x3333333333333333) - 0xcU < 6) break;
      plVar6 = *(long **)(puVar8 + 4);
      if (puVar8 == (undefined4 *)(*(long *)(this + 0x1a0) + -0x28)) {
        if ((plVar6 != (long *)0x0) &&
           (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*plVar6 + 8))();
        }
        operator_delete(*(void **)(this + 0x198));
        lVar18 = *(long *)(this + 0x1a8);
        *(long *)(this + 0x1a8) = lVar18 + 8;
        puVar8 = *(undefined4 **)(lVar18 + 8);
        *(undefined4 **)(this + 400) = puVar8;
        *(undefined4 **)(this + 0x198) = puVar8;
        *(undefined4 **)(this + 0x1a0) = puVar8 + 0x78;
      }
      else {
        if ((plVar6 != (long *)0x0) &&
           (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
          (**(code **)(*plVar6 + 8))();
          puVar8 = *(undefined4 **)(this + 400);
        }
        puVar8 = puVar8 + 10;
        *(undefined4 **)(this + 400) = puVar8;
      }
    }
  }
  lVar18 = *(long *)(this + 0x28);
  plVar6 = *(long **)(this + 0x98);
  uVar1 = *(undefined4 *)(lVar18 + 0x74);
  uVar2 = *(undefined4 *)(lVar18 + 0x78);
  uVar3 = *(undefined4 *)(lVar18 + 0x70);
  if (plVar6 != (long *)0x0) {
    unaff_w23 = *(undefined4 *)((long)plVar6 + 0x74);
    unaff_w20 = (undefined4)plVar6[0xf];
    unaff_w22 = (undefined4)plVar6[0xe];
    unaff_w24 = (undefined4)plVar6[0x10];
    *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
  }
  if (puVar10 == (undefined4 *)(*(long *)(this + 0x1c0) + -0x28)) {
    if ((ulong)(*(long *)(this + 0x188) - (*(long *)(this + 0x1c8) - *(long *)(this + 0x180) >> 3))
        < 2) {
      std::deque<>::_M_reallocate_map((deque<> *)(this + 0x180),1,false);
    }
    pvVar7 = operator_new(0x1e0);
    *(void **)(*(long *)(this + 0x1c8) + 8) = pvVar7;
    puVar8 = *(undefined4 **)(this + 0x1b0);
    *puVar8 = uVar3;
    puVar8[1] = uVar1;
    puVar8[2] = uVar2;
    *(long **)(puVar8 + 4) = plVar6;
    if (plVar6 != (long *)0x0) {
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    }
    puVar8[6] = unaff_w22;
    puVar8[7] = unaff_w23;
    puVar8[8] = unaff_w20;
    puVar8[9] = unaff_w24;
    lVar18 = *(long *)(this + 0x1c8);
    *(long *)(this + 0x1c8) = lVar18 + 8;
    lVar18 = *(long *)(lVar18 + 8);
    *(long *)(this + 0x1b0) = lVar18;
    *(long *)(this + 0x1b8) = lVar18;
    *(long *)(this + 0x1c0) = lVar18 + 0x1e0;
    *(undefined4 *)(this + 0x178) = 0;
  }
  else {
    *puVar10 = uVar3;
    puVar10[1] = uVar1;
    puVar10[2] = uVar2;
    *(long **)(puVar10 + 4) = plVar6;
    if (plVar6 != (long *)0x0) {
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    }
    puVar10[6] = unaff_w22;
    puVar10[7] = unaff_w23;
    puVar10[8] = unaff_w20;
    puVar10[9] = unaff_w24;
    *(undefined4 **)(this + 0x1b0) = puVar10 + 10;
    *(undefined4 *)(this + 0x178) = 0;
  }
  if ((plVar6 != (long *)0x0) &&
     (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HeroEntityComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:126490-126528 (impl)
// address: 0x001fdf19
void __thiscall Caver::HeroEntityComponent::Update(HeroEntityComponent *this,float param_1)

{
  int iVar1;
  long *plVar2;
  float fVar3;
  undefined4 in_register_00005004;
  
  EntityComponent::Update((EntityComponent *)this,param_1);
  *(float *)(this + 0x178) = *(float *)(this + 0x178) + param_1;
  if (*(long **)(this + 0x130) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x130) + 200))(CONCAT44(in_register_00005004,param_1));
  }
  if (*(long **)(this + 0x138) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x138) + 200))(CONCAT44(in_register_00005004,param_1));
  }
  if ((*(long *)(this + 0x140) != 0) &&
     (fVar3 = (float)Rectangle::DistanceFromPointSquared
                               ((Rectangle *)(*(long *)(this + 0x148) + 0x168),
                                (Vector2 *)(*(long *)(this + 0x28) + 0x70)), 1600.0 < fVar3)) {
    PortalComponent::Deactivate(*(PortalComponent **)(this + 0x140));
    plVar2 = *(long **)(this + 0x148);
    *(undefined8 *)(this + 0x148) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)(this + 0x140);
    *(undefined8 *)(this + 0x140) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00372d04. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::HeroEntityComponent::HandleDamageImpact(Caver::DamageImpact*)
// source: libswordigo_v1.4.12.so.c:126614-126770 (impl)
// address: 0x001fe129
void __thiscall
Caver::HeroEntityComponent::HandleDamageImpact(HeroEntityComponent *this,DamageImpact *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  Vector2 *this_00;
  HealthComponent *this_01;
  SceneObject *this_02;
  long lVar4;
  GameEvent *pGVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  long *local_98;
  undefined1 auStack_90 [8];
  long *local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(int *)(*(long *)(this + 0x130) + 0x80) < 1) goto LAB_00373238;
  local_78 = *(float *)(param_1 + 0x18);
  fStack_74 = *(float *)(param_1 + 0x1c);
  lVar9 = *(long *)param_1;
  fVar12 = 450.0;
  if ((lVar9 != 0) && (*(int *)(lVar9 + 0xb8) == 2)) {
    fVar12 = 0.0;
    if (*(int *)(lVar9 + 0xb4) != 1) {
      fVar12 = 450.0;
    }
  }
  if ((((0.1 <= *(float *)(this + 0x80)) || (*(float *)(this + 0x8c) <= 0.0)) ||
      (this[0x90] != (HeroEntityComponent)0x0)) || (0.52249855 <= fStack_74)) {
    if (0.70710677 < fStack_74) {
      fVar11 = (float)Vector2::Angle((Vector2 *)&local_78);
      this_00 = (Vector2 *)fastrandom();
      Vector2::FromAngle(this_00,((float)(int)this_00 / (float)FASTRANDOM_MAX + -0.5) * 1.5707964 +
                                 fVar11);
      fVar12 = fVar12 * (0.70710677 / fStack_7c);
      local_78 = local_80;
      fStack_74 = fStack_7c;
    }
  }
  else {
    Vector2::FromAngle((Vector2 *)this,0.5497787);
    local_78 = local_80;
    fStack_74 = fStack_7c;
    if (*(float *)(param_1 + 0x18) < 0.0) {
      local_78 = -local_80;
    }
  }
  local_80 = fVar12 * local_78;
  fStack_7c = fVar12 * fStack_74;
  PhysicsObjectState::setVelocity((PhysicsObjectState *)(this + 0x78),(Vector2 *)&local_80);
  if ((*(long *)param_1 == 0) ||
     (this_01 = *(HealthComponent **)(this + 0x130), 0.001 < *(float *)(this_01 + 0x94)))
  goto LAB_00373238;
  if (*(int *)(*(long *)param_1 + 0xb4) == 1) {
    HealthComponent::TakeDamage(this_01,2);
  }
  else {
    HealthComponent::TakeDamageWithImpact(this_01,param_1);
  }
  *(undefined4 *)(*(long *)(this + 0x130) + 0x94) = 0x3f4ccccd;
  SceneObject::HandleMessage(*(SceneObject **)(*(long *)param_1 + 0x28),0xc,param_1);
  if (*(int *)(*(long *)(this + 0x130) + 0x80) < 1) {
    lVar9 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(*(long *)param_1 + 0x28),
                       (long)MagicBoltComponent::Interface);
    lVar4 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(*(long *)param_1 + 0x28),
                       (long)MagicExplosionComponent::Interface);
    if (lVar9 == 0) {
LAB_00373140:
      if (lVar4 != 0) {
        MagicExplosionComponent::CasterObject();
        plVar10 = *(long **)(this + 0x28);
        if ((local_98 != (long *)0x0) &&
           (iVar8 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar8, iVar8 == 0)) {
          (**(code **)(*local_98 + 8))(local_98);
        }
        if (local_98 == plVar10) {
          FUN_00666bb8(&local_80,"mishandlingexplosives",auStack_90);
          pGVar5 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_80,1);
          GameEvent::SendEvent(pGVar5);
          puVar6 = (undefined8 *)(CONCAT44(fStack_7c,local_80) + -0x18);
          if (puVar6 != &DAT_007fd2e0) {
            piVar7 = (int *)(CONCAT44(fStack_7c,local_80) + -8);
            do {
              iVar8 = *piVar7;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = iVar8 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            goto LAB_00373298;
          }
        }
      }
    }
    else {
      SpellComponent::CasterObject();
      plVar10 = *(long **)(this + 0x28);
      if ((local_88 != (long *)0x0) &&
         (iVar8 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_88 + 8))(local_88);
      }
      if (local_88 != plVar10) goto LAB_00373140;
      FUN_00666bb8(&local_80,"recklessshooting",auStack_90);
      pGVar5 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_80,1);
      GameEvent::SendEvent(pGVar5);
      puVar6 = (undefined8 *)(CONCAT44(fStack_7c,local_80) + -0x18);
      if (puVar6 != &DAT_007fd2e0) {
        piVar7 = (int *)(CONCAT44(fStack_7c,local_80) + -8);
        do {
          iVar8 = *piVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = iVar8 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
LAB_00373298:
        if (iVar8 < 1) {
          operator_delete(puVar6);
        }
      }
    }
    this_02 = *(SceneObject **)(this + 0x28);
    this[0x115] = (HeroEntityComponent)0x1;
    iVar8 = 0xb;
  }
  else {
    this_02 = *(SceneObject **)(this + 0x28);
    iVar8 = 10;
  }
  SceneObject::HandleMessage(this_02,iVar8,param_1);
LAB_00373238:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::HeroEntityComponent::HandleItemCollection(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:126858-127049 (impl)
// address: 0x001fe4f5
void __thiscall
Caver::HeroEntityComponent::HandleItemCollection(HeroEntityComponent *this,SceneObject *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  CollectableItemComponent *this_00;
  GameEvent *pGVar7;
  undefined4 *puVar8;
  ProgramState *pPVar9;
  long *plVar10;
  int *piVar11;
  ProgramState *pPVar12;
  int iVar13;
  GameEvent *pGVar14;
  long lVar15;
  ProgramState *local_70;
  long *local_68;
  long local_60;
  undefined1 auStack_58 [16];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  this_00 = (CollectableItemComponent *)
            SceneObject::ComponentWithInterface(param_1,(long)CollectableItemComponent::Interface);
  if (this_00 == (CollectableItemComponent *)0x0) goto LAB_003738c4;
  switch(*(undefined4 *)(this_00 + 0x70)) {
  case 1:
    lVar15 = SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this + 0x28),(long)HealthComponent::Interface);
    if (lVar15 != 0) {
      uVar1 = *(int *)(this_00 + 0x74) + *(int *)(lVar15 + 0x80);
      uVar2 = *(uint *)(lVar15 + 0x7c);
      if ((int)uVar1 <= (int)*(uint *)(lVar15 + 0x7c)) {
        uVar2 = uVar1;
      }
      if (*(char *)(lVar15 + 0x78) == '\0') {
        *(uint *)(lVar15 + 0x80) = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      }
    }
    break;
  case 2:
    lVar15 = SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this + 0x28),(long)ManaComponent::Interface);
    if (lVar15 != 0) {
      uVar1 = *(int *)(this_00 + 0x74) + *(int *)(lVar15 + 0x74);
      uVar2 = *(uint *)(lVar15 + 0x70);
      if ((int)uVar1 <= (int)*(uint *)(lVar15 + 0x70)) {
        uVar2 = uVar1;
      }
      *(uint *)(lVar15 + 0x74) = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      pGVar7 = operator_new(0x68);
      *(undefined4 *)pGVar7 = 6;
      pGVar14 = pGVar7 + 0x10;
      *(undefined8 *)pGVar14 = 0;
      *(undefined8 *)(pGVar7 + 0x18) = 0;
      *(GameEvent **)(pGVar7 + 0x20) = pGVar14;
      *(GameEvent **)(pGVar7 + 0x28) = pGVar14;
      *(undefined8 *)(pGVar7 + 0x30) = 0;
      pGVar14 = pGVar7 + 0x40;
      *(undefined8 *)pGVar14 = 0;
      *(undefined8 *)(pGVar7 + 0x48) = 0;
      *(GameEvent **)(pGVar7 + 0x50) = pGVar14;
      *(GameEvent **)(pGVar7 + 0x58) = pGVar14;
      *(undefined8 *)(pGVar7 + 0x60) = 0;
      goto LAB_003737b4;
    }
    break;
  case 4:
    pGVar7 = operator_new(0x68);
    *(undefined4 *)pGVar7 = 8;
    pGVar14 = pGVar7 + 0x10;
    *(undefined8 *)pGVar14 = 0;
    *(undefined8 *)(pGVar7 + 0x18) = 0;
    *(GameEvent **)(pGVar7 + 0x20) = pGVar14;
    *(GameEvent **)(pGVar7 + 0x28) = pGVar14;
    *(undefined8 *)(pGVar7 + 0x30) = 0;
    pGVar14 = pGVar7 + 0x40;
    *(undefined8 *)pGVar14 = 0;
    *(undefined8 *)(pGVar7 + 0x48) = 0;
    *(GameEvent **)(pGVar7 + 0x50) = pGVar14;
    *(GameEvent **)(pGVar7 + 0x58) = pGVar14;
    *(undefined8 *)(pGVar7 + 0x60) = 0;
    FUN_00666bb8(&local_70,"amount",auStack_58);
    uVar3 = *(undefined4 *)(this_00 + 0x74);
    puVar8 = (undefined4 *)std::map<>::operator[]((map<> *)(pGVar7 + 0x38),(string *)&local_70);
    *puVar8 = uVar3;
    pPVar9 = local_70 + -0x18;
    if (pPVar9 != (ProgramState *)&DAT_007fd2e0) {
      pPVar12 = local_70 + -8;
      do {
        iVar13 = *(int *)pPVar12;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar12,0x10);
        if (bVar5) {
          *(int *)pPVar12 = iVar13 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
LAB_0037391c:
      if (iVar13 < 1) {
        operator_delete(pPVar9);
      }
    }
    goto LAB_003737b4;
  case 5:
    pGVar7 = operator_new(0x68);
    *(undefined4 *)pGVar7 = 7;
    pGVar14 = pGVar7 + 0x10;
    *(undefined8 *)pGVar14 = 0;
    *(undefined8 *)(pGVar7 + 0x18) = 0;
    *(GameEvent **)(pGVar7 + 0x20) = pGVar14;
    *(GameEvent **)(pGVar7 + 0x28) = pGVar14;
    *(undefined8 *)(pGVar7 + 0x30) = 0;
    pGVar14 = pGVar7 + 0x40;
    *(undefined8 *)pGVar14 = 0;
    *(undefined8 *)(pGVar7 + 0x48) = 0;
    *(GameEvent **)(pGVar7 + 0x50) = pGVar14;
    *(GameEvent **)(pGVar7 + 0x58) = pGVar14;
    *(undefined8 *)(pGVar7 + 0x60) = 0;
    FUN_00666bb8(&local_70,"amount",auStack_58);
    uVar3 = *(undefined4 *)(this_00 + 0x74);
    puVar8 = (undefined4 *)std::map<>::operator[]((map<> *)(pGVar7 + 0x38),(string *)&local_70);
    *puVar8 = uVar3;
    pPVar9 = local_70 + -0x18;
    if (pPVar9 != (ProgramState *)&DAT_007fd2e0) {
      pPVar12 = local_70 + -8;
      do {
        iVar13 = *(int *)pPVar12;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar12,0x10);
        if (bVar5) {
          *(int *)pPVar12 = iVar13 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      goto LAB_0037391c;
    }
LAB_003737b4:
    GameEvent::SendEvent(pGVar7);
  }
  CollectableItemComponent::HandleCollection(this_00);
  FUN_0066a528(&local_60,this_00 + 0x78);
  plVar10 = (long *)(local_60 + -0x18);
  lVar15 = *plVar10;
  if (plVar10 != &DAT_007fd2e0) {
    piVar11 = (int *)(local_60 + -8);
    do {
      iVar13 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar13 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar13 < 1) {
      operator_delete(plVar10);
    }
  }
  if (lVar15 == 0) {
    param_1[0xe8] = (SceneObject)0x1;
  }
  else if (*(long *)(this + 0x168) != 0) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_70 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_70,*(SceneObject **)(this + 0x28));
      SceneObjectLib::PushSceneObject(local_70,*(SceneObject **)(this_00 + 0x28));
      ProgramState::Execute(local_70,2);
    }
    if ((local_68 != (long *)0x0) &&
       (lVar15 = local_68[1], local_68[1] = lVar15 + -1, lVar15 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar15 = local_68[2];
      local_68[2] = lVar15 + -1;
      if (lVar15 + -1 == 0) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
  }
LAB_003738c4:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::HeroEntityComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:127055-127156 (impl)
// address: 0x001fe721
uint __thiscall
Caver::HeroEntityComponent::HandleMessage(HeroEntityComponent *this,int param_1,void *param_2)

{
  CollisionShapeComponent *pCVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  PortalComponent *this_00;
  long *plVar6;
  HeroEntityComponent *this_01;
  long lVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  char local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  switch(param_1) {
  case 7:
    uStack_68 = *(undefined8 *)((long)param_2 + 0x18);
    local_70 = *(undefined8 *)((long)param_2 + 0x10);
    uStack_58 = *(undefined8 *)((long)param_2 + 0x28);
    local_60 = *(undefined8 *)((long)param_2 + 0x20);
    local_4c = *(char *)((long)param_2 + 0x34);
    local_50 = *(undefined4 *)((long)param_2 + 0x30);
    lVar7 = *(long *)param_2;
    pCVar1 = *(CollisionShapeComponent **)((long)param_2 + 8);
    if (((local_4c == '\0') && (*(char *)(lVar7 + 0x17c) != '\0')) &&
       (pCVar1[0x17d] != (CollisionShapeComponent)0x0)) {
      HandleDamageCollision
                (this,(CollisionShapeComponent *)(ulong)(uint)param_1,pCVar1,
                 (CollisionInfo *)&local_70);
      cVar2 = *(char *)(lVar7 + 0x17b);
    }
    else {
      cVar2 = *(char *)(lVar7 + 0x17b);
    }
    if (cVar2 != '\0') {
      if (*(int *)(pCVar1 + 0x180) == 5) {
        lVar7 = SceneObject::ComponentWithInterface
                          (*(SceneObject **)(pCVar1 + 0x28),(long)PhysicsObjectComponent::Interface)
        ;
        if (((lVar7 == 0) || (*(char *)(lVar7 + 0x70) == '\0')) ||
           (-0.01 < (float)*(undefined8 *)(lVar7 + 0xe0) *
                    (float)*(undefined8 *)(*(long *)(pCVar1 + 0x28) + 0x68) +
                    (float)((ulong)*(undefined8 *)(lVar7 + 0xe0) >> 0x20) *
                    (float)((ulong)*(undefined8 *)(*(long *)(pCVar1 + 0x28) + 0x68) >> 0x20))) {
          HandleItemCollection(this,*(SceneObject **)(pCVar1 + 0x28));
        }
      }
      else if (((*(int *)(pCVar1 + 0x180) == 4) &&
               (this_00 = (PortalComponent *)
                          SceneObject::ComponentWithInterface
                                    (*(SceneObject **)(pCVar1 + 0x28),
                                     (long)PortalComponent::Interface),
               this_00 != (PortalComponent *)0x0)) && (*(long *)(this + 0x140) == 0)) {
        *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
        *(PortalComponent **)(this + 0x140) = this_00;
        *(int *)(pCVar1 + 8) = *(int *)(pCVar1 + 8) + 1;
        plVar6 = *(long **)(this + 0x148);
        *(CollisionShapeComponent **)(this + 0x148) = pCVar1;
        if ((plVar6 != (long *)0x0) &&
           (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
          (**(code **)(*plVar6 + 8))();
        }
        PortalComponent::Activate(this_00);
      }
    }
    break;
  case 0xd:
    this_01 = (HeroEntityComponent *)
              SceneObject::ComponentWithInterface
                        (*(SceneObject **)((long)param_2 + 8),
                         (long)MonsterEntityComponent::Interface);
    if (this_01 != (HeroEntityComponent *)0x0) {
      TargetObject(this_01,(intrusive_ptr *)((long)param_2 + 8),*(int *)((long)param_2 + 0x28));
    }
    break;
  case 0xe:
    HandleDamageImpact(this,param_2);
    break;
  case 0x15:
    if (((((0.1 < *(float *)(this + 0x178)) && (*(float *)(this + 0x80) < 0.1)) &&
         (0.0 < *(float *)(this + 0x8c))) &&
        ((this[0x90] == (HeroEntityComponent)0x0 && (this[0x91] == (HeroEntityComponent)0x0)))) &&
       ((0.8 < *(float *)(this + 0x8c) && (*(long *)(this + 0x98) != 0)))) {
      AddSafePosition(this);
    }
  }
  uVar5 = EntityComponent::HandleMessage((EntityComponent *)this,param_1,param_2);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return uVar5 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HeroEntityComponent::TargetObject(boost::intrusive_ptr<Caver::SceneObject> const&, int)
// source: libswordigo_v1.4.12.so.c:127163-127229 (impl)
// address: 0x001fe905
void __thiscall
Caver::HeroEntityComponent::TargetObject
          (HeroEntityComponent *this,intrusive_ptr *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  GameEvent *pGVar6;
  int *piVar7;
  GameEvent *pGVar8;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar5 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)param_1,(long)HealthComponent::Interface);
  if (lVar5 != 0) {
    pGVar6 = operator_new(0x70);
    *(undefined4 *)pGVar6 = 10;
    pGVar8 = pGVar6 + 0x10;
    *(undefined8 *)pGVar8 = 0;
    *(undefined8 *)(pGVar6 + 0x18) = 0;
    *(GameEvent **)(pGVar6 + 0x20) = pGVar8;
    *(GameEvent **)(pGVar6 + 0x28) = pGVar8;
    *(undefined8 *)(pGVar6 + 0x30) = 0;
    pGVar8 = pGVar6 + 0x40;
    *(undefined8 *)pGVar8 = 0;
    *(undefined8 *)(pGVar6 + 0x48) = 0;
    *(GameEvent **)(pGVar6 + 0x50) = pGVar8;
    *(GameEvent **)(pGVar6 + 0x58) = pGVar8;
    *(undefined8 *)(pGVar6 + 0x60) = 0;
    lVar5 = *(long *)param_1;
    *(long *)(pGVar6 + 0x68) = lVar5;
    if (lVar5 != 0) {
      *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
    }
    FUN_00666bb8(local_48,"health",auStack_50);
    piVar7 = (int *)std::map<>::operator[]((map<> *)(pGVar6 + 0x38),(string *)local_48);
    *piVar7 = param_2;
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    GameEvent::SendEvent(pGVar6);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::HeroEntityComponent::ResetToSafePosition()
// source: libswordigo_v1.4.12.so.c:127235-127354 (impl)
// address: 0x001fea79
void __thiscall Caver::HeroEntityComponent::ResetToSafePosition(HeroEntityComponent *this)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long lVar7;
  SceneObject *this_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  long *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 *puStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar6 = *(undefined8 **)(this + 400);
  local_d0 = (undefined4)*puVar6;
  uStack_cc = (undefined4)((ulong)*puVar6 >> 0x20);
  local_c8 = *(undefined4 *)(puVar6 + 1);
  local_c0 = (long *)puVar6[2];
  if (local_c0 != (long *)0x0) {
    *(int *)(local_c0 + 1) = (int)local_c0[1] + 1;
  }
  uStack_b0 = puVar6[4];
  local_b8 = puVar6[3];
  this_00 = *(SceneObject **)(this + 0x28);
  Vector2::Vector2((Vector2 *)&local_88,(Vector3 *)&local_d0);
  if ((0.0001 < ABS((float)local_88 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(local_88._4_4_ - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = (float)local_88;
    *(float *)(this_00 + 0x74) = local_88._4_4_;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined4 *)(this_00 + 0x78) = local_c8;
  *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
  puVar1 = *(undefined4 **)(this + 400);
  uVar2 = *(undefined8 *)(this + 0x198);
  lVar7 = *(long *)(this + 0x1a0);
  puVar6 = *(undefined8 **)(this + 0x1a8);
  uStack_a0 = *(undefined8 *)(this + 0x1b8);
  local_a8 = *(undefined8 *)(this + 0x1b0);
  local_98 = *(undefined8 *)(this + 0x1c0);
  uStack_90 = *(undefined8 *)(this + 0x1c8);
  local_88 = puVar1;
  uStack_80 = uVar2;
  local_78 = lVar7;
  puStack_70 = puVar6;
  std::deque<>::_M_destroy_data_aux((deque<> *)(this + 0x180),&local_88,&local_a8);
  puVar8 = *(undefined8 **)(this + 0x1c8);
  puVar9 = puVar6;
  while (puVar9 < puVar8) {
    puVar9 = puVar9 + 1;
    operator_delete((void *)*puVar9);
  }
  *(undefined4 **)(this + 0x1b0) = puVar1;
  *(undefined8 *)(this + 0x1b8) = uVar2;
  *(long *)(this + 0x1c0) = lVar7;
  *(undefined8 **)(this + 0x1c8) = puVar6;
  if ((undefined4 *)(lVar7 + -0x28) == puVar1) {
    if ((ulong)(*(long *)(this + 0x188) - ((long)puVar6 - *(long *)(this + 0x180) >> 3)) < 2) {
      std::deque<>::_M_reallocate_map((deque<> *)(this + 0x180),1,false);
    }
    pvVar5 = operator_new(0x1e0);
    *(void **)(*(long *)(this + 0x1c8) + 8) = pvVar5;
    puVar6 = *(undefined8 **)(this + 0x1b0);
    *puVar6 = CONCAT44(uStack_cc,local_d0);
    *(undefined4 *)(puVar6 + 1) = local_c8;
    puVar6[2] = local_c0;
    if (local_c0 != (long *)0x0) {
      *(int *)(local_c0 + 1) = (int)local_c0[1] + 1;
    }
    puVar6[4] = uStack_b0;
    puVar6[3] = local_b8;
    lVar7 = *(long *)(this + 0x1c8);
    *(long *)(this + 0x1c8) = lVar7 + 8;
    lVar7 = *(long *)(lVar7 + 8);
    *(long *)(this + 0x1b0) = lVar7;
    *(long *)(this + 0x1b8) = lVar7;
    *(long *)(this + 0x1c0) = lVar7 + 0x1e0;
  }
  else {
    *puVar1 = local_d0;
    *(ulong *)(puVar1 + 1) = CONCAT44(local_c8,uStack_cc);
    *(long **)(puVar1 + 4) = local_c0;
    if (local_c0 != (long *)0x0) {
      *(int *)(local_c0 + 1) = (int)local_c0[1] + 1;
    }
    *(undefined8 *)(puVar1 + 8) = uStack_b0;
    *(undefined8 *)(puVar1 + 6) = local_b8;
    *(undefined4 **)(this + 0x1b0) = puVar1 + 10;
  }
  if ((local_c0 != (long *)0x0) &&
     (iVar3 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_c0 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HeroEntityComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:127435-127439 (impl)
undefined8 Caver::HeroEntityComponent::ShouldSave(void)

{
  return 1;
}


// Caver::HeroEntityComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:127455-127460 (impl)
bool __thiscall
Caver::HeroEntityComponent::ImplementsInterface(HeroEntityComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == EntityComponent::Interface;
}


// Caver::HeroEntityComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:127466-127474 (impl)
void __thiscall
Caver::HeroEntityComponent::RegisterInterfaces(HeroEntityComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)EntityComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::HeroEntityComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230941-230949 (impl)
// address: 0x0024a281
void __thiscall Caver::Proto::HeroEntityComponent::InitAsDefaultInstance(HeroEntityComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::HeroEntityComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230955-230962 (impl)
// address: 0x0024a291
long Caver::Proto::HeroEntityComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::HeroEntityComponent::HeroEntityComponent()
// source: libswordigo_v1.4.12.so.c:264192-264200 (impl)
// address: 0x0025e75d
void __thiscall Caver::Proto::HeroEntityComponent::HeroEntityComponent(HeroEntityComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__HeroEntityComponent_007c85c8;
  return;
}


// Caver::Proto::HeroEntityComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:264206-264213 (impl)
// address: 0x0025e775
void __thiscall Caver::Proto::HeroEntityComponent::SharedCtor(HeroEntityComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::HeroEntityComponent::HeroEntityComponent(Caver::Proto::HeroEntityComponent const&)
// source: libswordigo_v1.4.12.so.c:264219-264230 (impl)
// address: 0x0025e781
void __thiscall
Caver::Proto::HeroEntityComponent::HeroEntityComponent
          (HeroEntityComponent *this,HeroEntityComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__HeroEntityComponent_007c85c8;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::HeroEntityComponent::MergeFrom(Caver::Proto::HeroEntityComponent const&)
// source: libswordigo_v1.4.12.so.c:264236-264283 (impl)
// address: 0x0025e7b9
void __thiscall
Caver::Proto::HeroEntityComponent::MergeFrom(HeroEntityComponent *this,HeroEntityComponent *param_1)

{
  HeroEntityComponent *pHVar1;
  HeroEntityComponent HVar2;
  long lVar3;
  LogMessage *pLVar4;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3666);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    HVar2 = param_1[0x18];
  }
  else {
    HVar2 = param_1[0x18];
  }
  if (((byte)HVar2 & 1) != 0) {
    this_00 = *(Program **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x10) = this_00;
    }
    pHVar1 = default_instance_;
    if (*(long *)(param_1 + 0x10) != 0) {
      pHVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pHVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::HeroEntityComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:264304-264314 (impl)
// address: 0x0025e8c9
void __thiscall Caver::Proto::HeroEntityComponent::SharedDtor(HeroEntityComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0041b924. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::HeroEntityComponent::Clear()
// source: libswordigo_v1.4.12.so.c:264370-264379 (impl)
// address: 0x0025e931
void __thiscall Caver::Proto::HeroEntityComponent::Clear(HeroEntityComponent *this)

{
  if ((((byte)this[0x18] & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
                    // catch() { ... } // from try @ 0041b9bc with catch @ 0041ba20
  return;
}


// Caver::Proto::HeroEntityComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:264385-264477 (impl)
// address: 0x0025e951
void __thiscall
Caver::Proto::HeroEntityComponent::MergePartialFromCodedStream
          (HeroEntityComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  Program *this_00;
  uint local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 0041ba50 with catch @ 0041ba3c
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0041ba4c to 0051ba4f has its CatchHandler @ 0041ba60
  do {
                    // try { // try from 0041ba50 to 0051ba73 has its CatchHandler @ 0041ba3c
                    // catch() { ... } // from try @ 0041ba4c with catch @ 0041ba60
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar2 = *pbVar1, (char)bVar2 < '\0'))) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_0041ba7c;
LAB_0041bab4:
      this_00 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_0041bb14;
        goto LAB_0041bb90;
      }
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_0041bb14:
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0041bb90;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041bb90;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0041bb9c:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    uVar4 = (uint)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 0041ba74 to 0051ba8f has its CatchHandler @ 0041ba74
                    // catch() { ... } // from try @ 0041ba74 with catch @ 0041ba74
                    // catch() { ... } // from try @ 0041ba94 with catch @ 0041ba74
    if (bVar2 == 10) goto LAB_0041bab4;
LAB_0041ba7c:
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
      uVar7 = 1;
      goto LAB_0041bb9c;
    }
                    // try { // try from 0041ba90 to 0051ba93 has its CatchHandler @ 0041bb94
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
                    // try { // try from 0041ba94 to 0051bba7 has its CatchHandler @ 0041ba74
  } while ((uVar6 & 1) != 0);
LAB_0041bb90:
  uVar7 = 0;
                    // catch() { ... } // from try @ 0041ba90 with catch @ 0041bb94
  goto LAB_0041bb9c;
}



// Caver::Proto::HeroEntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::HeroEntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:264478-264497 (impl)
// const

void __thiscall
Caver::Proto::HeroEntityComponent::SerializeWithCachedSizes
          (HeroEntityComponent *this,CodedOutputStream *param_1)

{
  HeroEntityComponent *pHVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  pHVar1 = default_instance_;
  if (*(long *)(this + 0x10) != 0) {
    pHVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (1,*(MessageLite **)(pHVar1 + 0x10),param_1);
  return;
}


// Caver::Proto::HeroEntityComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:264539-264555 (impl)
// address: 0x0025eadd
void Caver::Proto::HeroEntityComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  HeroEntityComponent *in_x1;
  
  MergeFrom((HeroEntityComponent *)param_1,in_x1);
  return;
                    // try { // try from 0041bc88 to 0051bcc3 has its CatchHandler @ 0041bc88
                    // catch() { ... } // from try @ 0041bc88 with catch @ 0041bc88
                    // catch() { ... } // from try @ 0041bd58 with catch @ 0041bc88
                    // catch() { ... } // from try @ 0041be28 with catch @ 0041bc88
}



// Caver::Proto::HeroEntityComponent::CopyFrom(Caver::Proto::HeroEntityComponent const&)



// Caver::Proto::HeroEntityComponent::CopyFrom(Caver::Proto::HeroEntityComponent const&)
// source: libswordigo_v1.4.12.so.c:264556-264582 (impl)
// address: 0x0025eae1
void __thiscall
Caver::Proto::HeroEntityComponent::CopyFrom(HeroEntityComponent *this,HeroEntityComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 0041bcc4 to 0051bccb has its CatchHandler @ 0041be34
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::HeroEntityComponent::IsInitialized() const

undefined8 Caver::Proto::HeroEntityComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::HeroEntityComponent::Swap(Caver::Proto::HeroEntityComponent*)



// Caver::Proto::HeroEntityComponent::Swap(Caver::Proto::HeroEntityComponent*)
// source: libswordigo_v1.4.12.so.c:264583-264602 (impl)
// address: 0x0025eb07
void __thiscall
Caver::Proto::HeroEntityComponent::Swap(HeroEntityComponent *this,HeroEntityComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


