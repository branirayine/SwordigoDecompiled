// Caver::ChargingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99226-99234 (impl)
ChargingMonsterControllerComponent * Caver::ChargingMonsterControllerComponent::Create(void)

{
  ChargingMonsterControllerComponent *this;
  
  this = operator_new(0x158);
  ChargingMonsterControllerComponent(this);
  return this;
}


// Caver::ChargingMonsterControllerComponent::ChargingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:151403-151501 (impl)
// address: 0x0020fecd
void __thiscall
Caver::ChargingMonsterControllerComponent::ChargingMonsterControllerComponent
          (ChargingMonsterControllerComponent *this)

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
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1ae8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1aa8;
  *(undefined ***)this = &PTR__ChargingMonsterControllerComponent_007c1990;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0x100) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined2 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0x4396000043660000;
  *(undefined8 *)(this + 0x144) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x14c) = 0x7f7fffff;
  *(undefined4 *)(this + 0x150) = 0x7f7fffff;
  this[0x154] = (ChargingMonsterControllerComponent)0x0;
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
  FUN_00666bb8(local_58,"chargeAnimation",auStack_60);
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
  FUN_00666bb8(local_58,"runAnimation",auStack_60);
  Component::BindOutlet
            ((Component *)this,0x66,(string *)local_58,(ComponentOutletBase *)(this + 0x100),true);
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


// Caver::ChargingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:151821-151836 (impl)
// address: 0x00210381
void __thiscall
Caver::ChargingMonsterControllerComponent::ValueForBindedProperty
          (ChargingMonsterControllerComponent *this,int param_1)

{
  if (param_1 == 0x68) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 300));
    return;
  }
  if (param_1 == 0x67) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x128));
    return;
  }
  MonsterControllerComponent::ValueForBindedProperty((MonsterControllerComponent *)this,param_1);
  return;
}


// Caver::ChargingMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:151936-152038 (impl)
// address: 0x002103e5
void __thiscall
Caver::ChargingMonsterControllerComponent::Prepare(ChargingMonsterControllerComponent *this)

{
  int iVar1;
  long lVar2;
  AnimBlendNode *pAVar3;
  long *plVar4;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  MonsterControllerComponent::Prepare((MonsterControllerComponent *)this);
  pAVar3 = operator_new(0x30);
  plVar4 = *(long **)(this + 0xf8);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar4 = *(long **)(this + 0xf8);
    if (plVar4 != (long *)0x0) goto LAB_00395e94;
    local_50 = (long *)0x0;
    plVar4 = *(long **)(this + 0x110);
    if (plVar4 == (long *)0x0) goto LAB_00395ec0;
LAB_00395eec:
    local_58 = (long *)(**(code **)(*plVar4 + 0x108))();
    if (local_58 != (long *)0x0) {
      *(int *)(local_58 + 1) = (int)local_58[1] + 1;
    }
  }
  else {
LAB_00395e94:
    local_50 = (long *)(**(code **)(*plVar4 + 0x108))(plVar4);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    plVar4 = *(long **)(this + 0x110);
    if (plVar4 != (long *)0x0) goto LAB_00395eec;
LAB_00395ec0:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
    plVar4 = *(long **)(this + 0x110);
    if (plVar4 != (long *)0x0) goto LAB_00395eec;
    local_58 = (long *)0x0;
  }
  AnimBlendNode::AnimBlendNode
            (pAVar3,(intrusive_ptr *)&local_50,(intrusive_ptr *)&local_58,0.1,-1.0);
  *(int *)(pAVar3 + 8) = *(int *)(pAVar3 + 8) + 1;
  plVar4 = *(long **)(this + 0x120);
  *(AnimBlendNode **)(this + 0x120) = pAVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar1 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  pAVar3 = operator_new(0x30);
  plVar4 = *(long **)(this + 0xe0);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 == (long *)0x0) {
      local_50 = (long *)0x0;
      goto LAB_0039600c;
    }
  }
  local_50 = (long *)(**(code **)(*plVar4 + 0x108))(plVar4);
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
LAB_0039600c:
  local_58 = *(long **)(this + 0x120);
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  AnimBlendNode::AnimBlendNode(pAVar3,(intrusive_ptr *)&local_50,(intrusive_ptr *)&local_58,0.1,0.1)
  ;
  *(int *)(pAVar3 + 8) = *(int *)(pAVar3 + 8) + 1;
  plVar4 = *(long **)(this + 0x118);
  *(AnimBlendNode **)(this + 0x118) = pAVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar1 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ChargingMonsterControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:152044-152062 (impl)
