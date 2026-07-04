// Caver::SkellyMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99268-99276 (impl)
SkellyMonsterControllerComponent * Caver::SkellyMonsterControllerComponent::Create(void)

{
  SkellyMonsterControllerComponent *this;
  
  this = operator_new(0x128);
  SkellyMonsterControllerComponent(this);
  return this;
}


// Caver::SkellyMonsterControllerComponent::SkellyMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:157952-158025 (impl)
// address: 0x00214905
void __thiscall
Caver::SkellyMonsterControllerComponent::SkellyMonsterControllerComponent
          (SkellyMonsterControllerComponent *this)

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
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c26e8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c26a8;
  *(undefined ***)this = &PTR__SkellyMonsterControllerComponent_007c2590;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007c2728;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bedf8;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  this[0x110] = (SkellyMonsterControllerComponent)0x1;
  *(undefined8 *)(this + 0x114) = 0x7f7fffff;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x124] = (SkellyMonsterControllerComponent)0x0;
  FUN_00666bb8(local_68,"charController",auStack_70);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_68,(ComponentOutletBase *)(this + 0xd0),true);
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
  FUN_00666bb8(local_68,"attackArea",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_68,(ComponentOutletBase *)(this + 0xe8),true);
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


// Caver::SkellyMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:158219-158227 (impl)
// address: 0x00214bb9
void Caver::SkellyMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::SkellyMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:158302-158328 (impl)
// address: 0x00214be3
void __thiscall
Caver::SkellyMonsterControllerComponent::Prepare(SkellyMonsterControllerComponent *this)

{
  long lVar1;
  
  if ((*(long *)(this + 0xe0) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this),
     *(long *)(this + 0xe0) != 0)) {
    CreateWeapons(this);
    lVar1 = *(long *)(this + 0xe0);
    if (lVar1 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      lVar1 = *(long *)(this + 0xe0);
      *(undefined1 *)(lVar1 + 0x245) = 0;
      if (lVar1 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        lVar1 = *(long *)(this + 0xe0);
      }
    }
    else {
      *(undefined1 *)(lVar1 + 0x245) = 0;
    }
    *(undefined4 *)(this + 0x120) = *(undefined4 *)(lVar1 + 0x268);
  }
  return;
}


