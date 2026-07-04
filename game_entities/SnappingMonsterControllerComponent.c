// Caver::SnappingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99240-99248 (impl)
SnappingMonsterControllerComponent * Caver::SnappingMonsterControllerComponent::Create(void)

{
  SnappingMonsterControllerComponent *this;
  
  this = operator_new(0x150);
  SnappingMonsterControllerComponent(this);
  return this;
}


// Caver::SnappingMonsterControllerComponent::SnappingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:159055-159187 (impl)
// address: 0x00215581
void __thiscall
Caver::SnappingMonsterControllerComponent::SnappingMonsterControllerComponent
          (SnappingMonsterControllerComponent *this)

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
  *(undefined ***)this = &PTR__SnappingMonsterControllerComponent_007c2780;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c28d8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2898;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0x100) = &PTR_Interface_007c2938;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined ***)(this + 0x118) = &PTR_Interface_007bedf8;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined ***)(this + 0x130) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  this[0x148] = (SnappingMonsterControllerComponent)0x0;
  *(undefined4 *)(this + 0x14c) = 0x7f7fffff;
  FUN_00666bb8(local_68,"standAnimation",auStack_70);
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
  FUN_00666bb8(local_68,"attackAnimation",auStack_70);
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
  FUN_00666bb8(local_68,"blendAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x66,(string *)local_68,(ComponentOutletBase *)(this + 0x100),true);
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
            ((Component *)this,0x67,(string *)local_68,(ComponentOutletBase *)(this + 0x118),true);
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
  FUN_00666bb8(local_68,"attackSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x68,(string *)local_68,(ComponentOutletBase *)(this + 0x130),true);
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


// Caver::SnappingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:159458-159466 (impl)
// address: 0x00215a9d
void Caver::SnappingMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::SnappingMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:159541-159558 (impl)
// address: 0x00215ac7
void __thiscall
Caver::SnappingMonsterControllerComponent::Prepare(SnappingMonsterControllerComponent *this)

{
  long lVar1;
  
  RegisterLibrary(this);
  lVar1 = *(long *)(this + 0x80);
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) {
      return;
    }
  }
  *(undefined1 *)(lVar1 + 0xec) = 0;
  return;
}


// Caver::SnappingMonsterControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:159565-159606 (impl)
// address: 0x00215aed
void __thiscall
Caver::SnappingMonsterControllerComponent::RegisterLibrary(SnappingMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"SnappingMonsterController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_Attack_00688ef4_2_007c28e8);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SnappingMonsterControllerComponent::Attack()
// source: libswordigo_v1.4.12.so.c:159612-159711 (impl)
// address: 0x00215b5d
void __thiscall
Caver::SnappingMonsterControllerComponent::Attack(SnappingMonsterControllerComponent *this)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  SoundEffectComponent *pSVar4;
  Component *pCVar5;
  SoundEffectComponent *this_00;
  float fVar6;
  
  plVar2 = *(long **)(this + 0xf8);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar2 = *(long **)(this + 0xf8);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  lVar3 = (**(code **)(*plVar2 + 0x108))();
  if (lVar3 != 0) {
    plVar2 = *(long **)(this + 0x110);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
      plVar2 = *(long **)(this + 0x110);
      if (plVar2 == (long *)0x0) {
        return;
      }
    }
    lVar3 = (**(code **)(*plVar2 + 0x108))();
    if (lVar3 != 0) {
      plVar2 = *(long **)(this + 0xf8);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        plVar2 = *(long **)(this + 0xf8);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      *(undefined4 *)(lVar3 + 0xc) = 0;
      plVar2 = *(long **)(this + 0x110);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
        plVar2 = *(long **)(this + 0x110);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      *(undefined1 *)(lVar3 + 0x2c) = 0;
      plVar2 = *(long **)(this + 0x110);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
        plVar2 = *(long **)(this + 0x110);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      *(undefined1 *)(lVar3 + 0x2d) = 1;
      this[0x148] = (SnappingMonsterControllerComponent)0x1;
      if ((*(long *)(this + 0x140) != 0) ||
         (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this),
         *(long *)(this + 0x140) != 0)) {
        pCVar5 = *(Component **)(this + 0x98);
        if (pCVar5 == (Component *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pCVar5 = *(Component **)(this + 0x98);
          lVar3 = *(long *)(pCVar5 + 0x80);
        }
        else {
          lVar3 = *(long *)(pCVar5 + 0x80);
        }
        if (lVar3 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar5 + 0x70),pCVar5);
          cVar1 = *(char *)(*(long *)(pCVar5 + 0x80) + 0x13e);
        }
        else {
          cVar1 = *(char *)(lVar3 + 0x13e);
        }
        if (cVar1 != '\0') {
          this_00 = *(SoundEffectComponent **)(this + 0x140);
          pSVar4 = this_00;
          if (this_00 == (SoundEffectComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
            this_00 = *(SoundEffectComponent **)(this + 0x140);
            pSVar4 = this_00;
            if (this_00 == (SoundEffectComponent *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
              pSVar4 = *(SoundEffectComponent **)(this + 0x140);
            }
          }
          plVar2 = *(long **)(this + 0xf8);
          fVar6 = *(float *)(pSVar4 + 0x84);
          if (plVar2 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
            plVar2 = *(long **)(this + 0xf8);
          }
          lVar3 = (**(code **)(*plVar2 + 0x108))();
          SoundEffectComponent::PlayWithDelay(this_00,fVar6 / *(float *)(lVar3 + 0x30));
          return;
        }
      }
    }
  }
  return;
}


