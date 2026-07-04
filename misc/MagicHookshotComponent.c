// Caver::MagicHookshotComponent::Create()
// source: libswordigo_v1.4.12.so.c:99716-99724 (impl)
MagicHookshotComponent * Caver::MagicHookshotComponent::Create(void)

{
  MagicHookshotComponent *this;
  
  this = operator_new(0x170);
  MagicHookshotComponent(this);
  return this;
}


// Caver::MagicHookshotComponent::MagicHookshotComponent()
// source: libswordigo_v1.4.12.so.c:142373-142492 (impl)
// address: 0x002097f9
void __thiscall Caver::MagicHookshotComponent::MagicHookshotComponent(MagicHookshotComponent *this)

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
  *(undefined ***)this = &PTR__MagicHookshotComponent_007c0990;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0b08;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0ac8;
  *(undefined ***)(this + 0xc0) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined ***)(this + 0xd8) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined ***)(this + 0xf0) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined ***)(this + 0x108) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x130) = 0x3ecccccd;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined8 *)(this + 0x128) = 0x3e4ccccd3d5d2f1b;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined2 *)(this + 0x144) = 0;
  this[0x158] = (MagicHookshotComponent)0x0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x168) = 0x7f7fffff;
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
  FUN_00666bb8(local_68,"groundHitSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x67,(string *)local_68,(ComponentOutletBase *)(this + 0x108),true);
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


// Caver::MagicHookshotComponent::InitWithComponent(Caver::MagicHookshotComponent const*)
// source: libswordigo_v1.4.12.so.c:142498-142514 (impl)
// address: 0x00209ad5
void __thiscall
Caver::MagicHookshotComponent::InitWithComponent
          (MagicHookshotComponent *this,MagicHookshotComponent *param_1)

{
  undefined8 uVar1;
  
  SpellComponent::InitWithComponent((SpellComponent *)this,(SpellComponent *)param_1);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  uVar1 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(this + 0x130) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(this + 0x128) = uVar1;
  return;
}


// Caver::MagicHookshotComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:142771-142781 (impl)
// address: 0x00209d65
void __thiscall
Caver::MagicHookshotComponent::ValueForBindedProperty(MagicHookshotComponent *this,int param_1)

{
  if (param_1 == 0x68) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0x128),(FloatColor *)0x68);
    return;
  }
  SpellComponent::ValueForBindedProperty((SpellComponent *)this,param_1);
  return;
}


// Caver::MagicHookshotComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:142803-142828 (impl)
// address: 0x00209d89
void __thiscall
Caver::MagicHookshotComponent::SetValueForBindedProperty
          (MagicHookshotComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0x68) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0x130) = uStack_30;
    *(undefined8 *)(this + 0x128) = local_38;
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


// Caver::MagicHookshotComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:142889-142961 (impl)
// address: 0x00209e05
void __thiscall Caver::MagicHookshotComponent::Prepare(MagicHookshotComponent *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  HookshotTrailComponent *this_00;
  code *pcVar5;
  undefined8 uVar6;
  HookshotTrailComponent *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  SpellComponent::Prepare();
  SceneObject::SetAlwaysActive(*(SceneObject **)(this + 0x28),true);
  lVar3 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x138);
  *(long *)(this + 0x138) = lVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  lVar3 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)HookshotTrailComponent::Interface);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x120);
  *(long *)(this + 0x120) = lVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))(plVar4);
    lVar3 = *(long *)(this + 0x120);
  }
  if (lVar3 == 0) {
    this_00 = operator_new(200);
    HookshotTrailComponent::HookshotTrailComponent(this_00);
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    plVar4 = *(long **)(this + 0x120);
    *(HookshotTrailComponent **)(this + 0x120) = this_00;
    if ((plVar4 != (long *)0x0) &&
       (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar4 + 8))();
      this_00 = *(HookshotTrailComponent **)(this + 0x120);
    }
    plVar4 = *(long **)(this + 0x28);
    pcVar5 = *(code **)(*plVar4 + 0x48);
    if (this_00 != (HookshotTrailComponent *)0x0) {
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    local_40 = this_00;
    (*pcVar5)(plVar4,&local_40);
    if ((local_40 != (HookshotTrailComponent *)0x0) &&
       (iVar1 = *(int *)(local_40 + 8), *(int *)(local_40 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)local_40 + 8))();
    }
    lVar3 = *(long *)(this + 0x120);
  }
  uVar6 = *(undefined8 *)(this + 0x128);
  *(undefined8 *)(lVar3 + 0xbc) = *(undefined8 *)(this + 0x130);
  *(undefined8 *)(lVar3 + 0xb4) = uVar6;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicHookshotComponent::Cast()