// address: 0x0021062f
void __thiscall
Caver::ChargingMonsterControllerComponent::StartMovingToDirection
          (ChargingMonsterControllerComponent *this,int param_1)

{
  EntityComponent *this_00;
  
  if (*(int *)(this + 0x148) != param_1) {
    this_00 = *(EntityComponent **)(this + 0x80);
    *(int *)(this + 0x148) = param_1;
    if (this_00 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(EntityComponent **)(this + 0x80);
    }
    EntityComponent::SetFacingDirection(this_00,param_1);
    *(undefined4 *)(this + 0x14c) = 0;
  }
  return;
}


// Caver::ChargingMonsterControllerComponent::StartCharging()
// source: libswordigo_v1.4.12.so.c:152068-152102 (impl)
// address: 0x00210663
void __thiscall
Caver::ChargingMonsterControllerComponent::StartCharging(ChargingMonsterControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  if (this[0x130] == (ChargingMonsterControllerComponent)0x0) {
    plVar1 = *(long **)(this + 0xf8);
    if (plVar1 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar1 = *(long **)(this + 0xf8);
      if (plVar1 == (long *)0x0) {
        return;
      }
    }
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    if (lVar2 != 0) {
      plVar1 = *(long **)(this + 0xf8);
      if (plVar1 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        plVar1 = *(long **)(this + 0xf8);
      }
      lVar2 = (**(code **)(*plVar1 + 0x108))();
      *(undefined4 *)(lVar2 + 0xc) = 0;
      lVar2 = *(long *)(this + 0x120);
      *(undefined4 *)(lVar2 + 0x20) = 0;
      *(undefined1 *)(lVar2 + 0x2d) = 0;
      *(undefined2 *)(*(long *)(this + 0x118) + 0x2c) = 0x100;
      *(undefined2 *)(this + 0x130) = 1;
      *(undefined8 *)(this + 0x138) = 0;
    }
  }
  return;
}


// Caver::ChargingMonsterControllerComponent::StopCharging()
// source: libswordigo_v1.4.12.so.c:152108-152118 (impl)
// address: 0x0021069f
void __thiscall
Caver::ChargingMonsterControllerComponent::StopCharging(ChargingMonsterControllerComponent *this)

{
  if (this[0x130] != (ChargingMonsterControllerComponent)0x0) {
    *(undefined2 *)(*(long *)(this + 0x118) + 0x2c) = 0x101;
    *(undefined2 *)(this + 0x130) = 0;
    *(undefined4 *)(this + 0x134) = 0;
  }
  return;
}


// Caver::ChargingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:152125-152454 (impl)
// address: 0x002106bd
void __thiscall
Caver::ChargingMonsterControllerComponent::Update
          (ChargingMonsterControllerComponent *this,float param_1)

