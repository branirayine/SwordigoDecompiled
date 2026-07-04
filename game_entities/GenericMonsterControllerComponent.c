// Caver::GenericMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99366-99374 (impl)
GenericMonsterControllerComponent * Caver::GenericMonsterControllerComponent::Create(void)

{
  GenericMonsterControllerComponent *this;
  
  this = operator_new(0x120);
  GenericMonsterControllerComponent(this);
  return this;
}


// Caver::GenericMonsterControllerComponent::GenericMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:152710-152763 (impl)
// address: 0x00210f21
void __thiscall
Caver::GenericMonsterControllerComponent::GenericMonsterControllerComponent
          (GenericMonsterControllerComponent *this)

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
  *(undefined ***)this = &PTR__GenericMonsterControllerComponent_007c1b30;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1c88;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1c48;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x10c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(this + 0x118) = 0;
  FUN_00666bb8(local_68,"walkAnimation",auStack_70);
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
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GenericMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:152898-152906 (impl)
// address: 0x00211125
void Caver::GenericMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::GenericMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:152981-152989 (impl)
// address: 0x0021114f
void __thiscall
Caver::GenericMonsterControllerComponent::Prepare(GenericMonsterControllerComponent *this)

{
  MonsterControllerComponent::Prepare((MonsterControllerComponent *)this);
  SceneObject::GetComponentsWithInterface<>(*(SceneObject **)(this + 0x28),(vector *)(this + 0xe8));
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(this + 200);
  return;
}


// Caver::GenericMonsterControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:153053-153080 (impl)
// address: 0x0021123d
void __thiscall
Caver::GenericMonsterControllerComponent::StartMovingToDirection
          (GenericMonsterControllerComponent *this,int param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  if (*(int *)(this + 0x108) != param_1) {
    lVar3 = *(long *)(this + 0x80);
    *(int *)(this + 0x108) = param_1;
    *(undefined4 *)(this + 0x10c) = 0;
    if (lVar3 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar3 = *(long *)(this + 0x80);
    }
    plVar2 = *(long **)(this + 0xe0);
    iVar1 = *(int *)(lVar3 + 0x70);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar2 = *(long **)(this + 0xe0);
    }
    lVar3 = (**(code **)(*plVar2 + 0x108))();
    *(bool *)(lVar3 + 0x39) = iVar1 != param_1;
  }
  return;
}


// Caver::GenericMonsterControllerComponent::SetFacingDirection(int)
// source: libswordigo_v1.4.12.so.c:153086-153124 (impl)
// address: 0x00211293
void __thiscall
Caver::GenericMonsterControllerComponent::SetFacingDirection
          (GenericMonsterControllerComponent *this,int param_1)

{
  int iVar1;
  int iVar2;
  EntityComponent *this_00;
  long *plVar3;
  long lVar4;
  
  this_00 = *(EntityComponent **)(this + 0x80);
  if (this_00 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_00 = *(EntityComponent **)(this + 0x80);
  }
  if (*(int *)(this_00 + 0x70) != param_1) {
    if (this_00 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(EntityComponent **)(this + 0x80);
    }
    EntityComponent::SetFacingDirection(this_00,param_1);
    lVar4 = *(long *)(this + 0x80);
    iVar1 = *(int *)(this + 0x108);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar4 = *(long *)(this + 0x80);
    }
    plVar3 = *(long **)(this + 0xe0);
    iVar2 = *(int *)(lVar4 + 0x70);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar3 = *(long **)(this + 0xe0);
    }
    lVar4 = (**(code **)(*plVar3 + 0x108))();
    *(bool *)(lVar4 + 0x39) = iVar1 != iVar2;
  }
  return;
}


// Caver::GenericMonsterControllerComponent::SetCurrentMoveSpeed(float)
// source: libswordigo_v1.4.12.so.c:153130-153149 (impl)
// address: 0x00211309
void __thiscall
Caver::GenericMonsterControllerComponent::SetCurrentMoveSpeed
          (GenericMonsterControllerComponent *this,float param_1)