// source: libswordigo_v1.4.12.so.c:143095-143145 (impl)
// address: 0x0020a1f1
void __thiscall Caver::MagicHookshotComponent::Cast(MagicHookshotComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  SoundEffectComponent *this_00;
  long lVar4;
  long *local_50;
  float local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FindGrabbableObject();
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
  plVar3 = *(long **)(this + 0x148);
  *(long **)(this + 0x148) = local_50;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))(local_50);
  }
  SpellComponent::Cast((SpellComponent *)this);
  this_00 = *(SoundEffectComponent **)(this + 0xe8);
  if (this_00 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd8),(Component *)this);
    this_00 = *(SoundEffectComponent **)(this + 0xe8);
    if (this_00 == (SoundEffectComponent *)0x0) goto LAB_0038a04c;
  }
  SoundEffectComponent::Play(this_00);
LAB_0038a04c:
  lVar4 = *(long *)(this + 0x28);
  local_50 = (long *)CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) * 1000.0,
                              (float)*(undefined8 *)(this + 0x84) * 1000.0);
  local_48 = *(float *)(this + 0x8c) * 1000.0;
  *(undefined4 *)(this + 0x16c) = 0x447a0000;
  Vector2::Vector2((Vector2 *)&local_40,(Vector3 *)&local_50);
  *(undefined8 *)(lVar4 + 0x68) = local_40;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicHookshotComponent::Destroy()
// source: libswordigo_v1.4.12.so.c:143151-143170 (impl)
// address: 0x0020a2cd
void __thiscall Caver::MagicHookshotComponent::Destroy(MagicHookshotComponent *this)

{
  TransformControllerComponent *this_00;
  SceneObject *this_01;
  
  this_01 = *(SceneObject **)(this + 0x28);
  this[0x158] = (MagicHookshotComponent)0x1;
  this_00 = (TransformControllerComponent *)
            SceneObject::ComponentWithInterface
                      (this_01,(long)TransformControllerComponent::Interface);
  if (this_00 == (TransformControllerComponent *)0x0) {
    this_00 = operator_new(0xc0);
    TransformControllerComponent::TransformControllerComponent(this_00);
    SceneObject::AddComponent(this_01,(Component *)this_00);
  }
  TransformControllerComponent::ScaleTo(this_00,0.01,0.2);
  this[0xb8] = (MagicHookshotComponent)0x1;
  return;
}