// Caver::SkellyMonsterControllerComponent::CreateWeapons()
// source: libswordigo_v1.4.12.so.c:158335-158491 (impl)
// address: 0x00214c39
void __thiscall
Caver::SkellyMonsterControllerComponent::CreateWeapons(SkellyMonsterControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  SceneObject *pSVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  string *psVar9;
  Component *pCVar10;
  SwingableWeaponControllerComponent *pSVar11;
  undefined1 auStack_58 [8];
  long *local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(*(long *)(this + 0x28) + 0x48);
  if (lVar8 == 0) {
    puVar7 = (undefined8 *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  }
  else {
    puVar7 = (undefined8 *)(lVar8 + 0x128);
  }
  psVar9 = (string *)*puVar7;
  FUN_00666bb8(&local_50,"skelly_sword",auStack_58);
  ObjectLibrary::TemplateForName(psVar9,SUB81(&local_50,0));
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
  if (local_48[0] == (long *)0x0) goto LAB_0039df50;
  pCVar10 = *(Component **)(this + 0xe0);
  if (pCVar10 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar10 = *(Component **)(this + 0xe0);
    if (*(long *)(pCVar10 + 0x1a8) == 0) goto LAB_0039dd00;
LAB_0039dd14:
    pSVar5 = operator_new(0x128);
    SceneObject::SceneObject(pSVar5);
    *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
    plVar6 = *(long **)(this + 0x100);
    *(SceneObject **)(this + 0x100) = pSVar5;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pSVar5 = *(SceneObject **)(this + 0x100);
    }
    pSVar5[0x18] = (SceneObject)0x0;
    SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)local_48);
    pCVar10 = *(Component **)(this + 0xe0);
    if (pCVar10 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      pCVar10 = *(Component **)(this + 0xe0);
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1a8);
    }
    else {
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1a8);
    }
    if (pSVar11 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x198),pCVar10);
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1a8);
    }
    local_50 = (long *)SceneObject::ComponentWithInterface
                                 (*(SceneObject **)(this + 0x100),
                                  (long)SwingableWeaponComponent::Interface);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    SwingableWeaponControllerComponent::SetWeaponComponent(pSVar11,(intrusive_ptr *)&local_50);
    if ((local_50 != (long *)0x0) &&
       (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
  }
  else {
    if (*(long *)(pCVar10 + 0x1a8) != 0) goto LAB_0039dd14;
LAB_0039dd00:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x198),pCVar10);
    if (*(long *)(pCVar10 + 0x1a8) != 0) goto LAB_0039dd14;
  }
  pCVar10 = *(Component **)(this + 0xe0);
  if (pCVar10 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar10 = *(Component **)(this + 0xe0);
    if (*(long *)(pCVar10 + 0x1c0) == 0) goto LAB_0039de2c;
LAB_0039de40:
    pSVar5 = operator_new(0x128);
    SceneObject::SceneObject(pSVar5);
    *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
    plVar6 = *(long **)(this + 0x108);
    *(SceneObject **)(this + 0x108) = pSVar5;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pSVar5 = *(SceneObject **)(this + 0x108);
    }
    pSVar5[0x18] = (SceneObject)0x0;
    SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)local_48);
    pCVar10 = *(Component **)(this + 0xe0);
    if (pCVar10 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      pCVar10 = *(Component **)(this + 0xe0);
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1c0);
    }
    else {
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1c0);
    }
    if (pSVar11 == (SwingableWeaponControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x1b0),pCVar10);
      pSVar11 = *(SwingableWeaponControllerComponent **)(pCVar10 + 0x1c0);
    }
    local_50 = (long *)SceneObject::ComponentWithInterface
                                 (*(SceneObject **)(this + 0x108),
                                  (long)SwingableWeaponComponent::Interface);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    SwingableWeaponControllerComponent::SetWeaponComponent(pSVar11,(intrusive_ptr *)&local_50);
    if ((local_50 != (long *)0x0) &&
       (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
  }
  else {
    if (*(long *)(pCVar10 + 0x1c0) != 0) goto LAB_0039de40;
LAB_0039de2c:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar10 + 0x1b0),pCVar10);
    if (*(long *)(pCVar10 + 0x1c0) != 0) goto LAB_0039de40;
  }
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48[0] + 8))();
  }
LAB_0039df50:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkellyMonsterControllerComponent::Leap()
// source: libswordigo_v1.4.12.so.c:158497-158511 (impl)
// address: 0x00214e89
void __thiscall
Caver::SkellyMonsterControllerComponent::Leap(SkellyMonsterControllerComponent *this)