{
  long *plVar1;
  long lVar2;
  
  if (0.001 < ABS(param_1 - *(float *)(this + 0x114))) {
    plVar1 = *(long **)(this + 0xe0);
    *(float *)(this + 0x114) = param_1;
    if (plVar1 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar1 = *(long **)(this + 0xe0);
    }
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    *(float *)(lVar2 + 0x34) = *(float *)(this + 0x114) / *(float *)(this + 200);
  }
  return;
}


// Caver::GenericMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:153155-153569 (impl)
// address: 0x00211361
void __thiscall
Caver::GenericMonsterControllerComponent::Update
          (GenericMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  AttackComponent *this_00;
  float fVar10;
  undefined4 in_register_00005004;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  long *local_70;
  long local_68;
  
  uVar11 = CONCAT44(in_register_00005004,param_1);
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_00397f44;
  lVar9 = *(long *)(this + 0x98);
  if (lVar9 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar9 = *(long *)(this + 0x98);
    if (lVar9 == 0) goto LAB_00397f44;
  }
  plVar4 = *(long **)(lVar9 + 0xa0);
  if (plVar4 == (long *)0x0) {
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar4 = *(long **)(this + 0xe0);
      if (plVar4 == (long *)0x0) goto LAB_003977d0;
      lVar9 = *(long *)(this + 0x98);
      if (lVar9 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        plVar4 = *(long **)(this + 0xe0);
        lVar9 = *(long *)(this + 0x98);
        if (plVar4 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar4 = *(long **)(this + 0xe0);
        }
      }
    }
    plVar4 = (long *)(**(code **)(*plVar4 + 0x108))();
    if (plVar4 != (long *)0x0) {
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 2;
    }
    plVar7 = *(long **)(lVar9 + 0xa0);
    *(long **)(lVar9 + 0xa0) = plVar4;
    if ((plVar7 != (long *)0x0) &&
       (iVar8 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar8, iVar8 == 0)) {
      (**(code **)(*plVar7 + 8))();
    }
    if ((plVar4 != (long *)0x0) &&
       (iVar8 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar8, iVar8 == 0)) {
      lVar9 = *plVar4;
      goto LAB_003977c8;
    }
  }
  else if ((int)plVar4[1] == 0) {
    lVar9 = *plVar4;
LAB_003977c8:
    (**(code **)(lVar9 + 8))(plVar4);
  }