// Caver::MagicHookshotComponent::CreateBlast()
// source: libswordigo_v1.4.12.so.c:143177-143255 (impl)
// address: 0x0020a2fd
void __thiscall Caver::MagicHookshotComponent::CreateBlast(MagicHookshotComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  SceneObject *pSVar5;
  undefined8 *puVar6;
  SceneObject *pSVar7;
  int *piVar8;
  string *psVar9;
  long *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  SceneObject *local_50;
  float local_48;
  float fStack_44;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pSVar5 = operator_new(0x128);
  SceneObject::SceneObject(pSVar5);
  *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
  psVar9 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  local_50 = pSVar5;
  FUN_00666bb8(&local_48,"particle_blast",auStack_58);
  ObjectLibrary::TemplateForName(psVar9,SUB81(&local_48,0));
  SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)&local_68);
  if ((local_68 != (long *)0x0) &&
     (iVar3 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  puVar6 = (undefined8 *)(CONCAT44(fStack_44,local_48) + -0x18);
  if (puVar6 != &DAT_007fd2e0) {
    piVar8 = (int *)(CONCAT44(fStack_44,local_48) + -8);
    do {
      iVar3 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(puVar6);
    }
  }
  pSVar5 = local_50;
  local_68 = *(long **)(*(long *)(this + 0x28) + 0x70);
  local_60 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
  Vector2::Vector2((Vector2 *)&local_48,(Vector3 *)&local_68);
  pSVar7 = pSVar5;
  if ((0.0001 < ABS(local_48 - *(float *)(pSVar5 + 0x70))) ||
     (0.0001 < ABS(fStack_44 - *(float *)(pSVar5 + 0x74)))) {
    *(float *)(pSVar5 + 0x70) = local_48;
    *(float *)(pSVar5 + 0x74) = fStack_44;
    if (pSVar5[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
      pSVar5[0xb4] = (SceneObject)0x1;
      pSVar7 = local_50;
    }
  }
  *(undefined4 *)(pSVar5 + 0x78) = local_60;
  SceneObject::SetInstanceScaling(pSVar7,1.5);
  (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
            (*(long **)(*(long *)(this + 0x28) + 0x20),&local_50);
  if ((local_50 != (SceneObject *)0x0) &&
     (iVar3 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_50 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicHookshotComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:143261-143454 (impl)
// address: 0x0020a425
void __thiscall Caver::MagicHookshotComponent::Update(MagicHookshotComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  SceneObject *pSVar3;
  SceneObject *pSVar4;
  long lVar5;
  SceneObject *this_00;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long *local_90;
  long *local_88;
  long *local_80;
  Vector2 local_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  float local_58;
  float fStack_54;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  SpellComponent::CasterObject();
  if (local_50 != (long *)0x0) {
    iVar1 = (int)local_50[1] + -1;
    *(int *)(local_50 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*local_50 + 8))();
    }
    pSVar4 = *(SceneObject **)(this + 0x28);
    SpellComponent::CastPoint();
    Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_68);
    local_70 = CONCAT44((float)((ulong)*(undefined8 *)(pSVar4 + 0x70) >> 0x20) - fStack_54,
                        (float)*(undefined8 *)(pSVar4 + 0x70) - local_58);
    fVar6 = (float)Vector2::Angle((Vector2 *)&local_70);
    if ((0.0001 < ABS(fVar6 - *(float *)(pSVar4 + 0x80))) &&
       (*(float *)(pSVar4 + 0x80) = fVar6, pSVar4[0xb4] == (SceneObject)0x0)) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar4);
      pSVar4[0xb4] = (SceneObject)0x1;
    }
    lVar5 = *(long *)(this + 0x120);
    SpellComponent::CastPoint();
    Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_68);
    *(ulong *)(lVar5 + 0xa4) = CONCAT44(fStack_54,local_58);
    *(undefined8 *)(*(long *)(this + 0x120) + 0xac) = *(undefined8 *)(*(long *)(this + 0x28) + 0x70)
    ;
  }
  if (*(DamageComponent **)(this + 0x138) != (DamageComponent *)0x0) {
    DamageComponent::ResolvePotentialImpacts(*(DamageComponent **)(this + 0x138),false);
  }
  if (this[0x158] != (MagicHookshotComponent)0x0) {
    if (*(float *)(*(long *)(this + 0x28) + 0x8c) < 0.02) {
      *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
    }
    goto LAB_0038a980;
  }
  if ((500.0 / *(float *)(this + 0x16c) + 0.1 < *(float *)(this + 0x160)) ||
     ((*(float *)(this + 0x168) - *(float *)(this + 0x15c)) + 200.0 <
      *(float *)(this + 0x164) * 700.0)) {
    Destroy(this);
  }
  if ((this[0x145] == (MagicHookshotComponent)0x0) && (this[0x144] == (MagicHookshotComponent)0x0))
  {
    SpellComponent::CasterObject();
    if (local_90 == (long *)0x0) goto LAB_0038a980;
    iVar1 = (int)local_90[1] + -1;
    *(int *)(local_90 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*local_90 + 8))();
    }
    lVar5 = *(long *)(this + 0x28);
    SpellComponent::CastPoint();
    Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_68);
    local_58 = local_58 - (float)*(undefined8 *)(lVar5 + 0x70);
    fStack_54 = fStack_54 - (float)((ulong)*(undefined8 *)(lVar5 + 0x70) >> 0x20);
    fVar8 = local_58 * local_58 + fStack_54 * fStack_54;
    fVar6 = SQRT(fVar8);
    if (NAN(fVar6)) {
      fVar6 = sqrtf(fVar8);
    }
    *(float *)(this + 0x15c) = fVar6;
    *(float *)(this + 0x168) = fVar6;
    if (fVar6 <= 500.0) {
      *(float *)(this + 0x160) = *(float *)(this + 0x160) + param_1;
      goto LAB_0038a980;
    }
    *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
    CreateBlast(this);
  }
  else {
    lVar5 = *(long *)(this + 0x28);
    SpellComponent::CastPoint();
    Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_68);
    fVar6 = local_58 - *(float *)(lVar5 + 0x70);
    fVar8 = fStack_54 - *(float *)(lVar5 + 0x74);
    fVar8 = fVar6 * fVar6 + fVar8 * fVar8;
    fVar6 = SQRT(fVar8);
    if (NAN(fVar6)) {
      fVar6 = sqrtf(fVar8);
    }
    *(float *)(this + 0x164) = *(float *)(this + 0x164) + param_1;
    *(float *)(this + 0x15c) = fVar6 + param_1 * -700.0;
    if (this[0x145] == (MagicHookshotComponent)0x0) {
      if (this[0x144] == (MagicHookshotComponent)0x0) goto LAB_0038a980;
      SpellComponent::CastPoint();
      Vector2::Vector2(local_78,(Vector3 *)&local_68);
      local_68 = CONCAT44(local_78._4_4_ -
                          (float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x70) >> 0x20),
                          local_78._0_4_ - (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x70));
      Vector2::Normalize((Vector2 *)&local_68);
      fVar6 = (float)local_68;
      fVar8 = local_68._4_4_;
      SpellComponent::CasterObject();
      SpellComponent::CasterObject();
      fVar7 = 1.0 - (param_1 + param_1);
      fVar9 = fVar8 * *(float *)(local_88 + 0xd) + *(float *)((long)local_88 + 0x6c) * -fVar6;
      local_80[0xd] =
           CONCAT44(-fVar6 * fVar9 * fVar7 - (float)((ulong)local_68 >> 0x20) * 700.0,
                    fVar8 * fVar9 * fVar7 - (float)local_68 * 700.0);
      if ((local_88 != (long *)0x0) &&
         (iVar1 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_88 + 8))();
      }
      if ((local_80 != (long *)0x0) &&
         (iVar1 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_80 + 8))();
      }
      if (70.0 <= *(float *)(this + 0x15c)) goto LAB_0038a980;
    }
    else {
      lVar5 = *(long *)(this + 0x148);
      SpellComponent::CastPoint();
      Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_68);
      local_68 = CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x70) >> 0x20) - fStack_54,
                          (float)*(undefined8 *)(lVar5 + 0x70) - local_58);
      Vector2::Normalize((Vector2 *)&local_68);
      pSVar4 = *(SceneObject **)(this + 0x148);
      *(long *)(pSVar4 + 0x68) =
           CONCAT44((float)((ulong)local_68 >> 0x20) * -700.0,(float)local_68 * -700.0);
      this_00 = *(SceneObject **)(this + 0x28);
      if (pSVar4 == this_00) {
LAB_0038a7c0:
        fVar6 = *(float *)(this + 0x15c);
      }
      else {
        fVar6 = (float)*(long *)(pSVar4 + 0x70) - (float)*(undefined8 *)(this + 0x150);
        fVar8 = (float)((ulong)*(long *)(pSVar4 + 0x70) >> 0x20) -
                (float)((ulong)*(undefined8 *)(this + 0x150) >> 0x20);
        pSVar3 = pSVar4 + 0x6c;
        if (((0.0001 < ABS(fVar6 - *(float *)(this_00 + 0x70))) ||
            (0.0001 < ABS(fVar8 - *(float *)(this_00 + 0x74)))) &&
           (*(ulong *)(this_00 + 0x70) = CONCAT44(fVar8,fVar6), this_00[0xb4] == (SceneObject)0x0))
        {
          SceneObject::RegisterForWorldBoundsUpdate(this_00);
          this_00[0xb4] = (SceneObject)0x1;
          pSVar4 = *(SceneObject **)(this + 0x148);
          this_00 = *(SceneObject **)(this + 0x28);
          pSVar3 = pSVar4 + 0x6c;
        }
        *(undefined4 *)(this_00 + 0x68) = *(undefined4 *)(pSVar4 + 0x68);
        *(undefined4 *)(this_00 + 0x6c) = *(undefined4 *)pSVar3;
        fVar6 = *(float *)(this + 0x15c);
        if (fVar6 < 70.0) {
          *(undefined4 *)(pSVar4 + 0x68) = 0;
          *(undefined4 *)pSVar3 = 0;
          *(undefined8 *)(this + 0x150) = 0;
          if (this_00 != (SceneObject *)0x0) {
            *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
          }
          *(SceneObject **)(this + 0x148) = this_00;
          iVar1 = *(int *)(pSVar4 + 8);
          *(int *)(pSVar4 + 8) = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            (**(code **)(*(long *)pSVar4 + 8))();
          }
          goto LAB_0038a7c0;
        }
      }
      if (30.0 <= fVar6) goto LAB_0038a980;
      *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
    }
  }
  Destroy(this);