{
  CharControllerComponent *this_00;
  
  this_00 = *(CharControllerComponent **)(this + 0xe0);
  this[0x110] = (SkellyMonsterControllerComponent)0x0;
  if (this_00 == (CharControllerComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    this_00 = *(CharControllerComponent **)(this + 0xe0);
  }
  CharControllerComponent::StartJumping(this_00);
  return;
}


// Caver::SkellyMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:158517-158759 (impl)
// address: 0x00214eb1
void __thiscall
Caver::SkellyMonsterControllerComponent::Update
          (SkellyMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  Vector2 *pVVar7;
  ulong uVar8;
  CharControllerComponent *pCVar9;
  EntityComponent *this_00;
  long *plVar10;
  SkellyMonsterControllerComponent SVar11;
  int iVar12;
  long lVar13;
  Component *pCVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) {
    return;
  }
  if ((*(long *)(this + 0xe0) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this),
     *(long *)(this + 0xe0) == 0)) {
    return;
  }
  lVar6 = MonsterControllerComponent::FindNearestEnemy((MonsterControllerComponent *)this);
  SVar11 = this[0x110];
  if ((lVar6 != 0) && (SVar11 != (SkellyMonsterControllerComponent)0x0)) {
    pVVar7 = *(Vector2 **)(this + 0xf8);
    if (pVVar7 == (Vector2 *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      pVVar7 = *(Vector2 **)(this + 0xf8);
      if (pVVar7 != (Vector2 *)0x0) goto LAB_0039e1b4;
    }
    else {
LAB_0039e1b4:
      uVar8 = ShapeComponent::ContainsWorldPoint(pVVar7);
      if ((uVar8 & 1) != 0) {
        pCVar9 = *(CharControllerComponent **)(this + 0xe0);
        this[0x110] = (SkellyMonsterControllerComponent)0x0;
        if (pCVar9 == (CharControllerComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          pCVar9 = *(CharControllerComponent **)(this + 0xe0);
        }
        CharControllerComponent::StartJumping(pCVar9);
      }
    }
    SVar11 = this[0x110];
  }
  if (SVar11 != (SkellyMonsterControllerComponent)0x0) {
    return;
  }
  if (lVar6 == 0) goto LAB_0039e564;
  fVar16 = *(float *)(lVar6 + 0x74);
  lVar13 = *(long *)(this + 0x80);
  fVar17 = *(float *)(*(long *)(this + 0x28) + 0x74);
  fVar18 = *(float *)(lVar6 + 0x70) - *(float *)(*(long *)(this + 0x28) + 0x70);
  iVar5 = -1;
  if (0.0 < fVar18) {
    iVar5 = 1;
  }
  if (lVar13 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar13 = *(long *)(this + 0x80);
  }
  if (*(int *)(lVar13 + 0x70) != iVar5) {
    pCVar14 = *(Component **)(this + 0xe0);
    if (pCVar14 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      pCVar14 = *(Component **)(this + 0xe0);
    }
    lVar6 = *(long *)(pCVar14 + 400);
    if (lVar6 == 0) {
      lVar6 = *(long *)(pCVar14 + 0x98);
      if (lVar6 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar14 + 0x88),pCVar14);
        lVar6 = *(long *)(pCVar14 + 0x98);
        if (lVar6 != 0) goto LAB_0039e4d4;
      }
      else {
LAB_0039e4d4:
        *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
      }
      plVar10 = *(long **)(pCVar14 + 400);
      *(long *)(pCVar14 + 400) = lVar6;
      if ((plVar10 == (long *)0x0) ||
         (iVar12 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar12, iVar12 != 0))
      goto LAB_0039e24c;
      (**(code **)(*plVar10 + 8))();
      lVar6 = *(long *)(*(long *)(pCVar14 + 400) + 0x170);
    }
    else {
LAB_0039e24c:
      lVar6 = *(long *)(lVar6 + 0x170);
    }
    if ((lVar6 == 0) ||
       ((*(float *)(lVar6 + 0x28) * 0.9 - *(float *)(lVar6 + 0xc)) *
        *(float *)(lVar6 + 0x30) * *(float *)(lVar6 + 0x34) <= 0.01)) {
      this_00 = *(EntityComponent **)(this + 0x80);
      if (this_00 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(this_00,iVar5);
    }
  }
  pCVar14 = *(Component **)(this + 0xe0);
  if (pCVar14 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar14 = *(Component **)(this + 0xe0);
  }
  iVar12 = *(int *)(pCVar14 + 0x230);
  fVar18 = ABS(fVar18);
  if (60.0 <= fVar18) {
    bVar2 = false;
    bVar3 = false;
    bVar4 = false;
    if (iVar12 != 0) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar18)) {
        bVar2 = fVar18 < 150.0;
        bVar3 = fVar18 == 150.0;
        bVar4 = false;
      }
    }
    iVar1 = iVar5;
    if (bVar3 || bVar2 != bVar4) {
      iVar1 = iVar12;
    }
  }
  else {
    iVar1 = -iVar5;
  }
  if (pCVar14 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar14 = *(Component **)(this + 0xe0);
    iVar12 = *(int *)(pCVar14 + 0x230);
  }
  if (iVar1 != iVar12) {
    if (pCVar14 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      pCVar14 = *(Component **)(this + 0xe0);
    }
    CharControllerComponent::StartMovingToDirection((CharControllerComponent *)pCVar14,iVar1);
    pCVar14 = *(Component **)(this + 0xe0);
  }
  if (pCVar14 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar14 = *(Component **)(this + 0xe0);
  }
  fVar15 = 1.0;
  if (iVar1 != iVar5) {
    fVar15 = 0.8;
  }
  *(float *)(pCVar14 + 0x268) = fVar15 * *(float *)(this + 0x120);
  if (pCVar14 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    pCVar14 = *(Component **)(this + 0xe0);
    lVar6 = *(long *)(pCVar14 + 400);
    if (lVar6 == 0) goto LAB_0039e348;
LAB_0039e3fc:
    lVar6 = *(long *)(lVar6 + 0x170);
  }
  else {
    lVar6 = *(long *)(pCVar14 + 400);
    if (lVar6 != 0) goto LAB_0039e3fc;
LAB_0039e348:
    lVar6 = *(long *)(pCVar14 + 0x98);
    if (lVar6 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar14 + 0x88),pCVar14);
      lVar6 = *(long *)(pCVar14 + 0x98);
      if (lVar6 != 0) goto LAB_0039e364;
    }
    else {
LAB_0039e364:
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
    }
    plVar10 = *(long **)(pCVar14 + 400);
    *(long *)(pCVar14 + 400) = lVar6;
    if ((plVar10 == (long *)0x0) ||
       (iVar5 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar5, iVar5 != 0)) goto LAB_0039e3fc;
    (**(code **)(*plVar10 + 8))();
    lVar6 = *(long *)(*(long *)(pCVar14 + 400) + 0x170);
  }
  if (((lVar6 == 0) ||
      ((*(float *)(lVar6 + 0x28) * 0.9 - *(float *)(lVar6 + 0xc)) *
       *(float *)(lVar6 + 0x30) * *(float *)(lVar6 + 0x34) <= 0.01)) &&
     (fVar15 = *(float *)(this + 0x118), *(float *)(this + 0x118) = fVar15 - param_1,
     fVar15 - param_1 <= 0.0)) {
    if (((fVar18 < 300.0) && (fVar16 = fVar16 - fVar17, -50.0 < fVar16)) && (fVar16 < 90.0)) {
      pCVar9 = *(CharControllerComponent **)(this + 0xe0);
      if (pCVar9 == (CharControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        pCVar9 = *(CharControllerComponent **)(this + 0xe0);
      }
      CharControllerComponent::Swing(pCVar9);
    }
    iVar5 = *(int *)(this + 0x11c);
    iVar12 = iVar5 + -1;
    *(int *)(this + 0x11c) = iVar12;
    if (iVar12 == 0 || iVar5 < 1) {
      iVar5 = fastrandom();
      *(int *)(this + 0x11c) = iVar5 % 2 + 1;
      iVar5 = fastrandom();
      fVar16 = ((float)iVar5 / (float)FASTRANDOM_MAX) * 0.5 + 1.5;
    }
    else {
      fVar16 = 0.1;
    }
    *(float *)(this + 0x118) = fVar16;
  }
LAB_0039e564:
  fVar16 = *(float *)(this + 0x114);
  if (100.0 < fVar16) {
    iVar5 = fastrandom();
    fVar16 = ((float)iVar5 / (float)FASTRANDOM_MAX) * 5.0 + 1.0;
    *(float *)(this + 0x114) = fVar16;
  }
  *(float *)(this + 0x114) = fVar16 - param_1;
  if (fVar16 - param_1 <= 0.0) {
    pCVar9 = *(CharControllerComponent **)(this + 0xe0);
    if (pCVar9 == (CharControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      pCVar9 = *(CharControllerComponent **)(this + 0xe0);
    }
    CharControllerComponent::StartJumping(pCVar9);
    iVar5 = fastrandom();
    *(float *)(this + 0x114) = ((float)iVar5 / (float)FASTRANDOM_MAX) * 5.0 + 1.0;
  }
  return;
}


// Caver::SkellyMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:158778-158829 (impl)
// address: 0x00215237
undefined8 Caver::SkellyMonsterControllerComponent::HandleMessage(int param_1,void *param_2)

{
  Component *pCVar1;
  CharControllerComponent *this;
  int iVar2;
  CharControllerComponent *pCVar3;
  
  pCVar1 = (Component *)(ulong)(uint)param_1;
  iVar2 = (int)param_2;
  if (iVar2 == 6) {
    this = *(CharControllerComponent **)(pCVar1 + 0xe0);
    pCVar3 = this;
    if (this == (CharControllerComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar1 + 0xd0),pCVar1);
      this = *(CharControllerComponent **)(pCVar1 + 0xe0);
      pCVar3 = this;
      if (this == (CharControllerComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar1 + 0xd0),pCVar1);
        pCVar3 = *(CharControllerComponent **)(pCVar1 + 0xe0);
        this = (CharControllerComponent *)0x0;
      }
    }
    CharControllerComponent::StopMovingToDirection(this,*(int *)(pCVar3 + 0x230));
    pCVar1[0x110] = (Component)0x1;
  }
  else if (iVar2 == 5) {
    if (pCVar1[0x124] == (Component)0x0) {
      if (*(long *)(pCVar1 + 0x108) != 0) {
        SceneObject::AddChildObject
                  (*(SceneObject **)(pCVar1 + 0x28),(intrusive_ptr *)(pCVar1 + 0x108));
      }
      if (*(long *)(pCVar1 + 0x100) != 0) {
        SceneObject::AddChildObject
                  (*(SceneObject **)(pCVar1 + 0x28),(intrusive_ptr *)(pCVar1 + 0x100));
      }
      pCVar1[0x124] = (Component)0x1;
    }
  }
  else if ((iVar2 == 2) && (pCVar1[0x124] != (Component)0x0)) {
    if (*(SceneObject **)(pCVar1 + 0x108) != (SceneObject *)0x0) {
      SceneObject::RemoveChildObject
                (*(SceneObject **)(pCVar1 + 0x28),*(SceneObject **)(pCVar1 + 0x108),true);
    }
    if (*(SceneObject **)(pCVar1 + 0x100) != (SceneObject *)0x0) {
      SceneObject::RemoveChildObject
                (*(SceneObject **)(pCVar1 + 0x28),*(SceneObject **)(pCVar1 + 0x100),true);
    }
    pCVar1[0x124] = (Component)0x0;
  }
  return 0;
}