LAB_003977d0:
  *(float *)(this + 0x10c) = *(float *)(this + 0x10c) + param_1;
  if (*(int *)(this + 0x108) == 0) {
    lVar9 = *(long *)(this + 0x80);
    if (lVar9 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar9 = *(long *)(this + 0x80);
      iVar8 = *(int *)(this + 0x108);
    }
    else {
      iVar8 = 0;
    }
    iVar1 = *(int *)(lVar9 + 0x70);
    if (iVar8 != iVar1) {
      *(int *)(this + 0x108) = iVar1;
      *(undefined4 *)(this + 0x10c) = 0;
      iVar8 = iVar1;
      if (lVar9 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        iVar8 = *(int *)(*(long *)(this + 0x80) + 0x70);
      }
      plVar4 = *(long **)(this + 0xe0);
      if (plVar4 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar4 = *(long **)(this + 0xe0);
      }
      lVar9 = (**(code **)(*plVar4 + 0x108))();
      *(bool *)(lVar9 + 0x39) = iVar8 != iVar1;
    }
  }
  lVar9 = *(long *)(this + 0x80);
  if (lVar9 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar9 = *(long *)(this + 0x80);
  }
  plVar4 = *(long **)(this + 0x118);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(lVar9 + 0x80);
  if (plVar4 == (long *)0x0) {
    lVar9 = MonsterControllerComponent::FindNearestEnemy((MonsterControllerComponent *)this);
    if (lVar9 != 0) {
      fVar10 = 300.0;
      fVar12 = *(float *)(*(long *)(this + 0x28) + 0x70);
      if ((*(int *)(this + 0xa8) != 0) &&
         ((fVar12 < *(float *)(this + 0xb8) ||
          (*(float *)(this + 0xb8) + *(float *)(this + 0xc0) < fVar12)))) {
        fVar10 = 150.0;
      }
      fVar12 = *(float *)(lVar9 + 0x70) - fVar12;
      fVar13 = *(float *)(lVar9 + 0x74) - *(float *)(*(long *)(this + 0x28) + 0x74);
      if (fVar12 * fVar12 + fVar13 * fVar13 <= fVar10 * fVar10) {
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
        plVar4 = *(long **)(this + 0x118);
        *(long *)(this + 0x118) = lVar9;
        if ((plVar4 != (long *)0x0) &&
           (iVar8 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar8, iVar8 == 0)) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
        *(undefined4 *)(this + 0x10c) = 0x7f7fffff;
      }
    }
LAB_00397a38:
    lVar9 = *(long *)(this + 0x100);
    if (lVar9 != 0) goto LAB_00397a48;
LAB_00397a40:
    if (*(long *)(this + 0x118) != 0) goto LAB_00397a48;
LAB_00397d3c:
    if ((*(int *)(this + 0xa8) != 0) && (1.2 < *(float *)(this + 0x10c))) {
      lVar9 = *(long *)(this + 0x80);
      if (lVar9 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar9 = *(long *)(this + 0x80);
      }
      if (((*(float *)(lVar9 + 0x80) < 0.1) && (0.0 < *(float *)(lVar9 + 0x8c))) &&
         (*(char *)(lVar9 + 0x90) == '\0')) {
        if (*(float *)(this + 0xb8) <= *(float *)(*(long *)(this + 0x28) + 0x70)) {
          if ((*(float *)(this + 0xb8) + *(float *)(this + 0xc0) <
               *(float *)(*(long *)(this + 0x28) + 0x70)) &&
             (SetFacingDirection(this,-1), *(int *)(this + 0x108) != -1)) {
            lVar9 = *(long *)(this + 0x80);
            *(undefined8 *)(this + 0x108) = 0xffffffff;
            if (lVar9 == 0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
              lVar9 = *(long *)(this + 0x80);
            }
            plVar4 = *(long **)(this + 0xe0);
            iVar8 = *(int *)(lVar9 + 0x70);
            if (plVar4 == (long *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
              plVar4 = *(long **)(this + 0xe0);
            }
            lVar9 = *plVar4;
            bVar3 = iVar8 == -1;
            goto LAB_00398084;
          }
        }
        else {
          SetFacingDirection(this,1);
          if (*(int *)(this + 0x108) != 1) {
            lVar9 = *(long *)(this + 0x80);
            *(undefined8 *)(this + 0x108) = 1;
            if (lVar9 == 0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
              lVar9 = *(long *)(this + 0x80);
            }
            plVar4 = *(long **)(this + 0xe0);
            iVar8 = *(int *)(lVar9 + 0x70);
            if (plVar4 == (long *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
              plVar4 = *(long **)(this + 0xe0);
            }
            lVar9 = *plVar4;
            bVar3 = iVar8 == 1;
LAB_00398084:
            lVar9 = (**(code **)(lVar9 + 0x108))();
            *(bool *)(lVar9 + 0x39) = !bVar3;
          }
        }
      }
    }
    fVar10 = *(float *)(this + 200);
    fVar12 = *(float *)(this + 0x114);
    fVar13 = fVar10 - fVar12;
  }
  else {
    if (*(long *)(this + 0x100) != 0) goto LAB_00397a38;
    fVar10 = 400.0;
    fVar12 = *(float *)(*(long *)(this + 0x28) + 0x70);
    if ((*(int *)(this + 0xa8) != 0) &&
       ((fVar12 < *(float *)(this + 0xb8) + -300.0 ||
        (*(float *)(this + 0xb8) + *(float *)(this + 0xc0) + 300.0 < fVar12)))) {
      fVar10 = 200.0;
    }
    fVar13 = *(float *)((long)plVar4 + 0x74) - *(float *)(*(long *)(this + 0x28) + 0x74);
    if ((*(float *)(plVar4 + 0xe) - fVar12) * (*(float *)(plVar4 + 0xe) - fVar12) + fVar13 * fVar13
        <= fVar10 * fVar10) goto LAB_00397a38;
    *(undefined8 *)(this + 0x118) = 0;
    iVar8 = (int)plVar4[1] + -1;
    *(int *)(plVar4 + 1) = iVar8;
    if (iVar8 != 0) goto LAB_00397a38;
    (**(code **)(*plVar4 + 8))();
    lVar9 = *(long *)(this + 0x100);
    if (lVar9 == 0) goto LAB_00397a40;
LAB_00397a48:
    plVar4 = *(long **)(this + 0xe8);
    plVar7 = *(long **)(this + 0xf0);
    if (plVar4 != plVar7) {
      do {
        (**(code **)(*(long *)*plVar4 + 200))(uVar11);
        if (((*(long *)(this + 0x100) == 0) && (*(long *)(this + 0x118) != 0)) &&
           (this_00 = (AttackComponent *)*plVar4,
           *(float *)(this_00 + 0x104) < *(float *)(this_00 + 0x110))) {
          plVar5 = *(long **)(this + 0xe0);
          *(AttackComponent **)(this + 0x100) = this_00;
          if (plVar5 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
            plVar5 = *(long **)(this + 0xe0);
          }
          local_70 = (long *)(**(code **)(*plVar5 + 0x108))();
          if (local_70 != (long *)0x0) {
            *(int *)(local_70 + 1) = (int)local_70[1] + 1;
          }
          AttackComponent::StartAttack
                    (this_00,(intrusive_ptr *)&local_70,*(SceneObject **)(this + 0x118));
          if ((local_70 == (long *)0x0) ||
             (iVar8 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar8, iVar8 != 0)) {
            plVar5 = *(long **)(this + 0xe0);
          }
          else {
            (**(code **)(*local_70 + 8))();
            plVar5 = *(long **)(this + 0xe0);
          }
          if (plVar5 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
            plVar5 = *(long **)(this + 0xe0);
          }
          lVar9 = (**(code **)(*plVar5 + 0x108))();
          *(undefined1 *)(lVar9 + 0x38) = 0;
          lVar9 = *(long *)(this + 0x98);
          if (lVar9 == 0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
            lVar9 = *(long *)(this + 0x98);
          }
          plVar5 = *(long **)(*plVar4 + 0xf8);
          if (plVar5 != (long *)0x0) {
            *(int *)(plVar5 + 1) = (int)plVar5[1] + 3;
          }
          plVar6 = *(long **)(lVar9 + 0xa0);
          *(long **)(lVar9 + 0xa0) = plVar5;
          if ((plVar6 != (long *)0x0) &&
             (iVar8 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar8, iVar8 == 0)) {
            (**(code **)(*plVar6 + 8))();
          }
          if (plVar5 != (long *)0x0) {
            iVar8 = (int)plVar5[1] + -1;
            *(int *)(plVar5 + 1) = iVar8;
            if (iVar8 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
            iVar8 = (int)plVar5[1] + -1;
            *(int *)(plVar5 + 1) = iVar8;
            if (iVar8 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
        }
        plVar4 = plVar4 + 1;
      } while (plVar7 != plVar4);
      lVar9 = *(long *)(this + 0x100);
    }
    if ((lVar9 == 0) || (*(char *)(lVar9 + 0x100) != '\0')) {
      lVar9 = *(long *)(this + 0x118);
    }
    else {
      plVar4 = *(long **)(this + 0xe0);
      if (plVar4 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar4 = *(long **)(this + 0xe0);
      }
      lVar9 = (**(code **)(*plVar4 + 0x108))();
      *(undefined1 *)(lVar9 + 0x38) = 1;
      lVar9 = *(long *)(this + 0x98);
      if (lVar9 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar9 = *(long *)(this + 0x98);
      }
      plVar4 = *(long **)(this + 0xe0);
      if (plVar4 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar4 = *(long **)(this + 0xe0);
      }
      plVar4 = (long *)(**(code **)(*plVar4 + 0x108))();
      if (plVar4 != (long *)0x0) {
        *(int *)(plVar4 + 1) = (int)plVar4[1] + 2;
      }
      plVar7 = *(long **)(lVar9 + 0xa0);
      *(long **)(lVar9 + 0xa0) = plVar4;
      if ((plVar7 != (long *)0x0) &&
         (iVar8 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar8, iVar8 == 0)) {
        (**(code **)(*plVar7 + 8))();
      }
      if ((plVar4 != (long *)0x0) &&
         (iVar8 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar8, iVar8 == 0)) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
      *(undefined8 *)(this + 0x100) = 0;
      lVar9 = *(long *)(this + 0x118);
    }
    if (lVar9 == 0) goto LAB_00397d3c;
    fVar10 = *(float *)(lVar9 + 0x70) - *(float *)(*(long *)(this + 0x28) + 0x70);
    iVar8 = -1;
    if (0.0 <= fVar10) {
      iVar8 = 1;
    }
    SetFacingDirection(this,iVar8);
    if (1.2 < *(float *)(this + 0x10c)) {
      fVar10 = ABS(fVar10);
      if (100.0 <= fVar10) {
        if ((150.0 < fVar10) && (*(int *)(this + 0x108) != iVar8)) {
          lVar9 = *(long *)(this + 0x80);
          goto LAB_00397ddc;
        }
      }
      else if (*(int *)(this + 0x108) + iVar8 != 0) {
        lVar9 = *(long *)(this + 0x80);
        iVar8 = -iVar8;
LAB_00397ddc:
        *(int *)(this + 0x108) = iVar8;
        *(undefined4 *)(this + 0x10c) = 0;
        if (lVar9 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar9 = *(long *)(this + 0x80);
        }
        plVar4 = *(long **)(this + 0xe0);
        iVar1 = *(int *)(lVar9 + 0x70);
        if (plVar4 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar4 = *(long **)(this + 0xe0);
        }
        lVar9 = (**(code **)(*plVar4 + 0x108))();
        *(bool *)(lVar9 + 0x39) = iVar1 != iVar8;
      }
    }
    lVar9 = *(long *)(this + 0x80);
    iVar8 = *(int *)(this + 0x108);
    if (lVar9 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar9 = *(long *)(this + 0x80);
    }
    fVar12 = *(float *)(this + 0x114);
    fVar10 = *(float *)(this + 200) *
             *(float *)(&DAT_00689174 + (ulong)(iVar8 == *(int *)(lVar9 + 0x70)) * 4);
    fVar13 = fVar10 - fVar12;
  }
  if (0.001 < ABS(fVar13)) {
    plVar4 = *(long **)(this + 0xe0);
    *(float *)(this + 0x114) = fVar10;
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar4 = *(long **)(this + 0xe0);
    }
    lVar9 = (**(code **)(*plVar4 + 0x108))();
    fVar12 = *(float *)(this + 0x114);
    *(float *)(lVar9 + 0x34) = fVar12 / *(float *)(this + 200);
  }
  fVar10 = 0.0;
  if ((*(long *)(this + 0x100) == 0) && (fVar10 = 0.0, *(int *)(this + 0x108) != 0)) {
    fVar10 = fVar12 * (float)*(int *)(this + 0x108);
  }
  plVar4 = *(long **)(this + 0x80);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar4 = *(long **)(this + 0x80);
    *(float *)(plVar4 + 0x16) = fVar10;
    if (plVar4 != (long *)0x0) goto LAB_00397f04;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar4 = *(long **)(this + 0x80);
    *(undefined4 *)((long)plVar4 + 0xb4) = 0x44480000;
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar4 = *(long **)(this + 0x80);
    }
  }
  else {
    *(float *)(plVar4 + 0x16) = fVar10;
LAB_00397f04:
    *(undefined4 *)((long)plVar4 + 0xb4) = 0x44480000;
  }
  (**(code **)(*plVar4 + 200))(uVar11);
  plVar4 = *(long **)(this + 0x98);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar4 = *(long **)(this + 0x98);
  }
  (**(code **)(*plVar4 + 200))(uVar11);
LAB_00397f44:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GenericMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:153588-153623 (impl)
// address: 0x002119d9
undefined8 __thiscall
Caver::GenericMonsterControllerComponent::HandleMessage
          (GenericMonsterControllerComponent *this,int param_1,void *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  
  if (((param_1 == 0x15) && (*(float *)((long)param_2 + 0x2c) <= 0.7)) &&
     (-0.9 < *(float *)((long)param_2 + 0x2c))) {
    iVar4 = -1;
    if (0.0 <= *(float *)((long)param_2 + 0x28)) {
      iVar4 = 1;
    }
    if (*(int *)(this + 0x108) != iVar4) {
      lVar3 = *(long *)(this + 0x80);
      *(int *)(this + 0x108) = iVar4;
      *(undefined4 *)(this + 0x10c) = 0;
      if (lVar3 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar3 = *(long *)(this + 0x80);
      }
      plVar2 = *(long **)(this + 0xe0);
      iVar1 = *(int *)(lVar3 + 0x70);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      *(bool *)(lVar3 + 0x39) = iVar1 != iVar4;
    }
  }
  return 0;
}


// Caver::GenericMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:153709-153713 (impl)
undefined8 Caver::GenericMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::GenericMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:153719-153725 (impl)
bool __thiscall
Caver::GenericMonsterControllerComponent::ImplementsInterface
          (GenericMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::GenericMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:153731-153741 (impl)
void __thiscall
Caver::GenericMonsterControllerComponent::RegisterInterfaces
          (GenericMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::GenericMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:153768-153772 (impl)
code * Caver::GenericMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::GenericMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231504-231508 (impl)
// address: 0x0024a721
void Caver::Proto::GenericMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231514-231521 (impl)
// address: 0x0024a725
long Caver::Proto::GenericMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GenericMonsterControllerComponent::GenericMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:278277-278292 (impl)
// address: 0x00266791
void __thiscall
Caver::Proto::GenericMonsterControllerComponent::GenericMonsterControllerComponent
          (GenericMonsterControllerComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
                    // try { // try from 00429268 to 00529273 has its CatchHandler @ 00429624
  *(undefined ***)this = &PTR__GenericMonsterControllerComponent_007c9090;
  *(undefined8 *)(this + 8) = 0;
  return;
}



// Caver::Proto::GenericMonsterControllerComponent::SharedCtor()



// Caver::Proto::GenericMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:278293-278300 (impl)
// address: 0x002667a9
void __thiscall
Caver::Proto::GenericMonsterControllerComponent::SharedCtor(GenericMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:278382-278386 (impl)
// address: 0x00266889
void Caver::Proto::GenericMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:278436-278445 (impl)
// address: 0x002668e9
void __thiscall
Caver::Proto::GenericMonsterControllerComponent::Clear(GenericMonsterControllerComponent *this)

{
  if (this[0x10] != (GenericMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:278451-278519 (impl)
// address: 0x002668f9
void __thiscall
Caver::Proto::GenericMonsterControllerComponent::MergePartialFromCodedStream
          (GenericMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar4 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 8) goto LAB_004294d0;
LAB_00429498:
      if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
        uVar6 = 1;
        goto LAB_0042954c;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar5 & 1) == 0) {
LAB_00429548:
        uVar6 = 0;
        goto LAB_0042954c;
      }
    }
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 8) goto LAB_00429498;
LAB_004294d0:
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar7 <= pbVar1) || ((char)*pbVar1 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar5 & 1) != 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        goto LAB_00429510;
      }
      goto LAB_00429548;
    }
    pbVar8 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar8;
LAB_00429510:
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  } while ((pbVar8 != pbVar7) || (*(int *)(param_1 + 0x2c) == 0));
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x24] = (CodedInputStream)0x1;
LAB_0042954c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:278524-278536 (impl)
// const

void __thiscall
Caver::Proto::GenericMonsterControllerComponent::SerializeWithCachedSizes
          (GenericMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
  return;
}


// Caver::Proto::GenericMonsterControllerComponent::Swap(Caver::Proto::GenericMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:278617-278638 (impl)
// address: 0x00266a29
void __thiscall
Caver::Proto::GenericMonsterControllerComponent::Swap
          (GenericMonsterControllerComponent *this,GenericMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
                    // catch() { ... } // from try @ 00429244 with catch @ 0042965c
                    // catch() { ... } // from try @ 004291e8 with catch @ 00429660
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