// Caver::SnappingMonsterControllerComponent::StopAttacking()
// source: libswordigo_v1.4.12.so.c:159717-159751 (impl)
// address: 0x00215c91
void __thiscall
Caver::SnappingMonsterControllerComponent::StopAttacking(SnappingMonsterControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  SoundEffectComponent *this_00;
  
  plVar1 = *(long **)(this + 0x110);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
    plVar1 = *(long **)(this + 0x110);
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  *(undefined1 *)(lVar2 + 0x2c) = 1;
  plVar1 = *(long **)(this + 0x110);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
    plVar1 = *(long **)(this + 0x110);
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  *(undefined1 *)(lVar2 + 0x2d) = 1;
  this_00 = *(SoundEffectComponent **)(this + 0x140);
  this[0x148] = (SnappingMonsterControllerComponent)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  if (this_00 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    this_00 = *(SoundEffectComponent **)(this + 0x140);
    if (this_00 == (SoundEffectComponent *)0x0) {
      return;
    }
  }
  SoundEffectComponent::CancelDelayed(this_00);
  return;
}


// Caver::SnappingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:159758-159888 (impl)
// address: 0x00215cd5
void __thiscall
Caver::SnappingMonsterControllerComponent::Update
          (SnappingMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  Vector2 *pVVar5;
  ulong uVar6;
  long lVar7;
  undefined4 in_register_00005004;
  float fVar8;
  
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) {
    return;
  }
  lVar7 = *(long *)(this + 0x98);
  if (lVar7 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar7 = *(long *)(this + 0x98);
    if (lVar7 == 0) {
      return;
    }
  }
  plVar3 = *(long **)(lVar7 + 0xa0);
  if (plVar3 == (long *)0x0) {
    plVar3 = *(long **)(this + 0x110);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
      plVar3 = *(long **)(this + 0x110);
      if (plVar3 != (long *)0x0) goto LAB_0039f974;
      plVar3 = (long *)0x0;
LAB_0039f9b4:
      bVar2 = true;
    }
    else {
LAB_0039f974:
      plVar3 = (long *)(**(code **)(*plVar3 + 0x108))();
      if (plVar3 == (long *)0x0) goto LAB_0039f9b4;
      bVar2 = false;
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 2;
    }
    plVar4 = *(long **)(lVar7 + 0xa0);
    *(long **)(lVar7 + 0xa0) = plVar3;
    if ((plVar4 != (long *)0x0) &&
       (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
    if ((!bVar2) && (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      lVar7 = *plVar3;
      goto LAB_0039f9fc;
    }
  }
  else if ((int)plVar3[1] == 0) {
    lVar7 = *plVar3;
LAB_0039f9fc:
    (**(code **)(lVar7 + 8))(plVar3);
  }
  if (this[0x148] == (SnappingMonsterControllerComponent)0x0) {
    fVar8 = *(float *)(this + 0x14c);
    *(float *)(this + 0x14c) = fVar8 + param_1;
    if ((2.0 < fVar8 + param_1) &&
       (plVar3 = (long *)MonsterControllerComponent::FindNearestEnemy
                                   ((MonsterControllerComponent *)this), plVar3 != (long *)0x0)) {
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
      pVVar5 = *(Vector2 **)(this + 0x128);
      if (pVVar5 == (Vector2 *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
        pVVar5 = *(Vector2 **)(this + 0x128);
        if (pVVar5 != (Vector2 *)0x0) goto LAB_0039faa0;
      }
      else {
LAB_0039faa0:
        uVar6 = ShapeComponent::ContainsWorldPoint(pVVar5);
        if ((uVar6 & 1) != 0) {
          Attack(this);
        }
      }
      iVar1 = (int)plVar3[1] + -1;
      *(int *)(plVar3 + 1) = iVar1;
      if (iVar1 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
        plVar3 = *(long **)(this + 0x80);
        goto joined_r0x0039fad8;
      }
    }
  }
  else {
    plVar3 = *(long **)(this + 0xf8);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar3 = *(long **)(this + 0xf8);
      fVar8 = _DAT_0000000c;
      if (plVar3 != (long *)0x0) goto LAB_0039fa2c;
LAB_0039fae8:
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar3 = *(long **)(this + 0xf8);
    }
    else {
LAB_0039fa2c:
      lVar7 = (**(code **)(*plVar3 + 0x108))();
      plVar3 = *(long **)(this + 0xf8);
      fVar8 = *(float *)(lVar7 + 0xc);
      if (plVar3 == (long *)0x0) goto LAB_0039fae8;
    }
    lVar7 = (**(code **)(*plVar3 + 0x108))();
    if (*(float *)(lVar7 + 0x28) * 0.95 < fVar8) {
      StopAttacking(this);
    }
  }
  plVar3 = *(long **)(this + 0x80);
joined_r0x0039fad8:
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar3 = *(long **)(this + 0x80);
  }
  (**(code **)(*plVar3 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar3 = *(long **)(this + 0x98);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar3 = *(long **)(this + 0x98);
  }
                    // WARNING: Could not recover jumptable at 0x0039fb80. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar3 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::SnappingMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:159907-159916 (impl)
// address: 0x00215e7f
undefined8 Caver::SnappingMonsterControllerComponent::HandleMessage(int param_1,void *param_2)

{
  if (((int)param_2 == 10) &&
     (((SnappingMonsterControllerComponent *)(ulong)(uint)param_1)[0x148] !=
      (SnappingMonsterControllerComponent)0x0)) {
    StopAttacking((SnappingMonsterControllerComponent *)(ulong)(uint)param_1);
  }
  return 0;
}


// Caver::SnappingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:160025-160029 (impl)
undefined8 Caver::SnappingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SnappingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:160035-160041 (impl)
bool __thiscall
Caver::SnappingMonsterControllerComponent::ImplementsInterface
          (SnappingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::SnappingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:160047-160057 (impl)
void __thiscall
Caver::SnappingMonsterControllerComponent::RegisterInterfaces
          (SnappingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SnappingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:160146-160150 (impl)
code * Caver::SnappingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::SnappingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231293-231297 (impl)
// address: 0x0024a565
void Caver::Proto::SnappingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231303-231310 (impl)
// address: 0x0024a569
long Caver::Proto::SnappingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SnappingMonsterControllerComponent::SnappingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:273086-273097 (impl)
// address: 0x00263b39
void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::SnappingMonsterControllerComponent
          (SnappingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__SnappingMonsterControllerComponent_007c8c58;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:273103-273113 (impl)
// address: 0x00263b5d
void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::SharedCtor
          (SnappingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:273231-273235 (impl)
// address: 0x00263c95
void Caver::Proto::SnappingMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:273290-273301 (impl)
// address: 0x00263cfd
void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::Clear(SnappingMonsterControllerComponent *this)

{
  if (this[0x20] != (SnappingMonsterControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:273307-273496 (impl)
// address: 0x00263d19
void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::MergePartialFromCodedStream
          (SnappingMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00424fc8:
  pbVar7 = *(byte **)(param_1 + 8);
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar7, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar1 == 0) goto LAB_004252a8;
LAB_00425008:
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar5 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((pbVar6 <= pbVar7) || ((char)*pbVar7 < '\0')) {
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) != 0) {
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
          goto LAB_00425148;
        }
        goto LAB_004252b0;
      }
      pbVar8 = pbVar7 + 1;
      local_3c = (uint)*pbVar7;
      *(byte **)(param_1 + 8) = pbVar8;
LAB_00425148:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if ((pbVar8 < pbVar6) && (*pbVar8 == 0x10)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar6) goto LAB_004250f8;
        goto LAB_0042517c;
      }
      goto LAB_00424fc8;
    case 2:
      if ((uVar5 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if (pbVar8 < pbVar6) {
LAB_004250f8:
        if ((char)*pbVar8 < '\0') goto LAB_0042517c;
        pbVar7 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar7;
      }
      else {
LAB_0042517c:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_004252b0;
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      if ((pbVar7 < pbVar6) && (*pbVar7 == 0x18)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar6) {
LAB_00425098:
          if ((char)*pbVar7 < '\0') goto LAB_004251c8;
          pbVar8 = pbVar7 + 1;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar8;
        }
        else {
LAB_004251c8:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_004252b0;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_3c;
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
        if ((pbVar8 < pbVar6) && (*pbVar8 == 0x20)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar6) {
LAB_004250c8:
            if ((char)*pbVar8 < '\0') goto LAB_00425214;
            pbVar7 = pbVar8 + 1;
            local_3c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar7;
          }
          else {
LAB_00425214:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_004252b0;
            pbVar7 = *(byte **)(param_1 + 8);
            pbVar6 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x18) = local_3c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
          if ((pbVar7 < pbVar6) && (*pbVar7 == 0x28)) {
            pbVar7 = pbVar7 + 1;
            *(byte **)(param_1 + 8) = pbVar7;
            if (pbVar7 < pbVar6) {
LAB_00425068:
              if ((char)*pbVar7 < '\0') goto LAB_00425260;
              pbVar8 = pbVar7 + 1;
              local_3c = (uint)*pbVar7;
              *(byte **)(param_1 + 8) = pbVar8;
            }
            else {
LAB_00425260:
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar5 & 1) == 0) goto LAB_004252b0;
              pbVar8 = *(byte **)(param_1 + 8);
              pbVar6 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x1c) = local_3c;
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
            if ((pbVar8 == pbVar6) && (*(int *)(param_1 + 0x2c) != 0)) {
              uVar4 = 1;
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
LAB_004252b4:
              if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                __stack_chk_fail(uVar4);
              }
              return;
            }
          }
        }
      }
      goto LAB_00424fc8;
    case 3:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_00425098;
        goto LAB_004251c8;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_004250c8;
        goto LAB_00425214;
      }
      break;
    case 5:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_00425068;
        goto LAB_00425260;
      }
    }
    if (((uint)uVar5 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar5);
      if ((uVar5 & 1) == 0) {
LAB_004252b0:
        uVar4 = 0;
        goto LAB_004252b4;
      }
      goto LAB_00424fc8;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00425008;
  }
LAB_004252a8:
  uVar4 = 1;
  goto LAB_004252b4;
}


// Caver::Proto::SnappingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:273501-273532 (impl)
// const

void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::SerializeWithCachedSizes
          (SnappingMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x1c),param_1);
    return;
  }
  return;
}


// Caver::Proto::SnappingMonsterControllerComponent::Swap(Caver::Proto::SnappingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:273690-273724 (impl)
// address: 0x00264083
void __thiscall
Caver::Proto::SnappingMonsterControllerComponent::Swap
          (SnappingMonsterControllerComponent *this,SnappingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
                    // catch() { ... } // from try @ 00424d94 with catch @ 00425580
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
                    // catch() { ... } // from try @ 00424d70 with catch @ 004255b8
    *(undefined4 *)(param_1 + 0x20) = uVar1;
                    // catch() { ... } // from try @ 00424d14 with catch @ 004255bc
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


