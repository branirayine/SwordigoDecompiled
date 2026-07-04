// Caver::AttackComponent::Create()
// source: libswordigo_v1.4.12.so.c:99198-99206 (impl)
AttackComponent * Caver::AttackComponent::Create(void)

{
  AttackComponent *this;
  
  this = operator_new(0x138);
  AttackComponent(this);
  return this;
}


// Caver::AttackComponent::AttackComponent()
// source: libswordigo_v1.4.12.so.c:148022-148155 (impl)
// address: 0x0020d98d
void __thiscall Caver::AttackComponent::AttackComponent(AttackComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  AttackComponent *pAVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1568;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1528;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (AttackComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pAVar5 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pAVar5 = 0;
  *(AttackComponent **)(this + 0x58) = pAVar5;
  *(AttackComponent **)(this + 0x60) = pAVar5;
  *(undefined ***)this = &PTR__AttackComponent_007c1410;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007bae78;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007bedf8;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined1 **)(this + 0xd0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  *(undefined2 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x104) = 0x3f800000;
  *(undefined8 *)(this + 0x110) = 0;
  this[0x126] = (AttackComponent)0x0;
  *(undefined2 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x128) = 0x3e4ccccd3ecccccd;
  *(undefined4 *)(this + 0x130) = 0xbf800000;
  FUN_00666bb8(local_78,"animation",auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x70),false);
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
  FUN_00666bb8(local_78,"collisionShape",auStack_80);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_78,(ComponentOutletBase *)(this + 0x88),false);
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
  FUN_00666bb8(local_78,"attackArea",auStack_80);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_78,(ComponentOutletBase *)(this + 0xa0),false);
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
  FUN_00666bb8(local_78,"soundEffect",auStack_80);
  Component::BindOutlet
            ((Component *)this,3,(string *)local_78,(ComponentOutletBase *)(this + 0xb8),false);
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


// Caver::AttackComponent::InitWithComponent(Caver::AttackComponent const*)
// source: libswordigo_v1.4.12.so.c:148161-148218 (impl)
// address: 0x0020dc29
void __thiscall
Caver::AttackComponent::InitWithComponent(AttackComponent *this,AttackComponent *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  FUN_0066a6a8(this + 0xd0,param_1 + 0xd0);
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  lVar1 = *(long *)(param_1 + 0xe0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0xe0);
  *(undefined8 *)(this + 0xd8) = uVar3;
  *(long *)(this + 0xe0) = lVar1;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
      uVar3 = *(undefined8 *)(param_1 + 0xe8);
      lVar1 = *(long *)(param_1 + 0xf0);
      goto joined_r0x00390cbc;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0xe8);
  lVar1 = *(long *)(param_1 + 0xf0);
joined_r0x00390cbc:
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0xf0);
  *(undefined8 *)(this + 0xe8) = uVar3;
  *(long *)(this + 0xf0) = lVar1;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  *(undefined8 *)(this + 0x104) = *(undefined8 *)(param_1 + 0x104);
  uVar3 = *(undefined8 *)(param_1 + 0x114);
  *(undefined8 *)(this + 0x11c) = *(undefined8 *)(param_1 + 0x11c);
  *(undefined8 *)(this + 0x114) = uVar3;
  *(undefined8 *)(this + 0x128) = *(undefined8 *)(param_1 + 0x128);
  return;
}


// Caver::AttackComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:148843-148878 (impl)
// address: 0x0020e1dd
void __thiscall Caver::AttackComponent::ValueForBindedProperty(AttackComponent *this,int param_1)

{
  switch(param_1) {
  case 4:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0xd0),(Program *)(ulong)(uint)param_1);
    return;
  case 5:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x104));
    return;
  case 6:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x108));
    return;
  case 7:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x114));
    return;
  case 8:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x118));
    return;
  case 9:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x11c));
    return;
  case 10:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x120));
    return;
  case 0xb:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x128));
    return;
  case 0xc:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 300));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::AttackComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:148895-148978 (impl)
