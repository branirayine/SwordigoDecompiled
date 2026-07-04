// Caver::MagicExplosionComponent::Create()
// source: libswordigo_v1.4.12.so.c:99758-99766 (impl)
MagicExplosionComponent * Caver::MagicExplosionComponent::Create(void)

{
  MagicExplosionComponent *this;
  
  this = operator_new(0x188);
  MagicExplosionComponent(this);
  return this;
}


// Caver::MagicExplosionComponent::Interface()
// source: libswordigo_v1.4.12.so.c:128107-128111 (impl)
code * Caver::MagicExplosionComponent::Interface(void)

{
  return Interface;
}


// Caver::MagicExplosionComponent::MagicExplosionComponent()
// source: libswordigo_v1.4.12.so.c:140797-140897 (impl)
// address: 0x002083ed
void __thiscall
Caver::MagicExplosionComponent::MagicExplosionComponent(MagicExplosionComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  MagicExplosionComponent *pMVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0948;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0908;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (MagicExplosionComponent)0x0;
  pMVar5 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pMVar5 = 0;
  *(MagicExplosionComponent **)(this + 0x58) = pMVar5;
  *(MagicExplosionComponent **)(this + 0x60) = pMVar5;
  auVar7 = NEON_fmov(0x3f800000,4);
  *(undefined ***)this = &PTR__MagicExplosionComponent_007c07f0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(long *)(this + 0xb8) = auVar7._8_8_;
  *(long *)(this + 0xb0) = auVar7._0_8_;
  *(undefined4 *)(this + 0xe8) = 0x43160000;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xe0) = 0x3e99999a42c80000;
  this[0xf2] = (MagicExplosionComponent)0x0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  this[0x158] = (MagicExplosionComponent)0x0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  FUN_00666bb8(local_78,"particleEmitter",auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"sound",auStack_80);
  Component::BindOutlet
            ((Component *)this,4,(string *)local_78,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicExplosionComponent::InitWithComponent(Caver::MagicExplosionComponent const*)
// source: libswordigo_v1.4.12.so.c:140903-140919 (impl)
// address: 0x00208609
void __thiscall
Caver::MagicExplosionComponent::InitWithComponent
          (MagicExplosionComponent *this,MagicExplosionComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  uVar1 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(this + 0xb0) = uVar1;
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  return;
}


// Caver::MagicExplosionComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:141253-141271 (impl)
// address: 0x0020891d
void __thiscall
Caver::MagicExplosionComponent::ValueForBindedProperty(MagicExplosionComponent *this,int param_1)

{
  if (param_1 == 3) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xe4));
    return;
  }
  if (param_1 != 2) {
    if (param_1 == 1) {
      BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xb0),(FloatColor *)0x1);
      return;
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xe0));
  return;
}


