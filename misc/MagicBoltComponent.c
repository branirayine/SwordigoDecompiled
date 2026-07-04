// Caver::MagicBoltComponent::Create()
// source: libswordigo_v1.4.12.so.c:99702-99710 (impl)
MagicBoltComponent * Caver::MagicBoltComponent::Create(void)

{
  MagicBoltComponent *this;
  
  this = operator_new(0x138);
  MagicBoltComponent(this);
  return this;
}


// Caver::MagicBoltComponent::Interface()
// source: libswordigo_v1.4.12.so.c:128097-128101 (impl)
code * Caver::MagicBoltComponent::Interface(void)

{
  return Interface;
}


// Caver::MagicBoltComponent::MagicBoltComponent()
// source: libswordigo_v1.4.12.so.c:138817-138909 (impl)
// address: 0x00206905
void __thiscall Caver::MagicBoltComponent::MagicBoltComponent(MagicBoltComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  SpellComponent::SpellComponent((SpellComponent *)this);
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c05e8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c05a8;
  *(undefined ***)this = &PTR__MagicBoltComponent_007c0470;
  *(undefined ***)(this + 0xc0) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined ***)(this + 0xd8) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined ***)(this + 0xf0) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x110) = 0x3ecccccd;
  *(undefined8 *)(this + 0x108) = 0x3e4ccccd3d5d2f1b;
  *(undefined8 *)(this + 0x118) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined2 *)(this + 0x130) = 0;
  FUN_00666bb8(local_68,"particleEmitter",auStack_70);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_68,(ComponentOutletBase *)(this + 0xc0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"swooshSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_68,(ComponentOutletBase *)(this + 0xd8),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"hitSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x66,(string *)local_68,(ComponentOutletBase *)(this + 0xf0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicBoltComponent::InitWithComponent(Caver::MagicBoltComponent const*)
// source: libswordigo_v1.4.12.so.c:138915-138930 (impl)
// address: 0x00206b35
void __thiscall
Caver::MagicBoltComponent::InitWithComponent(MagicBoltComponent *this,MagicBoltComponent *param_1)

{
  undefined8 uVar1;
  
  SpellComponent::InitWithComponent((SpellComponent *)this,(SpellComponent *)param_1);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  uVar1 = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(this + 0x108) = uVar1;
  *(undefined4 *)(this + 0x118) = *(undefined4 *)(param_1 + 0x118);
  return;
}


// Caver::MagicBoltComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:139225-139239 (impl)
// address: 0x00206e29
void __thiscall
Caver::MagicBoltComponent::ValueForBindedProperty(MagicBoltComponent *this,int param_1)

{
  if (param_1 == 0x68) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x118));
    return;
  }
  if (param_1 == 0x67) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0x108),(FloatColor *)0x67);
    return;
  }
  SpellComponent::ValueForBindedProperty((SpellComponent *)this,param_1);
  return;
}


// Caver::MagicBoltComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:139265-139293 (impl)
// address: 0x00206e59
void __thiscall
Caver::MagicBoltComponent::SetValueForBindedProperty
          (MagicBoltComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0x68) {
    *(undefined4 *)(this + 0x118) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 0x67) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0x110) = uStack_30;
    *(undefined8 *)(this + 0x108) = local_38;
  }
  else {
    SpellComponent::SetValueForBindedProperty((SpellComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicBoltComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:139356-139378 (impl)
// address: 0x00206ee1
void __thiscall Caver::MagicBoltComponent::Prepare(MagicBoltComponent *this)

{
  long lVar1;
  ProjectileControllerComponent *this_00;
  SceneObject *this_01;
  
  SpellComponent::Prepare();
  this_01 = *(SceneObject **)(this + 0x28);
  lVar1 = SceneObject::ComponentWithInterface
                    (this_01,(long)ProjectileControllerComponent::Interface);
  if (lVar1 == 0) {
    this_00 = operator_new(0x80);
    ProjectileControllerComponent::ProjectileControllerComponent(this_00);
    SceneObject::AddComponent(this_01,(Component *)this_00);
  }
  lVar1 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)PhysicsObjectComponent::Interface);
  this[0x130] = (MagicBoltComponent)(lVar1 != 0);
  SceneObject::Activate(*(SceneObject **)(this + 0x28));
  *(undefined4 *)(this + 0x128) = 0x3e19999a;
  return;
}


// Caver::MagicBoltComponent::Cast()
// source: libswordigo_v1.4.12.so.c:139384-139395 (impl)
// address: 0x00206f71
void __thiscall Caver::MagicBoltComponent::Cast(MagicBoltComponent *this)

{
  SpellComponent::Cast((SpellComponent *)this);
  *(undefined8 *)(this + 0x11c) = *(undefined8 *)(this + 0x84);
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(this + 0x8c);
  if (*(long *)(this + 0xd0) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xc0),(Component *)this);
  }
  this[0xb8] = (MagicBoltComponent)0x1;
  return;
}