// address: 0x0020e261
void __thiscall
Caver::AttackComponent::SetValueForBindedProperty
          (AttackComponent *this,int param_1,BindingValue *param_2)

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
  switch(param_1) {
  case 4:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0xd0,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xe0);
    *(undefined8 *)(this + 0xd8) = local_58;
    *(long *)(this + 0xe0) = lStack_50;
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
    plVar3 = *(long **)(this + 0xf0);
    *(undefined8 *)(this + 0xe8) = local_48;
    *(long *)(this + 0xf0) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_60);
    break;
  case 5:
    *(undefined4 *)(this + 0x104) = **(undefined4 **)(param_2 + 8);
    break;
  case 6:
    *(undefined4 *)(this + 0x108) = **(undefined4 **)(param_2 + 8);
    break;
  case 7:
    *(undefined4 *)(this + 0x114) = **(undefined4 **)(param_2 + 8);
    break;
  case 8:
    *(undefined4 *)(this + 0x118) = **(undefined4 **)(param_2 + 8);
    break;
  case 9:
    *(undefined4 *)(this + 0x11c) = **(undefined4 **)(param_2 + 8);
    break;
  case 10:
    *(undefined4 *)(this + 0x120) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xb:
    *(undefined4 *)(this + 0x128) = **(undefined4 **)(param_2 + 8);
    break;
  case 0xc:
    *(undefined4 *)(this + 300) = **(undefined4 **)(param_2 + 8);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::AttackComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:149018-149047 (impl)
// address: 0x0020e37f
void __thiscall Caver::AttackComponent::Prepare(AttackComponent *this)

{
  int iVar1;
  AnimBlendNode *this_00;
  long *plVar2;
  CollisionShapeComponent *this_01;
  
  this_00 = operator_new(0x30);
  AnimBlendNode::AnimBlendNode(this_00);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar2 = *(long **)(this + 0xf8);
  *(AnimBlendNode **)(this + 0xf8) = this_00;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
    this_00 = *(AnimBlendNode **)(this + 0xf8);
  }
  *(undefined8 *)(this_00 + 0x24) = *(undefined8 *)(this + 0x128);
  this_01 = *(CollisionShapeComponent **)(this + 0x98);
  if (this_01 == (CollisionShapeComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    this_01 = *(CollisionShapeComponent **)(this + 0x98);
    if (this_01 == (CollisionShapeComponent *)0x0) {
      return;
    }
  }
  CollisionShapeComponent::SetEnabled(this_01,false);
  return;
}


// Caver::AttackComponent::WorldPointInsideAttackArea(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:149053-149068 (impl)
// address: 0x0020e3d7
void Caver::AttackComponent::WorldPointInsideAttackArea(Vector2 *param_1)

{
  Vector2 *pVVar1;
  
  pVVar1 = *(Vector2 **)(param_1 + 0xb0);
  if (pVVar1 == (Vector2 *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(param_1 + 0xa0),(Component *)param_1);
    pVVar1 = *(Vector2 **)(param_1 + 0xb0);
    if (pVVar1 == (Vector2 *)0x0) {
      return;
    }
  }
  ShapeComponent::ContainsWorldPoint(pVVar1);
  return;
}


// Caver::AttackComponent::StopAttack()
// source: libswordigo_v1.4.12.so.c:149184-149199 (impl)
// address: 0x0020e53d
void __thiscall Caver::AttackComponent::StopAttack(AttackComponent *this)

{
  long lVar1;
  
  if (this[0x100] != (AttackComponent)0x0) {
    lVar1 = *(long *)(this + 0xf8);
    this[0x101] = (AttackComponent)0x1;
    *(undefined2 *)(lVar1 + 0x2c) = 0x101;
                    // WARNING: Could not recover jumptable at 0x00392744. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(lVar1 + 0x10) + 0x30))(0);
    return;
  }
  return;
}


// Caver::AttackComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:149227-149396 (impl)
// address: 0x0020e585
void __thiscall Caver::AttackComponent::Update(AttackComponent *this,float param_1)

{
  AttackComponent AVar1;
  long *plVar2;
  long lVar3;
  SoundEffectComponent *this_00;
  CollisionShapeComponent *pCVar4;
  float fVar5;
  
  if (this[0x100] == (AttackComponent)0x0) {
    *(float *)(this + 0x110) = *(float *)(this + 0x110) + param_1;
    return;
  }
  plVar2 = *(long **)(this + 0x80);
  *(float *)(this + 0x10c) = *(float *)(this + 0x10c) + param_1;
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
  }
  lVar3 = (**(code **)(*plVar2 + 0x108))();
  if (*(float *)(lVar3 + 0xc) < *(float *)(this + 0x130)) {
    *(undefined2 *)(this + 0x125) = 0;
    this_00 = *(SoundEffectComponent **)(this + 200);
    if (this_00 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      this_00 = *(SoundEffectComponent **)(this + 200);
      if (this_00 == (SoundEffectComponent *)0x0) goto LAB_00392818;
    }
    SoundEffectComponent::Play(this_00);
  }