LAB_0038a980:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicHookshotComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:143807-143812 (impl)
bool __thiscall
Caver::MagicHookshotComponent::ImplementsInterface(MagicHookshotComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == SpellComponent::Interface;
}


// Caver::MagicHookshotComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:143818-143827 (impl)
void __thiscall
Caver::MagicHookshotComponent::RegisterInterfaces
          (MagicHookshotComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)SpellComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::MagicHookshotComponent::Interface()
// source: libswordigo_v1.4.12.so.c:143863-143867 (impl)
code * Caver::MagicHookshotComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::MagicHookshotComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232038-232047 (impl)
// address: 0x0024ab8d
void __thiscall
Caver::Proto::MagicHookshotComponent::InitAsDefaultInstance(MagicHookshotComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::MagicHookshotComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:232053-232060 (impl)
// address: 0x0024ab9d
long Caver::Proto::MagicHookshotComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MagicHookshotComponent::MagicHookshotComponent()
// source: libswordigo_v1.4.12.so.c:291822-291839 (impl)
// address: 0x0026ec41
void __thiscall
Caver::Proto::MagicHookshotComponent::MagicHookshotComponent(MagicHookshotComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicHookshotComponent_007c9a68;
  *(undefined4 *)(this + 0x18) = 0;
                    // try { // try from 004362e4 to 005362f3 has its CatchHandler @ 004362f8
  return;
}



// Caver::Proto::MagicHookshotComponent::SharedCtor()



// Caver::Proto::MagicHookshotComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:291840-291878 (impl)
// address: 0x0026ec65
void __thiscall Caver::Proto::MagicHookshotComponent::SharedCtor(MagicHookshotComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // try { // try from 004362f4 to 0053630f has its CatchHandler @ 00436224
  *(undefined4 *)(this + 0x18) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004362e4 with catch @ 004362f8
  return;
}



// Caver::Proto::MagicHookshotComponent::MagicHookshotComponent(Caver::Proto::MagicHookshotComponent
// const&)

void __thiscall
Caver::Proto::MagicHookshotComponent::MagicHookshotComponent
          (MagicHookshotComponent *this,MagicHookshotComponent *param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 004362a0 with catch @ 004362fc
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicHookshotComponent_007c9a68;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::MagicHookshotComponent::MergeFrom(Caver::Proto::MagicHookshotComponent const&)



// Caver::Proto::MagicHookshotComponent::MergeFrom(Caver::Proto::MagicHookshotComponent const&)
// source: libswordigo_v1.4.12.so.c:291879-291985 (impl)
// address: 0x0026ecb5
void __thiscall
Caver::Proto::MagicHookshotComponent::MergeFrom
          (MagicHookshotComponent *this,MagicHookshotComponent *param_1)

{
  MagicHookshotComponent *pMVar1;
  undefined4 uVar2;
  MagicHookshotComponent MVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x63fd);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar3 = param_1[0x28];
  }
  else {
    MVar3 = param_1[0x28];
  }
  if (MVar3 == (MagicHookshotComponent)0x0) goto LAB_004364a8;
  uVar6 = (uint)(byte)MVar3;
  if (((byte)MVar3 & 1) == 0) {
    if (((byte)MVar3 >> 1 & 1) != 0) {
LAB_00436408:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00436408;
  }
  if ((uVar6 >> 2 & 1) != 0) {
                    // catch() { ... } // from try @ 00436454 with catch @ 00436424
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    *(undefined4 *)(this + 0x14) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 3 & 1) != 0) {
                    // try { // try from 00436440 to 00536453 has its CatchHandler @ 00436478
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
    *(undefined4 *)(this + 0x18) = uVar2;
                    // try { // try from 00436454 to 0053647b has its CatchHandler @ 00436424
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 0x10;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
                    // catch() { ... } // from try @ 00436440 with catch @ 00436478
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x20) = this_00;
    }
    pMVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pMVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pMVar1 + 0x20));
  }