// Caver::SkellyMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:158909-158913 (impl)
undefined8 Caver::SkellyMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SkellyMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:158919-158925 (impl)
bool __thiscall
Caver::SkellyMonsterControllerComponent::ImplementsInterface
          (SkellyMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::SkellyMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:158931-158941 (impl)
void __thiscall
Caver::SkellyMonsterControllerComponent::RegisterInterfaces
          (SkellyMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SkellyMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:159030-159034 (impl)
code * Caver::SkellyMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::SkellyMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231366-231370 (impl)
// address: 0x0024a601
void Caver::Proto::SkellyMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SkellyMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231376-231383 (impl)
// address: 0x0024a605
long Caver::Proto::SkellyMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SkellyMonsterControllerComponent::SkellyMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:275239-275248 (impl)
// address: 0x00264fa1
void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::SkellyMonsterControllerComponent
          (SkellyMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__SkellyMonsterControllerComponent_007c8dc0;
  return;
}


// Caver::Proto::SkellyMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:275254-275261 (impl)
// address: 0x00264fbd
void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::SharedCtor(SkellyMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::SkellyMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:275353-275410 (impl)
// address: 0x002650b5
void Caver::Proto::SkellyMonsterControllerComponent::SharedDtor(void)

{
                    // try { // try from 00426e18 to 00526e1b has its CatchHandler @ 00426f0c
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::~SkellyMonsterControllerComponent()

void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::~SkellyMonsterControllerComponent
          (SkellyMonsterControllerComponent *this)

{
                    // try { // try from 00426e1c to 00526e7b has its CatchHandler @ 00426d64
  *(undefined ***)this = &PTR__SkellyMonsterControllerComponent_007c8dc0;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::SetCachedSize
          (SkellyMonsterControllerComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::New() const

void Caver::Proto::SkellyMonsterControllerComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x18);
                    // try { // try from 00426e7c to 00526e7f has its CatchHandler @ 00426f08
                    // try { // try from 00426e80 to 00526f1f has its CatchHandler @ 00426d64
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR__SkellyMonsterControllerComponent_007c8dc0;
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::Clear()



// Caver::Proto::SkellyMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:275411-275421 (impl)
// address: 0x00265115
void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::Clear(SkellyMonsterControllerComponent *this)

{
  if (this[0x14] != (SkellyMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::SkellyMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:275427-275544 (impl)
// address: 0x00265125
void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::MergePartialFromCodedStream
          (SkellyMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00426ed4:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // catch() { ... } // from try @ 00426e7c with catch @ 00426f08
      uVar6 = uVar4 & 0xffffffff;
                    // catch() { ... } // from try @ 00426e18 with catch @ 00426f0c
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00426f14;
LAB_00427038:
      uVar5 = 1;
      goto LAB_00427044;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00427038;
LAB_00426f14:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
                    // try { // try from 00426f20 to 00526f4f has its CatchHandler @ 00426f20
                    // catch() { ... } // from try @ 00426f20 with catch @ 00426f20
                    // catch() { ... } // from try @ 004274b4 with catch @ 00426f20
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00426f3c;
        goto LAB_00426ff0;
      }
LAB_00426f8c:
      if (((uint)uVar6 & 7) == 4) goto LAB_00427038;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00427040:
        uVar5 = 0;
        goto LAB_00427044;
      }
      goto LAB_00426ed4;
    }
    if ((uVar6 & 7) != 0) goto LAB_00426f8c;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
                    // try { // try from 00426f74 to 00526f7f has its CatchHandler @ 00427dd0
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
                    // try { // try from 00426fac to 00526fe7 has its CatchHandler @ 00427d6c
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00427040;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00426f3c:
        if ((char)*pbVar8 < '\0') goto LAB_00426ff0;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
                    // try { // try from 00426f50 to 00526f63 has its CatchHandler @ 00427e3c
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00426ff0:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00427040;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
                    // try { // try from 00427010 to 00527023 has its CatchHandler @ 00427d68
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
                    // try { // try from 00427034 to 0052703f has its CatchHandler @ 00427d30
LAB_00427044:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
                    // try { // try from 00427064 to 0052709f has its CatchHandler @ 00427cd4
        return;
      }
    }
  } while( true );
}



// Caver::Proto::SkellyMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SkellyMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:275545-275671 (impl)
// const

void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::SerializeWithCachedSizes
          (SkellyMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x14);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
                    // try { // try from 004270c0 to 005270d3 has its CatchHandler @ 00427cd0
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::ByteSize() const

int __thiscall
Caver::Proto::SkellyMonsterControllerComponent::ByteSize(SkellyMonsterControllerComponent *this)

{
  uint uVar1;
  SkellyMonsterControllerComponent SVar2;
  int iVar3;
  int iVar4;
  
  SVar2 = this[0x14];
  if (SVar2 == (SkellyMonsterControllerComponent)0x0) {
    iVar4 = 0;
    goto LAB_00427144;
  }
  if (((byte)SVar2 & 1) == 0) {
    iVar4 = 0;
                    // try { // try from 004270e4 to 005270ef has its CatchHandler @ 00427c98
joined_r0x0042711c:
    if (((byte)SVar2 >> 1 & 1) == 0) goto LAB_00427144;
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
    if ((int)uVar1 < 0) {
      iVar4 = 0xb;
      goto joined_r0x0042711c;
    }
                    // try { // try from 00427114 to 0052714f has its CatchHandler @ 00427c3c
    if (uVar1 < 0x80) {
      iVar4 = 2;
      goto joined_r0x0042711c;
    }
    iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar4 = iVar4 + 1;
    if ((*(uint *)(this + 0x14) >> 1 & 1) == 0) goto LAB_00427144;
  }
  uVar1 = *(uint *)(this + 0x10);
  if ((int)uVar1 < 0) {
    iVar3 = 0xb;
  }
  else if (uVar1 < 0x80) {
    iVar3 = 2;
  }
  else {
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar3 = iVar3 + 1;
  }
  iVar4 = iVar3 + iVar4;
LAB_00427144:
  *(int *)(this + 8) = iVar4;
  return iVar4;
}



// Caver::Proto::SkellyMonsterControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::SkellyMonsterControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SkellyMonsterControllerComponent *in_x1;
  
  MergeFrom((SkellyMonsterControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::CopyFrom(Caver::Proto::SkellyMonsterControllerComponent
// const&)

void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::CopyFrom
          (SkellyMonsterControllerComponent *this,SkellyMonsterControllerComponent *param_1)

{
                    // try { // try from 00427170 to 00527183 has its CatchHandler @ 00427c38
  if (param_1 != this) {
                    // try { // try from 00427194 to 0052719f has its CatchHandler @ 00427c00
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::SkellyMonsterControllerComponent::IsInitialized() const

undefined8 Caver::Proto::SkellyMonsterControllerComponent::IsInitialized(void)

{
                    // try { // try from 004271c0 to 005271fb has its CatchHandler @ 00427ba4
  return 1;
}



// Caver::Proto::SkellyMonsterControllerComponent::Swap(Caver::Proto::SkellyMonsterControllerComponent*)



// Caver::Proto::SkellyMonsterControllerComponent::Swap(Caver::Proto::SkellyMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:275672-275694 (impl)
// address: 0x002652ff
void __thiscall
Caver::Proto::SkellyMonsterControllerComponent::Swap
          (SkellyMonsterControllerComponent *this,SkellyMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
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
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