// Caver::MagicExplosionComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:141304-141335 (impl)
// address: 0x0020895d
void __thiscall
Caver::MagicExplosionComponent::SetValueForBindedProperty
          (MagicExplosionComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 3) {
    *(undefined4 *)(this + 0xe4) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 2) {
    *(undefined4 *)(this + 0xe0) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 1) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xb8) = uStack_30;
    *(undefined8 *)(this + 0xb0) = local_38;
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicExplosionComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:141401-141453 (impl)
// address: 0x002089f1
void __thiscall Caver::MagicExplosionComponent::Prepare(MagicExplosionComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  long *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  CreateStarPolygon(this);
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0xf4) = 0;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_48,"particle_explosion",auStack_50);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_48,0));
  uStack_58 = 0x4000000040000000;
  local_60 = 0xbf800000bf800000;
  Sprite::InitWithTexture
            ((Sprite *)(this + 0x108),(intrusive_ptr *)&local_40,(Rectangle *)&local_60);
  if ((local_40 != (long *)0x0) &&
     (iVar3 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
  if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_48 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicExplosionComponent::CreateStarPolygon()
// source: libswordigo_v1.4.12.so.c:141459-141518 (impl)
// address: 0x00208ab5
void __thiscall Caver::MagicExplosionComponent::CreateStarPolygon(MagicExplosionComponent *this)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  void *pvVar3;
  
  puVar1 = operator_new__(0x80);
  pvVar3 = *(void **)(this + 0x168);
  *(undefined8 **)(this + 0x168) = puVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    puVar1 = *(undefined8 **)(this + 0x168);
  }
  *puVar1 = 0xbd83126fbd83126f;
  puVar1[4] = 0x3d83126f3d83126f;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[2] = 0xbd83126f3d83126f;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
  puVar1[6] = 0x3d83126fbd83126f;
  *(undefined4 *)(puVar1 + 7) = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  puVar1[8] = 0xbf80000000000000;
  *(undefined4 *)((long)puVar1 + 0x54) = 0;
  *(undefined4 *)(puVar1 + 0xb) = 0;
  *(undefined4 *)(puVar1 + 0xd) = 0;
  puVar1[0xc] = 0x3f80000000000000;
  *(undefined4 *)(puVar1 + 0xf) = 0;
  *(undefined4 *)(puVar1 + 10) = 0x3f800000;
  puVar1[0xe] = 0xbf800000;
  *(undefined4 *)(this + 0x178) = 6;
  puVar2 = operator_new__(0x12);
  pvVar3 = *(void **)(this + 0x170);
  *(undefined1 **)(this + 0x170) = puVar2;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    puVar2 = *(undefined1 **)(this + 0x170);
  }
  *puVar2 = 0;
  *(undefined1 *)(*(long *)(this + 0x170) + 1) = 1;
  *(undefined1 *)(*(long *)(this + 0x170) + 2) = 2;
  *(undefined1 *)(*(long *)(this + 0x170) + 3) = 2;
  *(undefined1 *)(*(long *)(this + 0x170) + 4) = 3;
  *(undefined1 *)(*(long *)(this + 0x170) + 5) = 0;
  *(undefined1 *)(*(long *)(this + 0x170) + 6) = 0;
  *(undefined1 *)(*(long *)(this + 0x170) + 7) = 4;
  *(undefined1 *)(*(long *)(this + 0x170) + 8) = 1;
  *(undefined1 *)(*(long *)(this + 0x170) + 9) = 1;
  *(undefined1 *)(*(long *)(this + 0x170) + 10) = 5;
  *(undefined1 *)(*(long *)(this + 0x170) + 0xb) = 2;
  *(undefined1 *)(*(long *)(this + 0x170) + 0xc) = 2;
  *(undefined1 *)(*(long *)(this + 0x170) + 0xd) = 6;
  *(undefined1 *)(*(long *)(this + 0x170) + 0xe) = 3;
  *(undefined1 *)(*(long *)(this + 0x170) + 0xf) = 3;
  *(undefined1 *)(*(long *)(this + 0x170) + 0x10) = 7;
  *(undefined1 *)(*(long *)(this + 0x170) + 0x11) = 0;
  UpdateStarPolygonColor();
  return;
}


// Caver::MagicExplosionComponent::ExplodeToDirection(Caver::Vector2 const&, float)
// source: libswordigo_v1.4.12.so.c:141672-141688 (impl)
// address: 0x00208d41
void __thiscall
Caver::MagicExplosionComponent::ExplodeToDirection
          (MagicExplosionComponent *this,Vector2 *param_1,float param_2)

{
  undefined8 uVar1;
  
  *(float *)(this + 0xe8) = *(float *)(this + 0xe0) * 1.5;
  uVar1 = *(undefined8 *)param_1;
  *(float *)(this + 0xd8) = *(float *)(this + 0xe0) / *(float *)(this + 0xe4);
  *(float *)(this + 0xdc) = param_2;
  *(undefined2 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xd0) = uVar1;
  *(undefined4 *)(this + 0xec) = 0;
  this[0xf2] = (MagicExplosionComponent)0x1;
  return;
}