// Caver::MagicBoltComponent::Explode(bool)
// source: libswordigo_v1.4.12.so.c:139402-139504 (impl)
// address: 0x00206fa1
void __thiscall Caver::MagicBoltComponent::Explode(MagicBoltComponent *this,bool param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SoundEffectComponent *this_00;
  SceneObject *this_01;
  long *plVar5;
  MagicExplosionComponent *this_02;
  long lVar6;
  code *pcVar7;
  int *piVar8;
  string *psVar9;
  float fVar10;
  undefined1 auStack_68 [8];
  long local_60;
  SceneObject *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  this_00 = *(SoundEffectComponent **)(this + 0x100);
  if (this_00 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf0),(Component *)this);
    this_00 = *(SoundEffectComponent **)(this + 0x100);
    if (this_00 != (SoundEffectComponent *)0x0) goto LAB_00384808;
  }
  else {
LAB_00384808:
    SoundEffectComponent::Play(this_00);
  }
  this_01 = operator_new(0x128);
  SceneObject::SceneObject(this_01);
  psVar9 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  FUN_00666bb8(&local_60,"magic_bolt_explosion",auStack_68);
  ObjectLibrary::TemplateForName(psVar9,SUB81(&local_60,0));
  SceneObject::InitWithTemplate(this_01,(intrusive_ptr *)local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  lVar6 = *(long *)(this + 0x28);
  if (ABS(*(float *)(lVar6 + 0x70) - *(float *)(this_01 + 0x70)) <= 0.0001) {
    fVar10 = *(float *)(lVar6 + 0x74);
    if (ABS(fVar10 - *(float *)(this_01 + 0x74)) <= 0.0001) goto LAB_0038490c;
  }
  else {
    fVar10 = *(float *)(lVar6 + 0x74);
  }
  *(float *)(this_01 + 0x70) = *(float *)(lVar6 + 0x70);
  *(float *)(this_01 + 0x74) = fVar10;
  if (this_01[0xb4] == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(this_01);
    this_01[0xb4] = (SceneObject)0x1;
    lVar6 = *(long *)(this + 0x28);
  }
LAB_0038490c:
  *(undefined4 *)(this_01 + 0x78) = *(undefined4 *)(lVar6 + 0x78);
  plVar5 = *(long **)(lVar6 + 0x20);
  pcVar7 = *(code **)(*plVar5 + 0x28);
  *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
  local_58[0] = this_01;
  (*pcVar7)(plVar5,local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  this_02 = (MagicExplosionComponent *)
            SceneObject::ComponentWithInterface(this_01,(long)MagicExplosionComponent::Interface);
  SpellComponent::CasterObject();
  MagicExplosionComponent::SetCasterObject(this_02,(intrusive_ptr *)local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  local_58[0] = (SceneObject *)0x0;
  MagicExplosionComponent::ExplodeToDirection(this_02,(Vector2 *)local_58,6.2831855);
  if (param_1) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicBoltComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:139511-139798 (impl)
// address: 0x00207139
void __thiscall Caver::MagicBoltComponent::Update(MagicBoltComponent *this,float param_1)

{
  ComponentOutletBase *pCVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  string *psVar7;
  Vector2 *pVVar8;
  ParticleEmitterComponent *pPVar9;
  long lVar10;
  FloatColor *extraout_x1;
  Component *pCVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  SceneObject *this_00;
  Component *pCVar16;
  ParticleEmitterComponent *pPVar17;
  long *plVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  byte local_e8;
  byte local_e7;
  byte local_e6;
  byte local_e5;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  long *local_b0;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  if (this[0x131] == (MagicBoltComponent)0x0) {
    psVar7 = (string *)AudioSystem::sharedSystem();
    FUN_00666bb8(&local_c0,"woosh3",&local_c8);
    AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
    if ((local_b0 != (long *)0x0) &&
       (iVar5 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_b0 + 8))();
    }
    if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_c0 + -8);
      do {
        iVar5 = *piVar12;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar3) {
          *piVar12 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_c0 + -0x18));
      }
    }
    this[0x131] = (MagicBoltComponent)0x1;
  }
  lVar15 = *(long *)(this + 0x28);
  fVar19 = *(float *)(lVar15 + 0x68);
  if (0.01 <= fVar19 * fVar19 + *(float *)(lVar15 + 0x6c) * *(float *)(lVar15 + 0x6c)) {
    local_c0 = *(long *)(lVar15 + 0x68);
    Vector2::Normalize((Vector2 *)&local_c0);
    *(long *)(this + 0x11c) = local_c0;
    *(undefined4 *)(this + 0x124) = 0;
    if (this[0x130] == (MagicBoltComponent)0x0) goto LAB_00384cb0;
LAB_00384d00:
    pCVar16 = *(Component **)(this + 0xd0);
  }
  else {
    fVar19 = *(float *)(this + 0x118);
    if (0.01 < fVar19) {
      local_b8 = fVar19 * *(float *)(this + 0x124);
      local_c0 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x11c) >> 0x20) * fVar19,
                          (float)*(undefined8 *)(this + 0x11c) * fVar19);
      Vector2::Vector2((Vector2 *)&local_d8,(Vector3 *)&local_c0);
      *(undefined8 *)(lVar15 + 0x68) = local_d8;
    }
    if (this[0x130] != (MagicBoltComponent)0x0) goto LAB_00384d00;