LAB_004364a8:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::MagicHookshotComponent::~MagicHookshotComponent()

void __thiscall
Caver::Proto::MagicHookshotComponent::~MagicHookshotComponent(MagicHookshotComponent *this)

{
  *(undefined ***)this = &PTR__MagicHookshotComponent_007c9a68;
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x20) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::MagicHookshotComponent::SharedDtor()



// Caver::Proto::MagicHookshotComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:291986-291996 (impl)
// address: 0x0026ee11
void __thiscall Caver::Proto::MagicHookshotComponent::SharedDtor(MagicHookshotComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00436590. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x20) + 8))();
    return;
  }
  return;
}


// Caver::Proto::MagicHookshotComponent::Clear()
// source: libswordigo_v1.4.12.so.c:292050-292063 (impl)
// address: 0x0026ee81
void __thiscall Caver::Proto::MagicHookshotComponent::Clear(MagicHookshotComponent *this)

{
  if (this[0x28] != (MagicHookshotComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    if ((((byte)this[0x28] >> 4 & 1) != 0) && (*(FloatColor **)(this + 0x20) != (FloatColor *)0x0))
    {
      FloatColor::Clear(*(FloatColor **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::MagicHookshotComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:292069-292271 (impl)
// address: 0x0026eea9
void __thiscall
Caver::Proto::MagicHookshotComponent::MergePartialFromCodedStream
          (MagicHookshotComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  FloatColor *this_00;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_004366d4:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar8, -1 < (char)bVar1)) {
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_00436a20;
LAB_00436714:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar8) || ((char)*pbVar8 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) {
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_00436838;
        }
        goto LAB_00436a28;
      }
      pbVar9 = pbVar8 + 1;
      local_4c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar9;
LAB_00436838:
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
      if ((pbVar9 < pbVar7) && (*pbVar9 == 0x10)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar7) goto LAB_004367e8;
        goto LAB_0043686c;
      }
      goto LAB_004366d4;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar7) {
LAB_004367e8:
          if ((char)*pbVar9 < '\0') goto LAB_0043686c;
          pbVar8 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar8;
        }
        else {
LAB_0043686c:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00436a28;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_4c;
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
        if ((pbVar7 <= pbVar8) || (*pbVar8 != 0x18)) goto LAB_004366d4;
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar7) {
LAB_004367a4:
          if ((char)*pbVar8 < '\0') goto LAB_004368b8;
          pbVar9 = pbVar8 + 1;
          local_4c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_004368b8:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00436a28;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_4c;
        uVar3 = *(uint *)(this + 0x28) | 4;
        *(uint *)(this + 0x28) = uVar3;
        if ((pbVar7 <= pbVar9) || (*pbVar9 != 0x22)) goto LAB_004366d4;
        *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_004368fc:
        this_00 = *(FloatColor **)(this + 0x20);
        *(uint *)(this + 0x28) = uVar3 | 0x10;
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x20) = this_00;
        }
        pbVar8 = *(byte **)(param_1 + 8);
        if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar8)) {
          local_4c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar8 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00436a28;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar6 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00436a28;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          if ((pbVar8 < pbVar7) && (*pbVar8 == 0x28)) {
            pbVar8 = pbVar8 + 1;
            *(byte **)(param_1 + 8) = pbVar8;
            if (pbVar8 < pbVar7) goto LAB_00436774;
            goto LAB_004369d8;
          }
          goto LAB_004366d4;
        }
        goto LAB_00436a28;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_004367a4;
        goto LAB_004368b8;
      }
      break;
    case 4:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x28);
        goto LAB_004368fc;
      }
      break;
    case 5:
      if ((uVar6 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if (pbVar8 < pbVar7) {
LAB_00436774:
        if ((char)*pbVar8 < '\0') goto LAB_004369d8;
        pbVar9 = pbVar8 + 1;
        local_4c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_004369d8:
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) == 0) goto LAB_00436a28;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x18) = local_4c;
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00436a2c:
        if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_004366d4;
    }
    if ((uVar3 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar6 & 1) != 0) goto LAB_004366d4;