// Caver::MagicExplosionComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:141695-141843 (impl)
// address: 0x00208d81
void __thiscall Caver::MagicExplosionComponent::Update(MagicExplosionComponent *this,float param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  SoundEffectComponent *this_00;
  SceneObject *pSVar5;
  undefined8 *puVar6;
  SceneObject *pSVar7;
  int *piVar8;
  string *psVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  long *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [8];
  SceneObject *local_60;
  float local_58;
  float fStack_54;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (this[0xf2] == (MagicExplosionComponent)0x0) {
    *(float *)(this + 0xd8) = *(float *)(this + 0xe0) / *(float *)(this + 0xe4);
    *(undefined4 *)(this + 0xdc) = 0x40c90fdb;
    *(undefined8 *)(this + 0xd0) = 0x3f800000;
    *(undefined2 *)(this + 0xf0) = 0;
    this[0xf2] = (MagicExplosionComponent)0x1;
    *(float *)(this + 0xe8) = *(float *)(this + 0xe0) * 1.5;
    *(float *)(this + 0xec) = param_1 + 0.0;
  }
  else {
    fVar10 = *(float *)(this + 0xec) + param_1;
    *(float *)(this + 0xec) = fVar10;
    if (this[0xf0] != (MagicExplosionComponent)0x0) {
      fVar11 = *(float *)(this + 0xe8);
      fVar12 = *(float *)(this + 0xf8) + fVar11 * param_1 + fVar11 * param_1;
      fVar13 = fVar11 * 0.6;
      if (fVar12 <= fVar11) {
        fVar11 = fVar12;
      }
      *(float *)(this + 0xf4) = param_1 * 1.2566371 + *(float *)(this + 0xf4);
      *(float *)(this + 0xf8) = fVar11;
      fVar11 = fVar13 * param_1 + fVar13 * param_1 + *(float *)(this + 0x100);
      if (fVar11 <= fVar13) {
        fVar13 = fVar11;
      }
      *(float *)(this + 0xfc) = *(float *)(this + 0xfc) + param_1 * -2.5132742;
      *(float *)(this + 0x100) = fVar13;
      if (*(DamageComponent **)(this + 0xa0) != (DamageComponent *)0x0) {
        DamageComponent::ResolvePotentialImpacts(*(DamageComponent **)(this + 0xa0),true);
        fVar10 = *(float *)(this + 0xec);
      }
      if (0.5 < fVar10) {
        this[0xf0] = (MagicExplosionComponent)0x0;
      }
      goto LAB_00387ff4;
    }
  }
  if (*(DamageComponent **)(this + 0xa0) != (DamageComponent *)0x0) {
    DamageComponent::ResolvePotentialImpacts(*(DamageComponent **)(this + 0xa0),true);
  }
  if (this[0xf1] == (MagicExplosionComponent)0x0) {
    this[0xf1] = (MagicExplosionComponent)0x1;
    if (*(CollisionShapeComponent **)(this + 0xa8) != (CollisionShapeComponent *)0x0) {
      CollisionShapeComponent::SetEnabled(*(CollisionShapeComponent **)(this + 0xa8),true);
    }
    this_00 = *(SoundEffectComponent **)(this + 0x98);
    if (this_00 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(SoundEffectComponent **)(this + 0x98);
      if (this_00 != (SoundEffectComponent *)0x0) goto LAB_00388050;
    }
    else {
LAB_00388050:
      SoundEffectComponent::Play(this_00);
    }
    pSVar5 = operator_new(0x128);
    SceneObject::SceneObject(pSVar5);
    *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
    psVar9 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
    local_60 = pSVar5;
    FUN_00666bb8(&local_58,"particle_blast",auStack_68);
    ObjectLibrary::TemplateForName(psVar9,SUB81(&local_58,0));
    SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)&local_78);
    if ((local_78 != (long *)0x0) &&
       (iVar3 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_78 + 8))();
    }
    puVar6 = (undefined8 *)(CONCAT44(fStack_54,local_58) + -0x18);
    if (puVar6 != &DAT_007fd2e0) {
      piVar8 = (int *)(CONCAT44(fStack_54,local_58) + -8);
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
    pSVar5 = local_60;
    local_78 = *(long **)(*(long *)(this + 0x28) + 0x70);
    local_70 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
    Vector2::Vector2((Vector2 *)&local_58,(Vector3 *)&local_78);
    pSVar7 = pSVar5;
    if ((0.0001 < ABS(local_58 - *(float *)(pSVar5 + 0x70))) ||
       (0.0001 < ABS(fStack_54 - *(float *)(pSVar5 + 0x74)))) {
      *(float *)(pSVar5 + 0x70) = local_58;
      *(float *)(pSVar5 + 0x74) = fStack_54;
      if (pSVar5[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
        pSVar5[0xb4] = (SceneObject)0x1;
        pSVar7 = local_60;
      }
    }
    *(undefined4 *)(pSVar5 + 0x78) = local_70;
    SceneObject::SetInstanceScaling(pSVar7,1.5);
    (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
              (*(long **)(*(long *)(this + 0x28) + 0x20),&local_60);
    *(undefined4 *)(this + 0x160) = 0;
    if ((local_60 != (SceneObject *)0x0) &&
       (iVar3 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)(*(long *)local_60 + 8))();
    }
  }
  fVar10 = *(float *)(this + 0xe8);
  fVar13 = *(float *)(this + 0x160) + (fVar10 * param_1) / 0.3;
  *(float *)(this + 0x160) = fVar13;
  if (fVar10 < fVar13) {
    *(float *)(this + 0x160) = fVar10;
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
LAB_00387ff4:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicExplosionComponent::UpdateStarPolygonColor()
// source: libswordigo_v1.4.12.so.c:142122-142199 (impl)
// address: 0x0020945d
void Caver::MagicExplosionComponent::UpdateStarPolygonColor(void)

{
  long lVar1;
  long in_x0;
  FloatColor *in_x1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (*(long *)(in_x0 + 0x168) != 0) {
    Color::FromFloatColor((Color *)(in_x0 + 0xb0),in_x1);
    fVar8 = (float)NEON_ucvtf((uint)local_30);
    fVar9 = (float)NEON_ucvtf((uint)local_2f);
    fVar10 = (float)NEON_ucvtf((uint)local_2e);
    uVar2 = (uint)(fVar8 * 0.7);
    uVar4 = (uint)(fVar9 * 0.7);
    fVar11 = (float)NEON_ucvtf((uint)local_2d);
    uVar5 = (uint)(fVar10 * 0.7);
    if (0xfe < (int)uVar2) {
      uVar2 = 0xff;
    }
    iVar6 = (int)(fVar11 * 0.7);
    if (0xfe < (int)uVar4) {
      uVar4 = 0xff;
    }
    if (0xfe < (int)uVar5) {
      uVar5 = 0xff;
    }
    if (0xfe < iVar6) {
      iVar6 = 0xff;
    }
    uVar2 = uVar2 & 0xff | (uVar4 & 0xff) << 8 | (uVar5 & 0xff) << 0x10 | iVar6 << 0x18;
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x1c) = uVar2;
    uVar4 = (uint)(fVar8 * 0.35);
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x2c) = uVar2;
    uVar5 = (uint)(fVar9 * 0.35);
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x3c) = uVar2;
    uVar7 = (uint)(fVar10 * 0.35);
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x4c) = uVar2;
    if (0xfe < (int)uVar4) {
      uVar4 = 0xff;
    }
    iVar6 = (int)(fVar11 * 0.35);
    if (0xfe < (int)uVar5) {
      uVar5 = 0xff;
    }
    if (0xfe < (int)uVar7) {
      uVar7 = 0xff;
    }
    if (0xfe < iVar6) {
      iVar6 = 0xff;
    }
    uVar2 = uVar4 & 0xff | (uVar5 & 0xff) << 8 | (uVar7 & 0xff) << 0x10 | iVar6 << 0x18;
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x4c) = uVar2;
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x5c) = uVar2;
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x6c) = uVar2;
    *(uint *)(*(long *)(in_x0 + 0x168) + 0x7c) = uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicExplosionComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:142314-142319 (impl)