LAB_00384cb0:
    this_00 = *(SceneObject **)(this + 0x28);
    fVar19 = *(float *)(this_00 + 0x68) * param_1 + *(float *)(this_00 + 0x70);
    fVar21 = *(float *)(this_00 + 0x6c) * param_1 + *(float *)(this_00 + 0x74);
    if ((ABS(fVar19 - *(float *)(this_00 + 0x70)) <= 0.0001) &&
       (ABS(fVar21 - *(float *)(this_00 + 0x74)) <= 0.0001)) goto LAB_00384d00;
    *(float *)(this_00 + 0x70) = fVar19;
    *(float *)(this_00 + 0x74) = fVar21;
    if (this_00[0xb4] != (SceneObject)0x0) goto LAB_00384d00;
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
    pCVar16 = *(Component **)(this + 0xd0);
  }
  if (pCVar16 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xc0),(Component *)this);
    pCVar16 = *(Component **)(this + 0xd0);
    if (pCVar16 == (Component *)0x0) goto LAB_00385280;
  }
  lVar15 = *(long *)(this + 0x28);
  fVar20 = *(float *)(this + 0x128) + param_1;
  *(float *)(this + 0x128) = fVar20;
  fVar26 = *(float *)(lVar15 + 0x78);
  fVar19 = *(float *)(lVar15 + 0x70);
  fVar21 = *(float *)(lVar15 + 0x74);
  fVar22 = *(float *)(lVar15 + 0x8c) * 10.0;
  if (fVar20 <= 0.015) {
LAB_00384f68:
    pCVar11 = *(Component **)(pCVar16 + 0x118);
    if (pCVar11 != (Component *)0x0) goto LAB_00384f70;
LAB_00384fa4:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar16 + 0x108),pCVar16);
    pCVar11 = *(Component **)(pCVar16 + 0x118);
    if (pCVar11 != (Component *)0x0) goto LAB_00384f74;