{
  ChargingMonsterControllerComponent *pCVar1;
  int iVar2;
  ChargingMonsterControllerComponent CVar3;
  long *plVar4;
  long *plVar5;
  EntityComponent *pEVar6;
  MonsterEntityComponent *this_00;
  bool bVar7;
  MonsterEntityComponent MVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  undefined4 in_register_00005004;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) {
    return;
  }
  lVar10 = *(long *)(this + 0x98);
  if (lVar10 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar10 = *(long *)(this + 0x98);
    if (lVar10 == 0) {
      return;
    }
  }
  plVar4 = *(long **)(lVar10 + 0xa0);
  if (plVar4 == (long *)0x0) {
    plVar4 = *(long **)(this + 0x118);
    if (plVar4 != (long *)0x0) {
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 2;
    }
    plVar5 = *(long **)(lVar10 + 0xa0);
    *(long **)(lVar10 + 0xa0) = plVar4;
    if ((plVar5 != (long *)0x0) &&
       (iVar9 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
    if ((plVar4 != (long *)0x0) &&
       (iVar9 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar9, iVar9 == 0)) {
      lVar10 = *plVar4;
      goto LAB_003963e4;
    }
  }
  else if ((int)plVar4[1] == 0) {
    lVar10 = *plVar4;
LAB_003963e4:
    (**(code **)(lVar10 + 8))(plVar4);
  }
  pCVar1 = this + 0x14c;
  *(ulong *)pCVar1 =
       CONCAT44(param_1 + (float)((ulong)*(undefined8 *)pCVar1 >> 0x20),
                param_1 + (float)*(undefined8 *)pCVar1);
  if (*(int *)(this + 0x148) == 0) {
    pEVar6 = *(EntityComponent **)(this + 0x80);
    if (pEVar6 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar6 = *(EntityComponent **)(this + 0x80);
      iVar9 = *(int *)(this + 0x148);
    }
    else {
      iVar9 = 0;
    }
    iVar2 = *(int *)(pEVar6 + 0x70);
    if (iVar9 != iVar2) {
      *(int *)(this + 0x148) = iVar2;
      if (pEVar6 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar6 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(pEVar6,iVar2);
      *(undefined4 *)pCVar1 = 0;
    }
  }
  pEVar6 = *(EntityComponent **)(this + 0x80);
  if (pEVar6 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pEVar6 = *(EntityComponent **)(this + 0x80);
  }
  if ((0.1 <= *(float *)(pEVar6 + 0x80)) || (*(float *)(pEVar6 + 0x8c) <= 0.0)) {
    CVar3 = (ChargingMonsterControllerComponent)0x0;
  }
  else {
    CVar3 = (ChargingMonsterControllerComponent)(pEVar6[0x90] == (EntityComponent)0x0);
  }
  lVar10 = *(long *)(this + 0x140);
  this[0x154] = CVar3;
  if (this[0x130] == (ChargingMonsterControllerComponent)0x0) {
    if (lVar10 == 0) {
      lVar10 = MonsterControllerComponent::FindNearestEnemy((MonsterControllerComponent *)this);
      if (lVar10 != 0) {
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
      }
      plVar4 = *(long **)(this + 0x140);
      *(long *)(this + 0x140) = lVar10;
      if ((plVar4 != (long *)0x0) &&
         (iVar9 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*plVar4 + 8))();
        lVar10 = *(long *)(this + 0x140);
      }
      if (lVar10 != 0) goto LAB_003965c4;
    }
    else {
LAB_003965c4:
      if (1.2 < *(float *)pCVar1) {
        uVar12 = *(undefined8 *)(lVar10 + 0x70);
        uVar14 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
        if (*(long *)(this + 0x80) == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        }
        if ((ABS((float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar14 >> 0x20)) < 100.0) &&
           (ABS((float)uVar12 - (float)uVar14) < 250.0)) {
          if (this[0x130] != (ChargingMonsterControllerComponent)0x0) goto LAB_003966a4;
          plVar4 = *(long **)(this + 0xf8);
          if (plVar4 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
            plVar4 = *(long **)(this + 0xf8);
            if (plVar4 == (long *)0x0) goto LAB_0039669c;
          }
          lVar10 = (**(code **)(*plVar4 + 0x108))();
          if (lVar10 != 0) {
            plVar4 = *(long **)(this + 0xf8);
            if (plVar4 == (long *)0x0) {
              ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
              plVar4 = *(long **)(this + 0xf8);
            }
            lVar10 = (**(code **)(*plVar4 + 0x108))();
            *(undefined4 *)(lVar10 + 0xc) = 0;
            lVar10 = *(long *)(this + 0x120);
            *(undefined4 *)(lVar10 + 0x20) = 0;
            *(undefined1 *)(lVar10 + 0x2d) = 0;
            *(undefined2 *)(*(long *)(this + 0x118) + 0x2c) = 0x100;
            *(undefined2 *)(this + 0x130) = 1;
            *(undefined8 *)(this + 0x138) = 0;
          }
        }
      }
    }
LAB_0039669c:
    if (((this[0x130] == (ChargingMonsterControllerComponent)0x0) && (*(int *)(this + 0xa8) != 0))
       && (1.2 < *(float *)pCVar1)) {
      pEVar6 = *(EntityComponent **)(this + 0x80);
      if (pEVar6 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar6 = *(EntityComponent **)(this + 0x80);
      }
      if (((*(float *)(pEVar6 + 0x80) < 0.1) && (0.0 < *(float *)(pEVar6 + 0x8c))) &&
         (pEVar6[0x90] == (EntityComponent)0x0)) {
        if (*(float *)(this + 0xb8) <= *(float *)(*(long *)(this + 0x28) + 0x70)) {
          if ((*(float *)(this + 0xb8) + *(float *)(this + 0xc0) <
               *(float *)(*(long *)(this + 0x28) + 0x70)) && (*(int *)(this + 0x148) != -1)) {
            *(undefined4 *)(this + 0x148) = 0xffffffff;
            iVar9 = -1;
            goto LAB_003969b0;
          }
        }
        else if (*(int *)(this + 0x148) != 1) {
          iVar9 = 1;
          *(undefined4 *)(this + 0x148) = 1;
LAB_003969b0:
          EntityComponent::SetFacingDirection(pEVar6,iVar9);
          *(undefined4 *)(this + 0x14c) = 0;
        }
      }
    }
  }
  else if ((lVar10 != 0) && (1.2 < *(float *)(this + 0x14c))) {
    fVar11 = *(float *)(lVar10 + 0x70);
    fVar13 = *(float *)(*(long *)(this + 0x28) + 0x70);
    if (pEVar6 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar6 = *(EntityComponent **)(this + 0x80);
    }
    iVar9 = *(int *)(pEVar6 + 0x70);
    if ((fVar11 - fVar13) * (float)iVar9 < 0.0) {
      if (*(float *)(this + 0x13c) <= 0.4) {
        *(float *)(this + 0x13c) = *(float *)(this + 0x13c) + param_1;
      }
      else {
        if (pEVar6 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          pEVar6 = *(EntityComponent **)(this + 0x80);
          iVar9 = *(int *)(pEVar6 + 0x70);
        }
        if (*(int *)(this + 0x148) + iVar9 != 0) {
          *(int *)(this + 0x148) = -iVar9;
          if (pEVar6 == (EntityComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            pEVar6 = *(EntityComponent **)(this + 0x80);
          }
          EntityComponent::SetFacingDirection(pEVar6,-iVar9);
          *(undefined4 *)pCVar1 = 0;
        }
        *(undefined4 *)(this + 0x13c) = 0;
      }
    }
  }
LAB_003966a4:
  this_00 = *(MonsterEntityComponent **)(this + 0x80);
  CVar3 = this[0x131];
  if (this_00 == (MonsterEntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_00 = *(MonsterEntityComponent **)(this + 0x80);
    MVar8 = this_00[0x199];
    if (CVar3 == (ChargingMonsterControllerComponent)0x0) goto LAB_003966f0;
LAB_003966b8:
    if (MVar8 == (MonsterEntityComponent)0x0) {
      if (this_00 == (MonsterEntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(MonsterEntityComponent **)(this + 0x80);
      }
      bVar7 = true;
LAB_0039670c:
      MonsterEntityComponent::SetDamageEnabled(this_00,bVar7);
    }
  }
  else {
    MVar8 = this_00[0x199];
    if (CVar3 != (ChargingMonsterControllerComponent)0x0) goto LAB_003966b8;
LAB_003966f0:
    if (MVar8 != (MonsterEntityComponent)0x0) {
      if (this_00 == (MonsterEntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(MonsterEntityComponent **)(this + 0x80);
      }
      bVar7 = false;
      goto LAB_0039670c;
    }
  }
  if (this[0x130] == (ChargingMonsterControllerComponent)0x0) {
    if (*(int *)(this + 0x148) == 0) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = *(float *)(this + 200) * (float)*(int *)(this + 0x148);
    }
    uVar15 = 0x44480000;
    *(float *)(this + 0x134) = *(float *)(this + 0x134) + param_1;
    plVar4 = *(long **)(this + 0x80);
    goto joined_r0x003967b8;
  }
  if (this[0x131] == (ChargingMonsterControllerComponent)0x0) {
    plVar4 = *(long **)(this + 0xf8);
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar4 = *(long **)(this + 0xf8);
      fVar11 = _DAT_0000000c;
      if (plVar4 != (long *)0x0) goto LAB_00396774;
LAB_003968a8:
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar4 = *(long **)(this + 0xf8);
    }
    else {
LAB_00396774:
      lVar10 = (**(code **)(*plVar4 + 0x108))();
      plVar4 = *(long **)(this + 0xf8);
      fVar11 = *(float *)(lVar10 + 0xc);
      if (plVar4 == (long *)0x0) goto LAB_003968a8;
    }
    lVar10 = (**(code **)(*plVar4 + 0x108))();
    if (fVar11 <= *(float *)(lVar10 + 0x28) * 0.95) {
      if (this[0x131] == (ChargingMonsterControllerComponent)0x0) {
        uVar15 = 0x44480000;
        fVar11 = 0.0;
        plVar4 = *(long **)(this + 0x80);
        goto joined_r0x003967b8;
      }
      goto LAB_00396720;
    }
    *(undefined1 *)(*(long *)(this + 0x120) + 0x2d) = 1;
    this[0x131] = (ChargingMonsterControllerComponent)0x1;
    iVar9 = *(int *)(this + 0x148);
  }
  else {
LAB_00396720:
    iVar9 = *(int *)(this + 0x148);
  }
  if (iVar9 == 0) {
    uVar15 = 0x44480000;
    fVar11 = 0.0;
  }
  else {
    uVar15 = *(undefined4 *)(this + 300);
    fVar11 = *(float *)(this + 0x128) * (float)iVar9;
  }
  *(float *)(this + 0x138) = *(float *)(this + 0x138) + param_1;
  plVar4 = *(long **)(this + 0x80);
joined_r0x003967b8:
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar4 = *(long **)(this + 0x80);
    *(float *)(plVar4 + 0x16) = fVar11;
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar4 = *(long **)(this + 0x80);
      *(undefined4 *)((long)plVar4 + 0xb4) = uVar15;
      if (plVar4 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar4 = *(long **)(this + 0x80);
      }
    }
    else {
      *(undefined4 *)((long)plVar4 + 0xb4) = uVar15;
    }
  }
  else {
    *(float *)(plVar4 + 0x16) = fVar11;
    *(undefined4 *)((long)plVar4 + 0xb4) = uVar15;
  }
  (**(code **)(*plVar4 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar4 = *(long **)(this + 0x98);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar4 = *(long **)(this + 0x98);
  }
                    // WARNING: Could not recover jumptable at 0x00396964. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar4 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::ChargingMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:152473-152552 (impl)
// address: 0x00210b25
undefined8 __thiscall
Caver::ChargingMonsterControllerComponent::HandleMessage
          (ChargingMonsterControllerComponent *this,int param_1,void *param_2)

{
  float fVar1;
  EntityComponent *this_00;
  int iVar2;
  long lVar3;
  float fVar4;
  
  switch(param_1) {
  case 6:
  case 0xc:
    if (this[0x130] == (ChargingMonsterControllerComponent)0x0) {
      return 0;
    }
    *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = 0;
    break;
  default:
    goto switchD_00396a24_caseD_7;
  case 10:
    if (this[0x130] == (ChargingMonsterControllerComponent)0x0) {
      return 0;
    }
    break;
  case 0x15:
    fVar4 = *(float *)((long)param_2 + 0x2c);
    if ((fVar4 <= 0.7) && (-0.9 < fVar4)) {
      fVar1 = *(float *)((long)param_2 + 0x28);
      if (this[0x131] == (ChargingMonsterControllerComponent)0x0) {
LAB_00396ae8:
        iVar2 = -1;
        if (0.0 <= fVar1) {
          iVar2 = 1;
        }
        if (*(int *)(this + 0x148) != iVar2) {
          this_00 = *(EntityComponent **)(this + 0x80);
          *(int *)(this + 0x148) = iVar2;
          if (this_00 == (EntityComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            this_00 = *(EntityComponent **)(this + 0x80);
          }
          EntityComponent::SetFacingDirection(this_00,iVar2);
          *(undefined4 *)(this + 0x14c) = 0;
        }
      }
      else {
        if ((*(float *)(this + 0x138) <= 0.5) || (*(float *)(this + 0x150) <= 3.0)) {
          if (this[0x130] != (ChargingMonsterControllerComponent)0x0) {
            *(undefined2 *)(*(long *)(this + 0x118) + 0x2c) = 0x101;
            *(undefined2 *)(this + 0x130) = 0;
            *(undefined4 *)(this + 0x134) = 0;
          }
          goto LAB_00396ae8;
        }
        lVar3 = *(long *)(this + 0x28);
        *(float *)(lVar3 + 0x68) = fVar1 * 200.0;
        *(float *)(lVar3 + 0x6c) = fVar4 * 200.0;
      }
      *(undefined4 *)(this + 0x150) = 0;
    }
    lVar3 = *(long *)(this + 0x80);
    if (lVar3 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar3 = *(long *)(this + 0x80);
    }
    if ((((*(float *)(lVar3 + 0x80) < 0.1) && (0.0 < *(float *)(lVar3 + 0x8c))) &&
        (*(char *)(lVar3 + 0x90) == '\0')) &&
       (this[0x154] == (ChargingMonsterControllerComponent)0x0)) {
      MonsterControllerComponent::UpdateRoamBounds((MonsterControllerComponent *)this);
    }
    goto switchD_00396a24_caseD_7;
  }
  *(undefined2 *)(*(long *)(this + 0x118) + 0x2c) = 0x101;
  *(undefined2 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
switchD_00396a24_caseD_7:
  return 0;
}


// Caver::ChargingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:152640-152644 (impl)
undefined8 Caver::ChargingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ChargingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:152650-152656 (impl)
bool __thiscall
Caver::ChargingMonsterControllerComponent::ImplementsInterface
          (ChargingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::ChargingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:152662-152672 (impl)
void __thiscall
Caver::ChargingMonsterControllerComponent::RegisterInterfaces
          (ChargingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ChargingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:152699-152703 (impl)
code * Caver::ChargingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ChargingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231270-231274 (impl)
// address: 0x0024a535
void Caver::Proto::ChargingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ChargingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231280-231287 (impl)
// address: 0x0024a539
long Caver::Proto::ChargingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ChargingMonsterControllerComponent::ChargingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:272459-272470 (impl)
// address: 0x002635d1
void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::ChargingMonsterControllerComponent
          (ChargingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__ChargingMonsterControllerComponent_007c8be0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ChargingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:272476-272486 (impl)
// address: 0x002635f5
void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::SharedCtor
          (ChargingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::ChargingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:272599-272603 (impl)
// address: 0x0026372d
void Caver::Proto::ChargingMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ChargingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:272655-272666 (impl)
// address: 0x00263795
void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::Clear(ChargingMonsterControllerComponent *this)

{
  if (this[0x20] != (ChargingMonsterControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::ChargingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:272672-272857 (impl)
// address: 0x002637b1
void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::MergePartialFromCodedStream
          (ChargingMonsterControllerComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_004247a8:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar8, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar2 == 0) goto LAB_00424a38;
LAB_004247e8:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar8) || ((char)*pbVar8 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_004248e8;
        }
        goto LAB_00424a40;
      }
      pbVar9 = pbVar8 + 1;
      local_3c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar9;
LAB_004248e8:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if ((pbVar9 < pbVar7) && (*pbVar9 == 0x10)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar7) goto LAB_00424898;
        goto LAB_0042491c;
      }
      goto LAB_004247a8;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar7) {
LAB_00424898:
          if ((char)*pbVar9 < '\0') goto LAB_0042491c;
          pbVar8 = pbVar9 + 1;
          local_3c = (uint)*pbVar9;
                    // try { // try from 004248ac to 005248af has its CatchHandler @ 004249bc
          *(byte **)(param_1 + 8) = pbVar8;
                    // try { // try from 004248b0 to 0052493b has its CatchHandler @ 004247dc
        }
        else {
LAB_0042491c:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00424a40;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_3c;
                    // try { // try from 0042493c to 0052493f has its CatchHandler @ 004249b8
                    // try { // try from 00424940 to 00524977 has its CatchHandler @ 004247dc
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
        if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar7) {
LAB_00424858:
            if ((char)*pbVar8 < '\0') goto LAB_00424968;
            pbVar9 = pbVar8 + 1;
            local_3c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar9;
          }
          else {
LAB_00424968:
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_00424a40;
                    // try { // try from 00424978 to 0052497b has its CatchHandler @ 004249b4
                    // try { // try from 0042497c to 005249cf has its CatchHandler @ 004247dc
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar7 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
          if ((pbVar9 < pbVar7) && (*pbVar9 == 0x25)) {
            *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_004249ac:
                    // catch() { ... } // from try @ 00424978 with catch @ 004249b4
            uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
                    // catch() { ... } // from try @ 0042493c with catch @ 004249b8
            if ((uVar6 & 1) == 0) goto LAB_00424a40;
                    // catch() { ... } // from try @ 004248ac with catch @ 004249bc
            *(uint *)(this + 0x18) = local_3c;
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
                    // catch() { ... } // from try @ 00424f64 with catch @ 004249d0
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
              goto LAB_004249f0;
            }
          }
        }
        goto LAB_004247a8;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00424858;
        goto LAB_00424968;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_004249ac;
      break;
    case 5:
      if ((uVar4 & 7) != 5) break;
LAB_004249f0:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
                    // try { // try from 004249fc to 00524a0f has its CatchHandler @ 004258ec
      if ((uVar6 & 1) == 0) goto LAB_00424a40;
      *(uint *)(this + 0x1c) = local_3c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
                    // try { // try from 00424a1c to 00524a27 has its CatchHandler @ 00425880
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00424a44:
                    // try { // try from 00424a4c to 00524a87 has its CatchHandler @ 0042581c
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_004247a8;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_00424a40:
        uVar5 = 0;
        goto LAB_00424a44;
      }
      goto LAB_004247a8;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // try { // try from 004247dc to 005248ab has its CatchHandler @ 004247dc
                    // catch() { ... } // from try @ 004247dc with catch @ 004247dc
                    // catch() { ... } // from try @ 004248b0 with catch @ 004247dc
                    // catch() { ... } // from try @ 00424940 with catch @ 004247dc
                    // catch() { ... } // from try @ 0042497c with catch @ 004247dc
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_004247e8;
  }
LAB_00424a38:
  uVar5 = 1;
  goto LAB_00424a44;
}



// Caver::Proto::ChargingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ChargingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:272858-273027 (impl)
// const

void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::SerializeWithCachedSizes
          (ChargingMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
                    // try { // try from 00424ab0 to 00524ac3 has its CatchHandler @ 00425818
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
                    // try { // try from 00424ad4 to 00524adf has its CatchHandler @ 004257e0
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 4 & 1) != 0) {
                    // try { // try from 00424b08 to 00524b43 has its CatchHandler @ 00425784
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x1c),param_1);
    return;
  }
  return;
}