bool __thiscall
Caver::MagicExplosionComponent::ImplementsInterface(MagicExplosionComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::MagicExplosionComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:142325-142333 (impl)
void __thiscall
Caver::MagicExplosionComponent::RegisterInterfaces
          (MagicExplosionComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::MagicExplosionComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231883-231892 (impl)
// address: 0x0024aa3d
void __thiscall
Caver::Proto::MagicExplosionComponent::InitAsDefaultInstance(MagicExplosionComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::MagicExplosionComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231898-231905 (impl)
// address: 0x0024aa4d
long Caver::Proto::MagicExplosionComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MagicExplosionComponent::MagicExplosionComponent()
// source: libswordigo_v1.4.12.so.c:288543-288559 (impl)
// address: 0x0026ce29
void __thiscall
Caver::Proto::MagicExplosionComponent::MagicExplosionComponent(MagicExplosionComponent *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicExplosionComponent_007c9798;
                    // try { // try from 00433364 to 00533377 has its CatchHandler @ 004335a0
  return;
}



// Caver::Proto::MagicExplosionComponent::SharedCtor()



// Caver::Proto::MagicExplosionComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:288560-288568 (impl)
// address: 0x0026ce4d
void __thiscall Caver::Proto::MagicExplosionComponent::SharedCtor(MagicExplosionComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::MagicExplosionComponent::MergeFrom(Caver::Proto::MagicExplosionComponent const&)
// source: libswordigo_v1.4.12.so.c:288594-288695 (impl)
// address: 0x0026ce9d
void __thiscall
Caver::Proto::MagicExplosionComponent::MergeFrom
          (MagicExplosionComponent *this,MagicExplosionComponent *param_1)

{
  MagicExplosionComponent *pMVar1;
  undefined4 uVar2;
  MagicExplosionComponent MVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004333f4 to 005335a3 has its CatchHandler @ 00433338
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5eb8);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar3 = param_1[0x24];
  }
  else {
    MVar3 = param_1[0x24];
  }
  if (MVar3 != (MagicExplosionComponent)0x0) {
    uVar6 = (uint)(byte)MVar3;
    if (((byte)MVar3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      this_00 = *(FloatColor **)(this + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if (this_00 == (FloatColor *)0x0) {
        this_00 = operator_new(0x20);
        FloatColor::FloatColor(this_00);
        *(FloatColor **)(this + 0x10) = this_00;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(this_00,*(FloatColor **)(pMVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
                    // catch() { ... } // from try @ 004333b8 with catch @ 004334d0
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00433384 with catch @ 00433534
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::MagicExplosionComponent::~MagicExplosionComponent()

void __thiscall
Caver::Proto::MagicExplosionComponent::~MagicExplosionComponent(MagicExplosionComponent *this)

{
  *(undefined ***)this = &PTR__MagicExplosionComponent_007c9798;
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // catch() { ... } // from try @ 00433364 with catch @ 004335a0
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::MagicExplosionComponent::SharedDtor()



// Caver::Proto::MagicExplosionComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:288696-288763 (impl)
// address: 0x0026cffd
void __thiscall Caver::Proto::MagicExplosionComponent::SharedDtor(MagicExplosionComponent *this)

{
                    // try { // try from 004335dc to 0053361f has its CatchHandler @ 004335dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 004335dc with catch @ 004335dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 004336e8 with catch @ 004335dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00433724 with catch @ 004335dc
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x004335f8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}



// Caver::Proto::MagicExplosionComponent::~MagicExplosionComponent()

void __thiscall
Caver::Proto::MagicExplosionComponent::~MagicExplosionComponent(MagicExplosionComponent *this)

{
  *(undefined ***)this = &PTR__MagicExplosionComponent_007c9798;
                    // try { // try from 00433620 to 005336e7 has its CatchHandler @ 00433718
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::MagicExplosionComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::MagicExplosionComponent::SetCachedSize(MagicExplosionComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::MagicExplosionComponent::New() const

void Caver::Proto::MagicExplosionComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x28);
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR__MagicExplosionComponent_007c9798;
  return;
}



// Caver::Proto::MagicExplosionComponent::Clear()



// Caver::Proto::MagicExplosionComponent::Clear()
// source: libswordigo_v1.4.12.so.c:288764-288784 (impl)
// address: 0x0026d06d
void __thiscall Caver::Proto::MagicExplosionComponent::Clear(MagicExplosionComponent *this)

{
  if (this[0x24] != (MagicExplosionComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)this[0x24] >> 1 & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0))
    {
                    // try { // try from 004336e8 to 0053371b has its CatchHandler @ 004335dc
      FloatColor::Clear(*(FloatColor **)(this + 0x10));
    }
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}



// Caver::Proto::MagicExplosionComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::MagicExplosionComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:288785-288987 (impl)
// address: 0x0026d095
void __thiscall
Caver::Proto::MagicExplosionComponent::MergePartialFromCodedStream
          (MagicExplosionComponent *this,CodedInputStream *param_1)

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
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 00433620 with catch @ 00433718
                    // try { // try from 0043371c to 00533723 has its CatchHandler @ 0043372c
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00433724 to 0053372f has its CatchHandler @ 004335dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043371c with catch @ 0043372c
LAB_00433738:
  pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 00433790 with catch @ 00433744
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar9, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_00433a34;
LAB_00433778:
                    // try { // try from 00433780 to 0053378f has its CatchHandler @ 00433810
    uVar4 = (uint)uVar7;
                    // try { // try from 00433790 to 00533883 has its CatchHandler @ 00433744
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((pbVar8 <= pbVar10) || ((char)*pbVar10 < '\0')) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar7 & 1) != 0) {
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          goto LAB_0043385c;
        }
        goto LAB_00433a3c;
      }
      pbVar9 = pbVar10 + 1;
      local_4c = (uint)*pbVar10;
      *(byte **)(param_1 + 8) = pbVar9;
LAB_0043385c:
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
                    // catch() { ... } // from try @ 00433768 with catch @ 00433880
        pbVar9 = pbVar9 + 1;
                    // try { // try from 00433884 to 005338f7 has its CatchHandler @ 00433884
                    // catch(type#1 @ 00000000) { ... } // from try @ 00433884 with catch @ 00433884
                    // catch(type#1 @ 00000000) { ... } // from try @ 00433908 with catch @ 00433884
                    // catch(type#1 @ 00000000) { ... } // from try @ 004339a4 with catch @ 00433884
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar8) goto LAB_0043380c;
        goto LAB_00433890;
      }
      goto LAB_00433738;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) {
LAB_0043380c:
                    // catch() { ... } // from try @ 00433780 with catch @ 00433810
          if ((char)*pbVar9 < '\0') goto LAB_00433890;
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_00433890:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00433a3c;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x20) = local_4c;
        uVar4 = *(uint *)(this + 0x24) | 0x10;
        *(uint *)(this + 0x24) = uVar4;
        if ((pbVar8 <= pbVar10) || (*pbVar10 != 0x1a)) goto LAB_00433738;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_004338d4:
        this_00 = *(FloatColor **)(this + 0x10);
        *(uint *)(this + 0x24) = uVar4 | 2;
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x10) = this_00;
        }
                    // try { // try from 004338f8 to 00533907 has its CatchHandler @ 00433958
        pbVar9 = *(byte **)(param_1 + 8);
                    // try { // try from 00433908 to 0053397b has its CatchHandler @ 00433884
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00433a3c;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004338f8 with catch @ 00433958
          uVar7 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00433a3c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    // try { // try from 0043397c to 005339a3 has its CatchHandler @ 004339ac
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
                    // try { // try from 004339a4 to 005339af has its CatchHandler @ 00433884
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_004339a8;
          }
          goto LAB_00433738;
        }
        goto LAB_00433a3c;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x24);
        goto LAB_004338d4;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 5) {
LAB_004339a8:
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043397c with catch @ 004339ac
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00433a3c;
        *(uint *)(this + 0x18) = local_4c;
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_004339ec;
        }
        goto LAB_00433738;
      }
      break;
    case 5:
      if ((uVar4 & 7) != 5) break;