LAB_00384fb8:
    lVar15 = *(long *)(pCVar16 + 0x148);
    plVar18 = *(long **)(pCVar16 + 0x150);
    if (plVar18 == (long *)0x0) goto LAB_00384f84;
LAB_00384fc0:
    lVar10 = plVar18[1];
    *(undefined4 *)(lVar15 + 0xa4) = 0;
    plVar18[1] = lVar10;
    if (lVar10 == 0) {
      (**(code **)(*plVar18 + 0x10))(plVar18);
      lVar15 = plVar18[2];
      plVar18[2] = lVar15 + -1;
      if (lVar15 + -1 == 0) {
        (**(code **)(*plVar18 + 0x18))(plVar18);
      }
    }
  }
  else {
    fVar25 = fVar26 + 0.0;
    pCVar1 = (ComponentOutletBase *)(this + 0xc0);
    do {
      *(float *)(this + 0x128) = fVar20 + -0.015;
      pVVar8 = (Vector2 *)fastrandom();
      Vector2::FromAngle(pVVar8,((float)(int)pVVar8 / (float)FASTRANDOM_MAX) * 6.2831855);
      iVar5 = fastrandom();
      fVar20 = ((float)iVar5 / (float)FASTRANDOM_MAX) * 0.5 + 1.0;
      fVar23 = fVar22 * fVar20;
      fVar24 = (float)((ulong)local_c8 >> 0x20);
      local_c0 = CONCAT44(fVar23 * fVar24 + fVar21,fVar23 * (float)local_c8 + fVar19);
      fVar20 = ((fVar22 * 1.3) / 0.2) * fVar20;
      local_d0 = 0;
      local_e0[0] = 0x595959;
      local_d8 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x68) >> 0x20) -
                          fVar24 * fVar20,
                          (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x68) -
                          (float)local_c8 * fVar20);
      pPVar17 = *(ParticleEmitterComponent **)(this + 0xd0);
      pPVar9 = pPVar17;
      local_b8 = fVar25;
      if (pPVar17 == (ParticleEmitterComponent *)0x0) {
        ComponentOutletBase::Connect(pCVar1,(Component *)this);
        pPVar17 = *(ParticleEmitterComponent **)(this + 0xd0);
        pPVar9 = pPVar17;
        if (pPVar17 == (ParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect(pCVar1,(Component *)this);
          pPVar9 = *(ParticleEmitterComponent **)(this + 0xd0);
        }
      }
      iVar5 = ParticleEmitterComponent::RandomParticleType(pPVar9);
      iVar6 = fastrandom();
      lVar15 = ParticleEmitterComponent::AddParticle
                         (pPVar17,iVar5,(Vector3 *)&local_c0,(Vector3 *)&local_d8,
                          ((float)iVar6 / (float)FASTRANDOM_MAX) * 6.2831855,(Color *)local_e0,0.2);
      if (lVar15 != 0) {
        iVar5 = fastrandom();
        *(float *)(lVar15 + 0x24) = ((float)iVar5 / (float)FASTRANDOM_MAX) * 6.2831855;
        lVar10 = *(long *)(this + 0xd0);
        if (lVar10 == 0) {
          ComponentOutletBase::Connect(pCVar1,(Component *)this);
          lVar10 = *(long *)(this + 0xd0);
        }
        lVar10 = (**(code **)(*(long *)(lVar10 + 0x78) + 0x18))();
        fVar20 = *(float *)(lVar10 + 0x80);
        *(undefined4 *)(lVar15 + 0x28) = 0x3e800000;
        *(float *)(lVar15 + 0x2c) = (fVar22 * 4.0) / fVar20;
      }
      fVar20 = *(float *)(this + 0x128);
    } while (0.015 < fVar20);
    pCVar16 = *(Component **)(this + 0xd0);
    if (pCVar16 != (Component *)0x0) goto LAB_00384f68;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xc0),(Component *)this);
    pCVar16 = *(Component **)(this + 0xd0);
    pCVar11 = *(Component **)(pCVar16 + 0x118);
    if (pCVar11 == (Component *)0x0) goto LAB_00384fa4;
