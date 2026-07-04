// Caver::ShootingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99296-99304 (impl)
ShootingMonsterControllerComponent * Caver::ShootingMonsterControllerComponent::Create(void)

{
  ShootingMonsterControllerComponent *this;
  
  this = operator_new(0x128);
  ShootingMonsterControllerComponent(this);
  return this;
}


// Caver::ShootingMonsterControllerComponent::ShootingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:157023-157096 (impl)
// address: 0x00213d21
void __thiscall
Caver::ShootingMonsterControllerComponent::ShootingMonsterControllerComponent
          (ShootingMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__ShootingMonsterControllerComponent_007c23f0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c2548;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2508;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x118) = 0x7f7fffff;
  *(undefined2 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0x7f7fffff;
  FUN_00666bb8(local_58,"walkAnimation",auStack_60);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_58,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  FUN_00666bb8(local_58,"shootAnimation",auStack_60);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_58,(ComponentOutletBase *)(this + 0xe8),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ShootingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:157246-157254 (impl)
// address: 0x00213f91
void Caver::ShootingMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::ShootingMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:157330-157433 (impl)
// address: 0x00213fbd
void __thiscall
Caver::ShootingMonsterControllerComponent::Prepare(ShootingMonsterControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  AnimBlendNode *this_00;
  string *psVar6;
  long *plVar7;
  undefined1 auStack_58 [8];
  long *local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::Prepare((MonsterControllerComponent *)this);
  plVar7 = *(long **)(this + 0xe0);
  if (plVar7 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar7 = *(long **)(this + 0xe0);
    if (plVar7 == (long *)0x0) goto LAB_0039c878;
  }
  if (*(long *)(this + 0xf8) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    if (*(long *)(this + 0xf8) == 0) goto LAB_0039c878;
    plVar7 = *(long **)(this + 0xe0);
  }
  this_00 = operator_new(0x30);
  if (plVar7 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar7 = *(long **)(this + 0xe0);
  }
  local_48[0] = (long *)(**(code **)(*plVar7 + 0x108))(plVar7);
  if (local_48[0] != (long *)0x0) {
    *(int *)(local_48[0] + 1) = (int)local_48[0][1] + 1;
  }
  plVar7 = *(long **)(this + 0xf8);
  if (plVar7 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar7 = *(long **)(this + 0xf8);
  }
  local_50 = (long *)(**(code **)(*plVar7 + 0x108))();
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
  AnimBlendNode::AnimBlendNode(this_00,(intrusive_ptr *)local_48,(intrusive_ptr *)&local_50,0.1,0.1)
  ;
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar7 = *(long **)(this + 0x100);
  *(AnimBlendNode **)(this + 0x100) = this_00;
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar7 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar3 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48[0] + 8))();
  }