LAB_00392818:
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
  }
  lVar3 = (**(code **)(*plVar2 + 0x108))();
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(lVar3 + 0xc);
  if (*(float *)(this + 0x118) - *(float *)(this + 0x114) <= 0.001) {
LAB_00392918:
    if (0.001 < *(float *)(this + 0x120) - *(float *)(this + 0x11c)) {
      plVar2 = *(long **)(this + 0x80);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar2 = *(long **)(this + 0x80);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      if (*(float *)(this + 0x11c) < *(float *)(lVar3 + 0xc)) {
        if (this[0x126] != (AttackComponent)0x0) {
          plVar2 = *(long **)(this + 0x80);
          if (plVar2 == (long *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            plVar2 = *(long **)(this + 0x80);
          }
          lVar3 = (**(code **)(*plVar2 + 0x108))();
          if (*(float *)(this + 0x120) <= *(float *)(lVar3 + 0xc)) goto LAB_003929b0;
        }
        AVar1 = this[0x124];
        this[0x126] = (AttackComponent)0x1;
        goto joined_r0x003929a8;
      }
    }
LAB_003929b0:
    if (this[0x124] == (AttackComponent)0x0) goto LAB_003929e0;
    pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
    if (pCVar4 == (CollisionShapeComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
      if (pCVar4 != (CollisionShapeComponent *)0x0) goto LAB_003929d4;
    }
    else {
LAB_003929d4:
      CollisionShapeComponent::SetEnabled(pCVar4,false);
    }
    this[0x124] = (AttackComponent)0x0;
LAB_003929e0:
    plVar2 = *(long **)(this + 0x80);
  }
  else {
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar2 = *(long **)(this + 0x80);
    }
    lVar3 = (**(code **)(*plVar2 + 0x108))();
    if (*(float *)(lVar3 + 0xc) <= *(float *)(this + 0x114)) goto LAB_00392918;
    if (this[0x125] != (AttackComponent)0x0) {
      plVar2 = *(long **)(this + 0x80);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar2 = *(long **)(this + 0x80);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      if (*(float *)(this + 0x118) <= *(float *)(lVar3 + 0xc)) goto LAB_00392918;
    }
    AVar1 = this[0x124];
    this[0x125] = (AttackComponent)0x1;
joined_r0x003929a8:
    if (AVar1 != (AttackComponent)0x0) goto LAB_003929e0;
    pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
    if (pCVar4 == (CollisionShapeComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
      if (pCVar4 != (CollisionShapeComponent *)0x0) goto LAB_003928fc;
    }
    else {
LAB_003928fc:
      CollisionShapeComponent::SetEnabled(pCVar4,true);
    }
    this[0x124] = (AttackComponent)0x1;
    plVar2 = *(long **)(this + 0x80);
  }
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
  }
  lVar3 = (**(code **)(*plVar2 + 0x108))();
  if (*(char *)(lVar3 + 0x2c) == '\0') {
    if (this[0x101] == (AttackComponent)0x0) {
      plVar2 = *(long **)(this + 0x80);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar2 = *(long **)(this + 0x80);
      }
      lVar3 = (**(code **)(*plVar2 + 0x108))();
      if ((*(char *)(lVar3 + 0x2c) != '\0') ||
         ((*(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0xc)) /
          (*(float *)(lVar3 + 0x30) * *(float *)(lVar3 + 0x34)) < 0.1)) goto LAB_00392a90;
      goto LAB_00392ac0;
    }
  }
  else if (this[0x101] == (AttackComponent)0x0) {
    if (*(float *)(this + 0x108) < *(float *)(this + 0x10c)) {
LAB_00392a90:
      if (this[0x100] != (AttackComponent)0x0) {
        lVar3 = *(long *)(this + 0xf8);
        this[0x101] = (AttackComponent)0x1;
        *(undefined2 *)(lVar3 + 0x2c) = 0x101;
        (**(code **)(**(long **)(lVar3 + 0x10) + 0x30))(0);
      }
    }
LAB_00392ac0:
    if (this[0x101] == (AttackComponent)0x0) {
      return;
    }
  }
  plVar2 = *(long **)(this + 0xf8);
  fVar5 = _DAT_00000020;
  if ((plVar2 != (long *)0x0) && (fVar5 = *(float *)(plVar2 + 4), (int)plVar2[1] == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  if (0.001 <= fVar5) {
    return;
  }
  *(undefined2 *)(this + 0x100) = 0;
  if (this[0x124] == (AttackComponent)0x0) {
    return;
  }
  pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
  if (pCVar4 == (CollisionShapeComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    pCVar4 = *(CollisionShapeComponent **)(this + 0x98);
    if (pCVar4 == (CollisionShapeComponent *)0x0) goto LAB_00392b40;
  }
  CollisionShapeComponent::SetEnabled(pCVar4,false);
LAB_00392b40:
  this[0x124] = (AttackComponent)0x0;
  return;
}


// Caver::AttackComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:149497-149501 (impl)
bool __thiscall Caver::AttackComponent::ImplementsInterface(AttackComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::AttackComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:149507-149514 (impl)
void __thiscall
Caver::AttackComponent::RegisterInterfaces(AttackComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::AttackComponent::Interface()
// source: libswordigo_v1.4.12.so.c:149540-149544 (impl)
code * Caver::AttackComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::AttackComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231316-231324 (impl)
// address: 0x0024a595
void __thiscall Caver::Proto::AttackComponent::InitAsDefaultInstance(AttackComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::AttackComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231330-231337 (impl)
// address: 0x0024a5a5
long Caver::Proto::AttackComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::AttackComponent::AttackComponent()
// source: libswordigo_v1.4.12.so.c:273753-273768 (impl)
// address: 0x00264105
void __thiscall Caver::Proto::AttackComponent::AttackComponent(AttackComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__AttackComponent_007c8cd0;
  *(undefined4 *)(this + 0x48) = 0;
                    // catch() { ... } // from try @ 00424cc4 with catch @ 00425650
  return;
}


// Caver::Proto::AttackComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:273774-273788 (impl)
// address: 0x00264129
void __thiscall Caver::Proto::AttackComponent::SharedCtor(AttackComponent *this)

{
                    // catch() { ... } // from try @ 00424c68 with catch @ 00425654
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::AttackComponent::AttackComponent(Caver::Proto::AttackComponent const&)
// source: libswordigo_v1.4.12.so.c:273794-273811 (impl)
// address: 0x00264139
void __thiscall
Caver::Proto::AttackComponent::AttackComponent(AttackComponent *this,AttackComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__AttackComponent_007c8cd0;
  *(undefined4 *)(this + 0x48) = 0;
  MergeFrom(this,param_1);
                    // catch() { ... } // from try @ 00424c3c with catch @ 004256b0
  return;
}


// Caver::Proto::AttackComponent::MergeFrom(Caver::Proto::AttackComponent const&)
// source: libswordigo_v1.4.12.so.c:273818-273948 (impl)
// address: 0x00264179
void __thiscall
Caver::Proto::AttackComponent::MergeFrom(AttackComponent *this,AttackComponent *param_1)

{
  AttackComponent *pAVar1;
  undefined4 uVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
                    // catch() { ... } // from try @ 00424c18 with catch @ 004256e8
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00424bbc with catch @ 004256ec
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x470f);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  uVar5 = *(uint *)(param_1 + 0x48);
  if ((uVar5 & 0xff) != 0) {
                    // catch() { ... } // from try @ 00424b88 with catch @ 00425748
    if ((uVar5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 1;
                    // catch() { ... } // from try @ 00424ad4 with catch @ 004257e0
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 4;
                    // catch() { ... } // from try @ 00424ab0 with catch @ 00425818
      *(undefined4 *)(this + 0x14) = uVar2;
                    // catch() { ... } // from try @ 00424a4c with catch @ 0042581c
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 8;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 4 & 1) != 0) {
      this_00 = *(Program **)(this + 0x20);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x10;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x20) = this_00;
      }
      pAVar1 = default_instance_;
                    // catch() { ... } // from try @ 00424a1c with catch @ 00425880
      if (*(long *)(param_1 + 0x20) != 0) {
        pAVar1 = param_1;
      }
      Program::MergeFrom(this_00,*(Program **)(pAVar1 + 0x20));
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x20;
      *(undefined4 *)(this + 0x28) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 6 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x40;
      *(undefined4 *)(this + 0x2c) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 7 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x80;
      *(undefined4 *)(this + 0x30) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
  }
                    // catch() { ... } // from try @ 00424b64 with catch @ 00425780
                    // catch() { ... } // from try @ 00424b08 with catch @ 00425784
  if ((uVar5 & 0xff00) != 0) {
    if ((uVar5 >> 8 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x100;
      *(undefined4 *)(this + 0x34) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 9 & 1) != 0) {
                    // catch() { ... } // from try @ 004249fc with catch @ 004258ec
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x200;
      *(undefined4 *)(this + 0x38) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 10 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x3c);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x400;
      *(undefined4 *)(this + 0x3c) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 0xb & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x40);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x800;
      *(undefined4 *)(this + 0x40) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x1000;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::AttackComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:273969-273979 (impl)
// address: 0x00264371
void __thiscall Caver::Proto::AttackComponent::SharedDtor(AttackComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00425a08. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x20) + 8))();
    return;
  }
  return;
}


// Caver::Proto::AttackComponent::Clear()
// source: libswordigo_v1.4.12.so.c:274042-274065 (impl)
// address: 0x002643e1
void __thiscall Caver::Proto::AttackComponent::Clear(AttackComponent *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  if ((uVar1 & 0xff) != 0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    if (((uVar1 >> 4 & 1) != 0) && (*(Program **)(this + 0x20) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x20));
      uVar1 = *(uint *)(this + 0x48);
    }
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x30) = 0;
  }
  if ((uVar1 & 0xff00) != 0) {
    *(undefined8 *)(this + 0x3c) = 0;
    *(undefined8 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::AttackComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:274071-274420 (impl)
// address: 0x00264425
void __thiscall
Caver::Proto::AttackComponent::MergePartialFromCodedStream
          (AttackComponent *this,CodedInputStream *param_1)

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
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00425b78:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_00426168;
LAB_00425bb8:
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
          goto LAB_00425d60;
        }
        goto LAB_00426170;
      }
      pbVar10 = pbVar9 + 1;
      local_4c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar10;