LAB_00384f70:
    if (pCVar11 == (Component *)0x0) goto LAB_00384fb8;
LAB_00384f74:
    if (pCVar11 == pCVar16) goto LAB_00384fb8;
    lVar15 = *(long *)(pCVar11 + 0x148);
    plVar18 = *(long **)(pCVar11 + 0x150);
    if (plVar18 != (long *)0x0) goto LAB_00384fc0;
LAB_00384f84:
    *(undefined4 *)(lVar15 + 0xa4) = 0;
  }
  fVar20 = *(float *)(this + 300) + param_1;
  *(float *)(this + 300) = fVar20;
  if (0.03 < fVar20) {
    pCVar1 = (ComponentOutletBase *)(this + 0xc0);
    do {
      *(float *)(this + 300) = fVar20 + -0.03;
      pVVar8 = (Vector2 *)fastrandom();
      Vector2::FromAngle(pVVar8,((float)(int)pVVar8 / (float)FASTRANDOM_MAX) * 6.2831855);
      iVar5 = fastrandom();
      fVar20 = fVar22 * (((float)iVar5 / (float)FASTRANDOM_MAX) * 0.2 + 0.5);
      fVar25 = (float)((ulong)local_c8 >> 0x20);
      local_c0 = CONCAT44(fVar20 * fVar25 + fVar21,fVar20 * (float)local_c8 + fVar19);
      local_d0 = 0;
      local_d8 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x68) >> 0x20) *
                          0.6 - fVar25 * (fVar20 / 0.3),
                          (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x68) * 0.6 -
                          (float)local_c8 * (fVar20 / 0.3));
      local_b8 = fVar26 + 0.0;
      Color::FromFloatColor((Color *)(this + 0x108),extraout_x1);
      fVar20 = (float)NEON_ucvtf((uint)local_e8);
      iVar5 = (int)(fVar20 * 1.5);
      fVar20 = (float)NEON_ucvtf((uint)local_e7);
      iVar6 = (int)(fVar20 * 1.5);
      fVar20 = (float)NEON_ucvtf((uint)local_e6);
      iVar13 = (int)(fVar20 * 1.5);
      fVar20 = (float)NEON_ucvtf((uint)local_e5);
      if (0xfe < iVar5) {
        iVar5 = 0xff;
      }
      iVar14 = (int)(fVar20 * 1.5);
      if (0xfe < iVar6) {
        iVar6 = 0xff;
      }
      if (0xfe < iVar13) {
        iVar13 = 0xff;
      }
      if (0xfe < iVar14) {
        iVar14 = 0xff;
      }
      local_e0[0] = CONCAT13((char)iVar14,CONCAT12((char)iVar13,CONCAT11((char)iVar6,(char)iVar5)));
      pPVar17 = *(ParticleEmitterComponent **)(this + 0xd0);
      pPVar9 = pPVar17;
      if (pPVar17 == (ParticleEmitterComponent *)0x0) {
        ComponentOutletBase::Connect(pCVar1,(Component *)this);
        pPVar17 = *(ParticleEmitterComponent **)(this + 0xd0);
        pPVar9 = pPVar17;
        if (pPVar17 == (ParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect(pCVar1,(Component *)this);
          pPVar9 = *(ParticleEmitterComponent **)(this + 0xd0);
        }
      }
      iVar5 = ParticleEmitterComponent::RandomParticleType(pPVar9);
      iVar6 = fastrandom();
      lVar15 = ParticleEmitterComponent::AddParticle
                         (pPVar17,iVar5,(Vector3 *)&local_c0,(Vector3 *)&local_d8,
                          ((float)iVar6 / (float)FASTRANDOM_MAX) * 6.2831855,(Color *)local_e0,0.3);
      if (lVar15 != 0) {
        iVar5 = fastrandom();
        *(float *)(lVar15 + 0x24) = ((float)iVar5 / (float)FASTRANDOM_MAX) * 6.2831855;
        lVar10 = *(long *)(this + 0xd0);
        if (lVar10 == 0) {
          ComponentOutletBase::Connect(pCVar1,(Component *)this);
          lVar10 = *(long *)(this + 0xd0);
        }
        lVar10 = (**(code **)(*(long *)(lVar10 + 0x78) + 0x18))();
        fVar20 = *(float *)(lVar10 + 0x80);
        *(undefined4 *)(lVar15 + 0x28) = 0x3f800000;
        *(float *)(lVar15 + 0x2c) = (fVar22 * 3.0) / fVar20;
      }
      fVar20 = *(float *)(this + 300);
    } while (0.03 < fVar20);
  }