LAB_0039c878:
  psVar6 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  FUN_00666bb8(&local_50,"snart_projectile",auStack_58);
  ObjectLibrary::TemplateForName(psVar6,SUB81(&local_50,0));
  if (local_48[0] != (long *)0x0) {
    *(int *)(local_48[0] + 1) = (int)local_48[0][1] + 1;
  }
  plVar7 = *(long **)(this + 0x110);
  *(long **)(this + 0x110) = local_48[0];
  if ((plVar7 != (long *)0x0) &&
     (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  if ((local_48[0] != (long *)0x0) &&
     (iVar3 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48[0] + 8))();
  }
  if (local_50 + -3 != &DAT_007fd2e0) {
    plVar7 = local_50 + -1;
    do {
      lVar5 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = (int)lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar5 < 1) {
      operator_delete(local_50 + -3);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShootingMonsterControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:157439-157457 (impl)
// address: 0x00214175
void __thiscall
Caver::ShootingMonsterControllerComponent::StartMovingToDirection
          (ShootingMonsterControllerComponent *this,int param_1)

{
  EntityComponent *this_00;
  
  if (*(int *)(this + 0x108) != param_1) {
    this_00 = *(EntityComponent **)(this + 0x80);
    *(int *)(this + 0x108) = param_1;
    if (this_00 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(EntityComponent **)(this + 0x80);
    }
    EntityComponent::SetFacingDirection(this_00,param_1);
    *(undefined4 *)(this + 0x120) = 0;
  }
  return;
}


// Caver::ShootingMonsterControllerComponent::Shoot()
// source: libswordigo_v1.4.12.so.c:157463-157481 (impl)
// address: 0x002141a9
void __thiscall
Caver::ShootingMonsterControllerComponent::Shoot(ShootingMonsterControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(this + 0xf8);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar1 = *(long **)(this + 0xf8);
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  *(undefined4 *)(lVar2 + 0xc) = 0;
  *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x100;
  *(undefined2 *)(this + 0x11c) = 1;
  *(undefined4 *)(this + 0x118) = 0;
  return;
}


// Caver::ShootingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:157487-157757 (impl)
// address: 0x002141e5
void __thiscall
Caver::ShootingMonsterControllerComponent::Update
          (ShootingMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long *plVar5;
  EntityComponent *pEVar6;
  SceneObject *this_00;
  long *plVar7;
  Vector2 *pVVar8;
  int iVar9;
  long lVar10;
  code *pcVar11;
  undefined4 in_register_00005004;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_a0;
  undefined8 local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_0039d198;
  lVar10 = *(long *)(this + 0x98);
  if (lVar10 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar10 = *(long *)(this + 0x98);
    if (lVar10 == 0) goto LAB_0039d198;
  }
  if (*(long *)(this + 0x100) == 0) goto LAB_0039d198;
  plVar5 = *(long **)(lVar10 + 0xa0);
  if (plVar5 == (long *)0x0) {
    plVar5 = *(long **)(this + 0x100);
    if (plVar5 != (long *)0x0) {
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 2;
    }
    plVar7 = *(long **)(lVar10 + 0xa0);
    *(long **)(lVar10 + 0xa0) = plVar5;
    if ((plVar7 != (long *)0x0) &&
       (iVar9 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar7 + 8))();
    }
    if ((plVar5 != (long *)0x0) &&
       (iVar9 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar9, iVar9 == 0)) {
      lVar10 = *plVar5;
      goto LAB_0039cc60;
    }
  }
  else if ((int)plVar5[1] == 0) {
    lVar10 = *plVar5;
LAB_0039cc60:
    (**(code **)(lVar10 + 8))(plVar5);
  }
  if (*(int *)(this + 0x108) == 0) {
    pEVar6 = *(EntityComponent **)(this + 0x80);
    if (pEVar6 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar6 = *(EntityComponent **)(this + 0x80);
      iVar9 = *(int *)(this + 0x108);
    }
    else {
      iVar9 = 0;
    }
    iVar1 = *(int *)(pEVar6 + 0x70);
    if (iVar9 != iVar1) {
      *(int *)(this + 0x108) = iVar1;
      if (pEVar6 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar6 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(pEVar6,iVar1);
      *(undefined4 *)(this + 0x120) = 0;
    }
  }
  if (this[0x11c] == (ShootingMonsterControllerComponent)0x0) {
    *(float *)(this + 0x118) = *(float *)(this + 0x118) + param_1;
    *(float *)(this + 0x120) = *(float *)(this + 0x120) + param_1;
    plVar5 = (long *)MonsterControllerComponent::FindNearestEnemy
                               ((MonsterControllerComponent *)this);
    if (plVar5 == (long *)0x0) {
      bVar3 = false;
LAB_0039cef4:
      bVar4 = false;
LAB_0039cef8:
      fVar12 = *(float *)(this + 0x120);
    }
    else {
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      fVar12 = *(float *)(plVar5 + 0xe);
      fVar13 = *(float *)((long)plVar5 + 0x74);
      pEVar6 = *(EntityComponent **)(this + 0x80);
      fVar15 = *(float *)(*(long *)(this + 0x28) + 0x70);
      fVar14 = *(float *)(*(long *)(this + 0x28) + 0x74);
      if (pEVar6 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar6 = *(EntityComponent **)(this + 0x80);
      }
      iVar9 = *(int *)(pEVar6 + 0x70);
      fVar12 = fVar12 - fVar15;
      fVar15 = fVar12 * (float)iVar9;
      bVar3 = 0.0 < fVar15;
      if (300.0 <= ABS(fVar12)) goto LAB_0039cef4;
      bVar4 = ABS(fVar13 - fVar14) < 100.0;
      if (((fVar15 <= 0.0) && (1.2 < *(float *)(this + 0x120))) && (bVar4)) {
        if (pEVar6 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          pEVar6 = *(EntityComponent **)(this + 0x80);
          iVar9 = *(int *)(pEVar6 + 0x70);
        }
        if (*(int *)(this + 0x108) + iVar9 != 0) {
          *(int *)(this + 0x108) = -iVar9;
          if (pEVar6 == (EntityComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            pEVar6 = *(EntityComponent **)(this + 0x80);
          }
          EntityComponent::SetFacingDirection(pEVar6,-iVar9);
          *(undefined4 *)(this + 0x120) = 0;
        }
      }
      if ((!bVar4 || fVar15 <= 0.0) || (*(float *)(this + 0x118) <= 2.0)) goto LAB_0039cef8;
      fVar12 = *(float *)(this + 0x120);
      if (0.6 < fVar12) {
        plVar7 = *(long **)(this + 0xf8);
        if (plVar7 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
          plVar7 = *(long **)(this + 0xf8);
        }
        lVar10 = (**(code **)(*plVar7 + 0x108))();
        *(undefined4 *)(lVar10 + 0xc) = 0;
        *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x100;
        *(undefined2 *)(this + 0x11c) = 1;
        *(undefined4 *)(this + 0x118) = 0;
        goto LAB_0039cef8;
      }
    }
    if (((1.2 < fVar12) && (!(bool)(bVar3 & bVar4))) && (*(int *)(this + 0xa8) != 0)) {
      if (*(float *)(this + 0xb8) <= *(float *)(*(long *)(this + 0x28) + 0x70)) {
        if ((*(float *)(this + 0xb8) + *(float *)(this + 0xc0) <
             *(float *)(*(long *)(this + 0x28) + 0x70)) && (*(int *)(this + 0x108) != -1)) {
          pEVar6 = *(EntityComponent **)(this + 0x80);
          *(undefined4 *)(this + 0x108) = 0xffffffff;
          if (pEVar6 == (EntityComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            pEVar6 = *(EntityComponent **)(this + 0x80);
          }
          EntityComponent::SetFacingDirection(pEVar6,-1);
          goto LAB_0039cfac;
        }
      }
      else if (*(int *)(this + 0x108) != 1) {
        pEVar6 = *(EntityComponent **)(this + 0x80);
        *(undefined4 *)(this + 0x108) = 1;
        if (pEVar6 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          pEVar6 = *(EntityComponent **)(this + 0x80);
        }
        EntityComponent::SetFacingDirection(pEVar6,1);
LAB_0039cfac:
        *(undefined4 *)(this + 0x120) = 0;
      }
    }
    if ((plVar5 != (long *)0x0) &&
       (iVar9 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
LAB_0039d100:
    if (this[0x11c] == (ShootingMonsterControllerComponent)0x0) goto LAB_0039d11c;
    plVar5 = *(long **)(this + 0x80);
joined_r0x0039d110:
    fVar13 = 0.0;
    fVar12 = 0.0;
    if (plVar5 != (long *)0x0) goto LAB_0039d114;
LAB_0039d138:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar5 = *(long **)(this + 0x80);
    *(float *)(plVar5 + 0x16) = fVar12;
    if (plVar5 != (long *)0x0) goto LAB_0039d154;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar5 = *(long **)(this + 0x80);
    *(undefined4 *)((long)plVar5 + 0xb4) = 0x44bb8000;
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar5 = *(long **)(this + 0x80);
    }
  }
  else {
    if (this[0x11d] == (ShootingMonsterControllerComponent)0x0) {
      plVar5 = *(long **)(this + 0xf8);
      if (plVar5 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        plVar5 = *(long **)(this + 0xf8);
      }
      lVar10 = (**(code **)(*plVar5 + 0x108))();
      if (6 < *(int *)(lVar10 + 0x10)) {
        this_00 = operator_new(0x128);
        SceneObject::SceneObject(this_00);
        SceneObject::InitWithTemplate(this_00,(intrusive_ptr *)(this + 0x110));
        SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
        if ((0.0001 < ABS((float)local_90 - *(float *)(this_00 + 0x70))) ||
           (0.0001 < ABS(local_90._4_4_ - *(float *)(this_00 + 0x74)))) {
          *(float *)(this_00 + 0x70) = (float)local_90;
          *(float *)(this_00 + 0x74) = local_90._4_4_;
          if (this_00[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(this_00);
            this_00[0xb4] = (SceneObject)0x1;
          }
        }
        pVVar8 = *(Vector2 **)(this + 0x28);
        local_90 = (SceneObject *)0x3f800000;
        *(undefined4 *)(this_00 + 0x78) = *(undefined4 *)(pVVar8 + 0x78);
        SceneObject::WorldDirectionFromLocalDirection(pVVar8);
        *(ulong *)(this_00 + 0x68) =
             CONCAT44((float)((ulong)local_a0 >> 0x20) * 250.0,(float)local_a0 * 250.0);
        plVar5 = *(long **)(*(long *)(this + 0x28) + 0x20);
        pcVar11 = *(code **)(*plVar5 + 0x28);
        *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
        local_90 = this_00;
        (*pcVar11)(plVar5,&local_90);
        if ((local_90 != (SceneObject *)0x0) &&
           (iVar9 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar9 + -1, iVar9 + -1 == 0)) {
          (**(code **)(*(long *)local_90 + 8))();
        }
        this[0x11d] = (ShootingMonsterControllerComponent)0x1;
      }
    }
    plVar5 = *(long **)(this + 0xf8);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar5 = *(long **)(this + 0xf8);
    }
    lVar10 = (**(code **)(*plVar5 + 0x108))();
    if ((*(char *)(lVar10 + 0x2c) != '\0') ||
       (*(float *)(lVar10 + 0xc) <= *(float *)(lVar10 + 0x28) + -0.0001)) goto LAB_0039d100;
    *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x101;
    this[0x11c] = (ShootingMonsterControllerComponent)0x0;
LAB_0039d11c:
    if (*(int *)(this + 0x108) == 0) {
      plVar5 = *(long **)(this + 0x80);
      goto joined_r0x0039d110;
    }
    fVar13 = *(float *)(this + 200) * (float)*(int *)(this + 0x108);
    plVar5 = *(long **)(this + 0x80);
    fVar12 = fVar13;
    if (plVar5 == (long *)0x0) goto LAB_0039d138;
LAB_0039d114:
    *(float *)(plVar5 + 0x16) = fVar13;
LAB_0039d154:
    *(undefined4 *)((long)plVar5 + 0xb4) = 0x44bb8000;
  }
  (**(code **)(*plVar5 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar5 = *(long **)(this + 0x98);
  if (plVar5 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar5 = *(long **)(this + 0x98);
  }
  (**(code **)(*plVar5 + 200))(CONCAT44(in_register_00005004,param_1));
LAB_0039d198:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ShootingMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:157776-157801 (impl)
// address: 0x0021469d
undefined8 __thiscall
Caver::ShootingMonsterControllerComponent::HandleMessage
          (ShootingMonsterControllerComponent *this,int param_1,void *param_2)

{
  EntityComponent *this_00;
  int iVar1;
  
  if ((param_1 == 0x15) && (*(float *)((long)param_2 + 0x2c) <= 0.7)) {
    iVar1 = -1;
    if (0.0 <= *(float *)((long)param_2 + 0x28)) {
      iVar1 = 1;
    }
    if (*(int *)(this + 0x108) != iVar1) {
      this_00 = *(EntityComponent **)(this + 0x80);
      *(int *)(this + 0x108) = iVar1;
      if (this_00 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(this_00,iVar1);
      *(undefined4 *)(this + 0x120) = 0;
    }
  }
  return 0;
}


// Caver::ShootingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:157881-157885 (impl)
undefined8 Caver::ShootingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ShootingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:157891-157897 (impl)
bool __thiscall
Caver::ShootingMonsterControllerComponent::ImplementsInterface
          (ShootingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::ShootingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:157903-157913 (impl)
void __thiscall
Caver::ShootingMonsterControllerComponent::RegisterInterfaces
          (ShootingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ShootingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:157940-157944 (impl)
code * Caver::ShootingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ShootingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231412-231416 (impl)
// address: 0x0024a661
void Caver::Proto::ShootingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231422-231429 (impl)
// address: 0x0024a665
long Caver::Proto::ShootingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ShootingMonsterControllerComponent::ShootingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:276341-276351 (impl)
// address: 0x0026584d
void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::ShootingMonsterControllerComponent
          (ShootingMonsterControllerComponent *this)

{
                    // catch() { ... } // from try @ 00427240 with catch @ 00427b68
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__ShootingMonsterControllerComponent_007c8eb0;
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:276357-276365 (impl)
// address: 0x00265869
void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::SharedCtor
          (ShootingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:276459-276463 (impl)
// address: 0x00265961
void Caver::Proto::ShootingMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:276516-276526 (impl)
// address: 0x002659c1
void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::Clear(ShootingMonsterControllerComponent *this)

{
  if (this[0x14] != (ShootingMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:276532-276637 (impl)
// address: 0x002659d1
void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::MergePartialFromCodedStream
          (ShootingMonsterControllerComponent *this,CodedInputStream *param_1)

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
  
                    // catch() { ... } // from try @ 00427010 with catch @ 00427d68
                    // catch() { ... } // from try @ 00426fac with catch @ 00427d6c
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00427d88:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00427dc8;
LAB_00427eec:
      uVar5 = 1;
      goto LAB_00427ef8;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00427eec;
LAB_00427dc8:
    iVar3 = (int)(uVar6 >> 3);
                    // catch() { ... } // from try @ 00426f74 with catch @ 00427dd0
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00427df0;
        goto LAB_00427ea4;
      }
LAB_00427e40:
      if (((uint)uVar6 & 7) == 4) goto LAB_00427eec;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00427ef4:
        uVar5 = 0;
        goto LAB_00427ef8;
      }
      goto LAB_00427d88;
    }
    if ((uVar6 & 7) != 0) goto LAB_00427e40;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00427ef4;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00427df0:
        if ((char)*pbVar8 < '\0') goto LAB_00427ea4;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00427ea4:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00427ef4;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00427ef8:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}


// Caver::Proto::ShootingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:276642-276661 (impl)
// const

void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::SerializeWithCachedSizes
          (ShootingMonsterControllerComponent *this,CodedOutputStream *param_1)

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
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
  return;
}


// Caver::Proto::ShootingMonsterControllerComponent::Swap(Caver::Proto::ShootingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:276765-276817 (impl)
// address: 0x00265bab
void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::Swap
          (ShootingMonsterControllerComponent *this,ShootingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
                    // try { // try from 0042807c to 0052808b has its CatchHandler @ 0042810c
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
                    // try { // try from 0042808c to 0052817f has its CatchHandler @ 00428040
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



// Caver::Proto::ShootingMonsterControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::ShootingMonsterControllerComponent::GetTypeName
          (ShootingMonsterControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 0042807c with catch @ 0042810c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::BatMonsterControllerComponent::BatMonsterControllerComponent()