LAB_004339ec:
      uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar7 & 1) == 0) goto LAB_00433a3c;
                    // catch() { ... } // from try @ 00433b84 with catch @ 004339fc
      *(uint *)(this + 0x1c) = local_4c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00433a40:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_00433738;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_00433738;
LAB_00433a3c:
      uVar6 = 0;
      goto LAB_00433a40;
    }
  }
  else {
                    // try { // try from 00433768 to 0053377b has its CatchHandler @ 00433880
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00433778;
  }
LAB_00433a34:
  uVar6 = 1;
  goto LAB_00433a40;
}



// Caver::Proto::MagicExplosionComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MagicExplosionComponent::CopyFrom(Caver::Proto::MagicExplosionComponent const&)
// source: libswordigo_v1.4.12.so.c:289131-289142 (impl)
// address: 0x0026d429
void __thiscall
Caver::Proto::MagicExplosionComponent::CopyFrom
          (MagicExplosionComponent *this,MagicExplosionComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MagicExplosionComponent::Swap(Caver::Proto::MagicExplosionComponent*)
// source: libswordigo_v1.4.12.so.c:289158-289188 (impl)
// address: 0x0026d44f
void __thiscall
Caver::Proto::MagicExplosionComponent::Swap
          (MagicExplosionComponent *this,MagicExplosionComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar2;
                    // catch() { ... } // from try @ 00433afc with catch @ 00433d00
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