LAB_00385280:
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicBoltComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:139931-139936 (impl)
bool __thiscall
Caver::MagicBoltComponent::ImplementsInterface(MagicBoltComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == SpellComponent::Interface;
}


// Caver::MagicBoltComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:139942-139950 (impl)
void __thiscall
Caver::MagicBoltComponent::RegisterInterfaces(MagicBoltComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)SpellComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::MagicBoltComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231856-231864 (impl)
// address: 0x0024aa01
void __thiscall Caver::Proto::MagicBoltComponent::InitAsDefaultInstance(MagicBoltComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::MagicBoltComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231870-231877 (impl)
// address: 0x0024aa11
long Caver::Proto::MagicBoltComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MagicBoltComponent::MagicBoltComponent()
// source: libswordigo_v1.4.12.so.c:287851-287867 (impl)
// address: 0x0026c755
void __thiscall Caver::Proto::MagicBoltComponent::MagicBoltComponent(MagicBoltComponent *this)

{
                    // try { // try from 004328ac to 005328b3 has its CatchHandler @ 004328f8
                    // try { // try from 004328b4 to 0053291b has its CatchHandler @ 00432710
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicBoltComponent_007c9720;
  return;
}



// Caver::Proto::MagicBoltComponent::SharedCtor()



// Caver::Proto::MagicBoltComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:287868-287876 (impl)
// address: 0x0026c779
void __thiscall Caver::Proto::MagicBoltComponent::SharedCtor(MagicBoltComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::MagicBoltComponent::MagicBoltComponent(Caver::Proto::MagicBoltComponent const&)
// source: libswordigo_v1.4.12.so.c:287882-287895 (impl)
// address: 0x0026c789
void __thiscall
Caver::Proto::MagicBoltComponent::MagicBoltComponent
          (MagicBoltComponent *this,MagicBoltComponent *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // catch() { ... } // from try @ 004328ac with catch @ 004328f8
  *(undefined ***)this = &PTR__MagicBoltComponent_007c9720;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MagicBoltComponent::MergeFrom(Caver::Proto::MagicBoltComponent const&)
// source: libswordigo_v1.4.12.so.c:287902-288008 (impl)
// address: 0x0026c7c9
void __thiscall
Caver::Proto::MagicBoltComponent::MergeFrom(MagicBoltComponent *this,MagicBoltComponent *param_1)

{
  MagicBoltComponent *pMVar1;
  undefined4 uVar2;
  MagicBoltComponent MVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // catch() { ... } // from try @ 00432824 with catch @ 00432928
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 0043291c with catch @ 0043297c
                    // catch() { ... } // from try @ 004329d0 with catch @ 00432984
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5d89);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 004329a8 to 005329bb has its CatchHandler @ 00432ac0
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar3 = param_1[0x24];
  }
  else {
    MVar3 = param_1[0x24];
  }
  if (MVar3 == (MagicBoltComponent)0x0) goto LAB_00432a78;
  uVar6 = (uint)(byte)MVar3;
  if (((byte)MVar3 & 1) == 0) {
    if (((byte)MVar3 >> 1 & 1) != 0) {
LAB_004329dc:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
                    // try { // try from 004329c0 to 005329cf has its CatchHandler @ 00432a50
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
                    // try { // try from 004329d0 to 00532ac3 has its CatchHandler @ 00432984
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x24);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_004329dc;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
    *(undefined4 *)(this + 0x14) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x18);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x18) = this_00;
    }
    pMVar1 = default_instance_;
                    // catch() { ... } // from try @ 004329c0 with catch @ 00432a50
    if (*(long *)(param_1 + 0x18) != 0) {
      pMVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pMVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
  }