// Caver::Proto::ChargingMonsterControllerComponent::ByteSize() const

void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::ByteSize(ChargingMonsterControllerComponent *this)

{
  uint uVar1;
  ChargingMonsterControllerComponent CVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  CVar2 = this[0x20];
  uVar5 = (uint)(byte)CVar2;
  if (CVar2 == (ChargingMonsterControllerComponent)0x0) {
    iVar3 = 0;
    goto LAB_00424c00;
  }
  if (((byte)CVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x00424b88:
                    // try { // try from 00424b88 to 00524b93 has its CatchHandler @ 00425748
    if (((byte)CVar2 >> 1 & 1) != 0) {
LAB_00424b40:
      uVar1 = *(uint *)(this + 0x10);
      if ((int)uVar1 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x20);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
                    // try { // try from 00424b64 to 00524b77 has its CatchHandler @ 00425780
    if ((int)uVar1 < 0) {
      iVar3 = 0xb;
      goto joined_r0x00424b88;
    }
    if (uVar1 < 0x80) {
      iVar3 = 2;
      if (((byte)CVar2 >> 1 & 1) == 0) goto LAB_00424ba0;
      goto LAB_00424b40;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    uVar5 = *(uint *)(this + 0x20);
    iVar3 = iVar3 + 1;
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00424b40;
  }
LAB_00424ba0:
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(uint *)(this + 0x14);
    if ((int)uVar1 < 0) {
                    // try { // try from 00424bbc to 00524bf7 has its CatchHandler @ 004256ec
      iVar4 = 0xb;
    }
    else if (uVar1 < 0x80) {
      iVar4 = 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar5 = *(uint *)(this + 0x20);
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 + iVar3;
  }
  if ((uVar5 & 8) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar5 & 0x10) != 0) {
    iVar3 = iVar3 + 5;
  }
LAB_00424c00:
  *(int *)(this + 8) = iVar3;
  return;
}



// Caver::Proto::ChargingMonsterControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::ChargingMonsterControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ChargingMonsterControllerComponent *in_x1;
  
  MergeFrom((ChargingMonsterControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::ChargingMonsterControllerComponent::CopyFrom(Caver::Proto::ChargingMonsterControllerComponent
// const&)

void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::CopyFrom
          (ChargingMonsterControllerComponent *this,ChargingMonsterControllerComponent *param_1)

{
                    // try { // try from 00424c18 to 00524c2b has its CatchHandler @ 004256e8
  if (param_1 != this) {
                    // try { // try from 00424c3c to 00524c47 has its CatchHandler @ 004256b0
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::ChargingMonsterControllerComponent::IsInitialized() const

undefined8 Caver::Proto::ChargingMonsterControllerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::ChargingMonsterControllerComponent::Swap(Caver::Proto::ChargingMonsterControllerComponent*)



// Caver::Proto::ChargingMonsterControllerComponent::Swap(Caver::Proto::ChargingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:273028-273085 (impl)
// address: 0x00263ab9
void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::Swap
          (ChargingMonsterControllerComponent *this,ChargingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    // try { // try from 00424c68 to 00524ca3 has its CatchHandler @ 00425654
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x14);
    *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x14) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::ChargingMonsterControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::ChargingMonsterControllerComponent::GetTypeName
          (ChargingMonsterControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 00424cc4 to 00524cd7 has its CatchHandler @ 00425650
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00424ce8 to 00524cf3 has its CatchHandler @ 00425618
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00424d14 to 00524d4f has its CatchHandler @ 004255bc
  __stack_chk_fail();
}



// Caver::Proto::SnappingMonsterControllerComponent::SnappingMonsterControllerComponent()