LAB_00436a28:
      uVar5 = 0;
      goto LAB_00436a2c;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00436714;
  }
LAB_00436a20:
  uVar5 = 1;
  goto LAB_00436a2c;
}


// Caver::Proto::MagicHookshotComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:292438-292445 (impl)
// address: 0x0026f299
void Caver::Proto::MagicHookshotComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MagicHookshotComponent *in_x1;
  
  MergeFrom((MagicHookshotComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::MagicHookshotComponent::CopyFrom(Caver::Proto::MagicHookshotComponent const&)
// source: libswordigo_v1.4.12.so.c:292451-292479 (impl)
// address: 0x0026f29d
void __thiscall
Caver::Proto::MagicHookshotComponent::CopyFrom
          (MagicHookshotComponent *this,MagicHookshotComponent *param_1)

{
                    // try { // try from 00436cd8 to 00536cff has its CatchHandler @ 00436ca8
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // catch() { ... } // from try @ 00436cc4 with catch @ 00436cfc
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::MagicHookshotComponent::IsInitialized() const

undefined8 Caver::Proto::MagicHookshotComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::MagicHookshotComponent::Swap(Caver::Proto::MagicHookshotComponent*)



// Caver::Proto::MagicHookshotComponent::Swap(Caver::Proto::MagicHookshotComponent*)
// source: libswordigo_v1.4.12.so.c:292480-292512 (impl)
// address: 0x0026f2c3
void __thiscall
Caver::Proto::MagicHookshotComponent::Swap
          (MagicHookshotComponent *this,MagicHookshotComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