LAB_00432a78:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::MagicBoltComponent::~MagicBoltComponent()

void __thiscall Caver::Proto::MagicBoltComponent::~MagicBoltComponent(MagicBoltComponent *this)

{
  *(undefined ***)this = &PTR__MagicBoltComponent_007c9720;
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::MagicBoltComponent::SharedDtor()



// Caver::Proto::MagicBoltComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:288009-288019 (impl)
// address: 0x0026c929
void __thiscall Caver::Proto::MagicBoltComponent::SharedDtor(MagicBoltComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00432b60. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::MagicBoltComponent::Clear()
// source: libswordigo_v1.4.12.so.c:288071-288085 (impl)
// address: 0x0026c999
void __thiscall Caver::Proto::MagicBoltComponent::Clear(MagicBoltComponent *this)

{
  if (this[0x24] != (MagicBoltComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if ((((byte)this[0x24] >> 3 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0))
    {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::MagicBoltComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:288091-288301 (impl)
// address: 0x0026c9c1
void __thiscall
Caver::Proto::MagicBoltComponent::MergePartialFromCodedStream
          (MagicBoltComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  FloatColor *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00432ca0:
  pbVar9 = *(byte **)(param_1 + 8);
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar9, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_00432fc4;
LAB_00432ce0:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) != 0) break;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((pbVar8 <= pbVar9) || ((char)*pbVar9 < '\0')) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar7 & 1) != 0) {
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          goto LAB_00432de4;
        }
        goto LAB_00432fcc;
      }
      pbVar10 = pbVar9 + 1;
      local_4c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar10;
LAB_00432de4:
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
                    // try { // try from 00432e04 to 00532e2b has its CatchHandler @ 00432e44
      if ((pbVar10 < pbVar8) && (*pbVar10 == 0x10)) {
        pbVar10 = pbVar10 + 1;
        *(byte **)(param_1 + 8) = pbVar10;
        if (pbVar10 < pbVar8) goto LAB_00432d94;
        goto LAB_00432e18;
      }
      goto LAB_00432ca0;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) {
LAB_00432d94:
          if ((char)*pbVar10 < '\0') goto LAB_00432e18;
          pbVar9 = pbVar10 + 1;
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00432e18:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00432fcc;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
                    // try { // try from 00432e30 to 00532e33 has its CatchHandler @ 00432e54
                    // try { // try from 00432e34 to 00532e4b has its CatchHandler @ 00432db0
        *(uint *)(this + 0x10) = local_4c;
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432e04 with catch @ 00432e44
                    // try { // try from 00432e4c to 00532e5f has its CatchHandler @ 00432e68
        if ((pbVar8 <= pbVar9) || (*pbVar9 != 0x18)) goto LAB_00432ca0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432e30 with catch @ 00432e54
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
                    // try { // try from 00432e60 to 00532e6b has its CatchHandler @ 00432db0
        if (pbVar9 < pbVar8) {
LAB_00432d50:
          if ((char)*pbVar9 < '\0') goto LAB_00432e64;
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_00432e64:
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432e4c with catch @ 00432e68
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432f2c with catch @ 00432e6c
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00432fcc;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_4c;
        uVar4 = *(uint *)(this + 0x24) | 4;
        *(uint *)(this + 0x24) = uVar4;
        if ((pbVar8 <= pbVar10) || (*pbVar10 != 0x22)) goto LAB_00432ca0;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00432ea8:
        this_00 = *(FloatColor **)(this + 0x18);
        *(uint *)(this + 0x24) = uVar4 | 8;
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
                    // try { // try from 00432ec0 to 00532ee7 has its CatchHandler @ 00432f08
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x18) = this_00;
        }
        pbVar9 = *(byte **)(param_1 + 8);
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_4c = (uint)*pbVar9;
                    // try { // try from 00432eec to 00532eef has its CatchHandler @ 00432f20
          *(byte **)(param_1 + 8) = pbVar9 + 1;
                    // try { // try from 00432ef0 to 00532ef7 has its CatchHandler @ 00432f18
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00432fcc;
        }
        iVar5 = *(int *)(param_1 + 0x38);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432ec0 with catch @ 00432f08
                    // try { // try from 00432f10 to 00532f2b has its CatchHandler @ 00432f3c
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432ef0 with catch @ 00432f18
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432eec with catch @ 00432f20
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // try { // try from 00432f2c to 00532f3f has its CatchHandler @ 00432e6c
          uVar7 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432f10 with catch @ 00432f3c
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00432fcc;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_00432f7c;
          }
          goto LAB_00432ca0;
        }
        goto LAB_00432fcc;
      }
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_00432d50;
        goto LAB_00432e64;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x24);
        goto LAB_00432ea8;
      }
      break;
    case 5:
      if ((uVar4 & 7) != 5) break;