LAB_00425d60:
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 1;
      if ((pbVar10 < pbVar8) && (*pbVar10 == 0x10)) {
        pbVar10 = pbVar10 + 1;
        *(byte **)(param_1 + 8) = pbVar10;
        if (pbVar10 < pbVar8) goto LAB_00425cc8;
        goto LAB_00425d94;
      }
      goto LAB_00425b78;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) {
LAB_00425cc8:
          if ((char)*pbVar10 < '\0') goto LAB_00425d94;
          pbVar9 = pbVar10 + 1;
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00425d94:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00426170;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 2;
        if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(param_1 + 8) = pbVar9;
          if (pbVar9 < pbVar8) {
LAB_00425c58:
                    // try { // try from 00425c5c to 00525c83 has its CatchHandler @ 00425c88
            if ((char)*pbVar9 < '\0') goto LAB_00425de0;
            pbVar10 = pbVar9 + 1;
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar10;
          }
          else {
LAB_00425de0:
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_00426170;
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x14) = local_4c;
          *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 4;
                    // try { // try from 00425e18 to 00525e1f has its CatchHandler @ 00426104
          if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
            pbVar10 = pbVar10 + 1;
                    // try { // try from 00425e20 to 00526123 has its CatchHandler @ 00425d00
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar8) {
LAB_00425c88:
                    // catch() { ... } // from try @ 00425c5c with catch @ 00425c88
                    // catch() { ... } // from try @ 00425a6c with catch @ 00425c8c
                    // catch() { ... } // from try @ 00425ab0 with catch @ 00425c8c
              if ((char)*pbVar10 < '\0') goto LAB_00425e2c;
              pbVar9 = pbVar10 + 1;
              local_4c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar9;
            }
            else {
LAB_00425e2c:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_00426170;
              pbVar9 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x18) = local_4c;
            *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 8;
            if ((pbVar9 < pbVar8) && (*pbVar9 == 0x2d)) {
              *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_00425e70:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_00426170;
              *(uint *)(this + 0x28) = local_4c;
              *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x20;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '5')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
                goto LAB_00425eb4;
              }
            }
          }
        }
        goto LAB_00425b78;
      }
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_00425c58;
        goto LAB_00425de0;
      }
      break;
    case 4:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00425c84 to 00525cf7 has its CatchHandler @ 00425a10
        if (pbVar10 < pbVar8) goto LAB_00425c88;
        goto LAB_00425e2c;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_00425e70;
      break;
    case 6:
      if ((uVar4 & 7) == 5) {
LAB_00425eb4:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x2c) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x40;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00425ef8;
        }
        goto LAB_00425b78;
      }
      break;
    case 7:
                    // try { // try from 00425d00 to 00525e17 has its CatchHandler @ 00425d00
                    // catch(type#1 @ 00000000) { ... } // from try @ 00425d00 with catch @ 00425d00
                    // catch(type#1 @ 00000000) { ... } // from try @ 00425e20 with catch @ 00425d00
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042614c with catch @ 00425d00
      if ((uVar4 & 7) == 5) {
LAB_00425ef8:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x30) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x80;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'E')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00425f3c;
        }
        goto LAB_00425b78;
      }
      break;
    case 8:
      if ((uVar4 & 7) == 5) {
LAB_00425f3c:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x34) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x100;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'M')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00425f80;
        }
        goto LAB_00425b78;
      }
      break;
    case 9:
      if ((uVar4 & 7) == 5) {
LAB_00425f80:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x40) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x800;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'U')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00425fc4;
        }
        goto LAB_00425b78;
      }
      break;
    case 10:
                    // catch() { ... } // from try @ 00425a84 with catch @ 00425c38
      if ((uVar4 & 7) == 5) {
LAB_00425fc4:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x44) = local_4c;
        uVar4 = *(uint *)(this + 0x48) | 0x1000;
        *(uint *)(this + 0x48) = uVar4;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'Z')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00426008;
        }
        goto LAB_00425b78;
      }
      break;
    case 0xb:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x48);