LAB_00432f7c:
      uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar7 & 1) == 0) goto LAB_00432fcc;
      *(uint *)(this + 0x20) = local_4c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00432fd0:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_00432ca0;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_00432ca0;
LAB_00432fcc:
      uVar6 = 0;
      goto LAB_00432fd0;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00432ce0;
  }
LAB_00432fc4:
  uVar6 = 1;
  goto LAB_00432fd0;
}



// Caver::Proto::MagicBoltComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MagicBoltComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:288441-288448 (impl)
// address: 0x0026cd7d
void Caver::Proto::MagicBoltComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MagicBoltComponent *in_x1;
  
  MergeFrom((MagicBoltComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::MagicBoltComponent::CopyFrom(Caver::Proto::MagicBoltComponent const&)
// source: libswordigo_v1.4.12.so.c:288454-288464 (impl)
// address: 0x0026cd81
void __thiscall
Caver::Proto::MagicBoltComponent::CopyFrom(MagicBoltComponent *this,MagicBoltComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MagicBoltComponent::Swap(Caver::Proto::MagicBoltComponent*)
// source: libswordigo_v1.4.12.so.c:288480-288542 (impl)
// address: 0x0026cda7
void __thiscall
Caver::Proto::MagicBoltComponent::Swap(MagicBoltComponent *this,MagicBoltComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
                    // try { // try from 00433298 to 00533303 has its CatchHandler @ 00433298
                    // catch() { ... } // from try @ 00433298 with catch @ 00433298
                    // catch() { ... } // from try @ 00433308 with catch @ 00433298
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::MagicBoltComponent::GetTypeName() const

void __thiscall Caver::Proto::MagicBoltComponent::GetTypeName(MagicBoltComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 00433304 to 00533307 has its CatchHandler @ 00433324
  lVar1 = tpidr_el0;
                    // try { // try from 00433308 to 00533337 has its CatchHandler @ 00433298
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
                    // catch() { ... } // from try @ 00433304 with catch @ 00433324
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 00433338 to 00533363 has its CatchHandler @ 00433338
                    // catch() { ... } // from try @ 00433338 with catch @ 00433338
                    // catch() { ... } // from try @ 004333f4 with catch @ 00433338
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::MagicExplosionComponent::MagicExplosionComponent()