LAB_00426008:
        this_00 = *(Program **)(this + 0x20);
        *(uint *)(this + 0x48) = uVar4 | 0x10;
        if (this_00 == (Program *)0x0) {
          this_00 = operator_new(0x30);
          Program::Program(this_00);
          *(Program **)(this + 0x20) = this_00;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00426170;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = Program::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00426170;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'e')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_004260dc;
          }
          goto LAB_00425b78;
        }
        goto LAB_00426170;
      }
      break;
    case 0xc:
      if ((uVar4 & 7) == 5) {
LAB_004260dc:
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00426170;
        *(uint *)(this + 0x38) = local_4c;
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x200;
        pcVar1 = *(char **)(param_1 + 8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00425e18 with catch @ 00426104
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'm')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00426120;
        }
        goto LAB_00425b78;
      }
      break;
    case 0xd:
      if ((uVar4 & 7) != 5) break;
LAB_00426120:
                    // try { // try from 00426124 to 0052614b has its CatchHandler @ 00426154
      uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar7 & 1) == 0) goto LAB_00426170;
      *(uint *)(this + 0x3c) = local_4c;
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x400;
                    // try { // try from 0042614c to 00526157 has its CatchHandler @ 00425d00
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426124 with catch @ 00426154
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00426174:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_00425b78;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_00425b78;
LAB_00426170:
      uVar6 = 0;
      goto LAB_00426174;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00425bb8;
  }
LAB_00426168:
  uVar6 = 1;
  goto LAB_00426174;
}



// Caver::Proto::AttackComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::AttackComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:274638-274645 (impl)
// address: 0x00264aed
void Caver::Proto::AttackComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  AttackComponent *in_x1;
  
  MergeFrom((AttackComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::AttackComponent::CopyFrom(Caver::Proto::AttackComponent const&)
// source: libswordigo_v1.4.12.so.c:274651-274661 (impl)
// address: 0x00264af1
void __thiscall
Caver::Proto::AttackComponent::CopyFrom(AttackComponent *this,AttackComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::AttackComponent::Swap(Caver::Proto::AttackComponent*)
// source: libswordigo_v1.4.12.so.c:274677-274728 (impl)
// address: 0x00264b17
void __thiscall Caver::Proto::AttackComponent::Swap(AttackComponent *this,AttackComponent *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x44);
    *(undefined8 *)(this + 0x44) = *(undefined8 *)(param_1 + 0x44);
    *(undefined8 *)(param_1 + 0x44) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


