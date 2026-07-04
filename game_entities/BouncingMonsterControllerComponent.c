// Caver::BouncingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99338-99346 (impl)
BouncingMonsterControllerComponent * Caver::BouncingMonsterControllerComponent::Create(void)

{
  BouncingMonsterControllerComponent *this;
  
  this = operator_new(0x120);
  BouncingMonsterControllerComponent(this);
  return this;
}


// Caver::BouncingMonsterControllerComponent::BouncingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:150444-150515 (impl)
// address: 0x0020f429
void __thiscall
Caver::BouncingMonsterControllerComponent::BouncingMonsterControllerComponent
          (BouncingMonsterControllerComponent *this)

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
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1948;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1908;
  *(undefined ***)this = &PTR__BouncingMonsterControllerComponent_007c17f0;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined2 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x108) = 0x43e10000457aab45;
  *(undefined8 *)(this + 0x110) = 0;
  FUN_00666bb8(local_58,"jumpAnimation",auStack_60);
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
  FUN_00666bb8(local_58,"fallAnimation",auStack_60);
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


// Caver::BouncingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:150785-150800 (impl)
// address: 0x0020f799
void __thiscall
Caver::BouncingMonsterControllerComponent::ValueForBindedProperty
          (BouncingMonsterControllerComponent *this,int param_1)

{
  if (param_1 == 0x67) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x10c));
    return;
  }
  if (param_1 == 0x66) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x108) * 57.295776);
    return;
  }
  MonsterControllerComponent::ValueForBindedProperty((MonsterControllerComponent *)this,param_1);
  return;
}


// Caver::BouncingMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:150900-150967 (impl)
// address: 0x0020f81d
void __thiscall
Caver::BouncingMonsterControllerComponent::Prepare(BouncingMonsterControllerComponent *this)

{
  int iVar1;
  long lVar2;
  AnimBlendNode *this_00;
  long *plVar3;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  MonsterControllerComponent::Prepare((MonsterControllerComponent *)this);
  plVar3 = *(long **)(this + 0xe0);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar3 = *(long **)(this + 0xe0);
    if (plVar3 == (long *)0x0) goto LAB_00394924;
  }
  if (*(long *)(this + 0xf8) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    if (*(long *)(this + 0xf8) == 0) goto LAB_00394924;
    plVar3 = *(long **)(this + 0xe0);
  }
  this_00 = operator_new(0x30);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar3 = *(long **)(this + 0xe0);
  }
  local_40 = (long *)(**(code **)(*plVar3 + 0x108))(plVar3);
  if (local_40 != (long *)0x0) {
    *(int *)(local_40 + 1) = (int)local_40[1] + 1;
  }
  plVar3 = *(long **)(this + 0xf8);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar3 = *(long **)(this + 0xf8);
  }
  local_48 = (long *)(**(code **)(*plVar3 + 0x108))();
  if (local_48 != (long *)0x0) {
    *(int *)(local_48 + 1) = (int)local_48[1] + 1;
  }
  AnimBlendNode::AnimBlendNode
            (this_00,(intrusive_ptr *)&local_40,(intrusive_ptr *)&local_48,0.1,0.1);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar3 = *(long **)(this + 0x100);
  *(AnimBlendNode **)(this + 0x100) = this_00;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((local_48 != (long *)0x0) &&
     (iVar1 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if ((local_40 != (long *)0x0) &&
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
LAB_00394924:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BouncingMonsterControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:150973-150991 (impl)
// address: 0x0020f96d
void __thiscall
Caver::BouncingMonsterControllerComponent::StartMovingToDirection
          (BouncingMonsterControllerComponent *this,int param_1)

{
  EntityComponent *this_00;
  
  if (*(int *)(this + 0x110) == param_1) {
    return;
  }
  this_00 = *(EntityComponent **)(this + 0x80);
  *(int *)(this + 0x110) = param_1;
  if (this_00 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_00 = *(EntityComponent **)(this + 0x80);
  }
  EntityComponent::SetFacingDirection(this_00,param_1);
  return;
}


// Caver::BouncingMonsterControllerComponent::Jump()
// source: libswordigo_v1.4.12.so.c:150997-151040 (impl)
// address: 0x0020f99d
void __thiscall
Caver::BouncingMonsterControllerComponent::Jump(BouncingMonsterControllerComponent *this)

{
  long lVar1;
  long *plVar2;
  Vector2 *this_00;
  long lVar3;
  float fVar4;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x101;
  plVar2 = *(long **)(this + 0xe0);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar2 = *(long **)(this + 0xe0);
  }
  this_00 = (Vector2 *)(**(code **)(*plVar2 + 0x108))();
  *(undefined4 *)(this_00 + 0xc) = 0;
  Vector2::FromAngle(this_00,*(float *)(this + 0x108));
  fVar4 = (float)local_38 * *(float *)(this + 0x10c);
  if (*(int *)(this + 0x110) < 0) {
    fVar4 = -fVar4;
  }
  _local_30 = CONCAT44((float)((ulong)local_38 >> 0x20) * *(float *)(this + 0x10c),fVar4);
  lVar3 = *(long *)(this + 0x80);
  *(float *)(this + 0x114) = fVar4;
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar3 = *(long *)(this + 0x80);
  }
  PhysicsObjectState::setVelocity((PhysicsObjectState *)(lVar3 + 0x78),(Vector2 *)&local_30);
  *(undefined2 *)(this + 0x118) = 1;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BouncingMonsterControllerComponent::Fall()
// source: libswordigo_v1.4.12.so.c:151046-151063 (impl)
// address: 0x0020fa4d
void __thiscall
Caver::BouncingMonsterControllerComponent::Fall(BouncingMonsterControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x100;
  plVar1 = *(long **)(this + 0xf8);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar1 = *(long **)(this + 0xf8);
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  *(undefined4 *)(lVar2 + 0xc) = 0;
  this[0x119] = (BouncingMonsterControllerComponent)0x1;
  return;
}


// Caver::BouncingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:151069-151232 (impl)
// address: 0x0020fa85
void __thiscall
Caver::BouncingMonsterControllerComponent::Update
          (BouncingMonsterControllerComponent *this,float param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  EntityComponent *pEVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined4 in_register_00005004;
  float local_4c;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_00394eb8;
  lVar7 = *(long *)(this + 0x98);
  if (lVar7 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar7 = *(long *)(this + 0x98);
    if (lVar7 == 0) goto LAB_00394eb8;
  }
  plVar2 = *(long **)(lVar7 + 0xa0);
  if (plVar2 == (long *)0x0) {
    plVar2 = *(long **)(this + 0x100);
    if (plVar2 == (long *)0x0) goto LAB_00394eb8;
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
    plVar3 = *(long **)(lVar7 + 0xa0);
    *(long **)(lVar7 + 0xa0) = plVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar5 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    iVar5 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar5;
    if (iVar5 == 0) {
      lVar7 = *plVar2;
      goto LAB_00394c28;
    }
  }
  else if ((int)plVar2[1] == 0) {
    lVar7 = *plVar2;
LAB_00394c28:
    (**(code **)(lVar7 + 8))(plVar2);
  }
  if (*(int *)(this + 0x110) == 0) {
    pEVar4 = *(EntityComponent **)(this + 0x80);
    if (pEVar4 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar4 = *(EntityComponent **)(this + 0x80);
      iVar5 = *(int *)(this + 0x110);
    }
    else {
      iVar5 = 0;
    }
    iVar8 = *(int *)(pEVar4 + 0x70);
    if (iVar5 != iVar8) {
      *(int *)(this + 0x110) = iVar8;
      if (pEVar4 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar4 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(pEVar4,iVar8);
    }
  }
  pEVar4 = *(EntityComponent **)(this + 0x80);
  if (pEVar4 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pEVar4 = *(EntityComponent **)(this + 0x80);
  }
  if ((*(float *)(pEVar4 + 0x80) < 0.1) && (0.0 < *(float *)(pEVar4 + 0x8c))) {
    *(undefined4 *)(pEVar4 + 0xb4) = 0x44480000;
    if (*(int *)(this + 0xa8) == 0) {
      plVar2 = (long *)MonsterControllerComponent::FindNearestEnemy
                                 ((MonsterControllerComponent *)this);
      if (plVar2 != (long *)0x0) {
        iVar5 = (int)plVar2[1] + 1;
        *(int *)(plVar2 + 1) = iVar5;
        iVar8 = -1;
        if (0.0 < *(float *)(plVar2 + 0xe) - *(float *)(*(long *)(this + 0x28) + 0x70)) {
          iVar8 = 1;
        }
        if (*(int *)(this + 0x110) != iVar8) {
          pEVar4 = *(EntityComponent **)(this + 0x80);
          *(int *)(this + 0x110) = iVar8;
          if (pEVar4 == (EntityComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            pEVar4 = *(EntityComponent **)(this + 0x80);
          }
          EntityComponent::SetFacingDirection(pEVar4,iVar8);
          iVar5 = (int)plVar2[1];
        }
        *(int *)(plVar2 + 1) = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
    }
    else if (*(float *)(this + 0xb8) <= *(float *)(*(long *)(this + 0x28) + 0x70)) {
      if ((*(float *)(this + 0xb8) + *(float *)(this + 0xc0) <
           *(float *)(*(long *)(this + 0x28) + 0x70)) && (*(int *)(this + 0x110) != -1)) {
        iVar5 = -1;
        *(undefined4 *)(this + 0x110) = 0xffffffff;
        goto LAB_00394db4;
      }
    }
    else if (*(int *)(this + 0x110) != 1) {
      *(undefined4 *)(this + 0x110) = 1;
      iVar5 = 1;
LAB_00394db4:
      EntityComponent::SetFacingDirection(pEVar4,iVar5);
    }
    Jump(this);
  }
  if ((this[0x118] != (BouncingMonsterControllerComponent)0x0) &&
     (this[0x119] == (BouncingMonsterControllerComponent)0x0)) {
    if (*(long *)(this + 0x80) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    }
    PhysicsObjectState::velocity();
    if (local_4c < 0.0) {
      *(undefined2 *)(*(long *)(this + 0x100) + 0x2c) = 0x100;
      plVar2 = *(long **)(this + 0xf8);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        plVar2 = *(long **)(this + 0xf8);
      }
      lVar7 = (**(code **)(*plVar2 + 0x108))();
      *(undefined4 *)(lVar7 + 0xc) = 0;
      this[0x119] = (BouncingMonsterControllerComponent)0x1;
    }
  }
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
    *(undefined4 *)(plVar2 + 0x16) = *(undefined4 *)(this + 0x114);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar2 = *(long **)(this + 0x80);
    }
  }
  else {
    *(undefined4 *)(plVar2 + 0x16) = *(undefined4 *)(this + 0x114);
  }
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar2 = *(long **)(this + 0x98);
  }
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
LAB_00394eb8:
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BouncingMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:151251-151255 (impl)
// address: 0x0020fcc3
undefined8 Caver::BouncingMonsterControllerComponent::HandleMessage(int param_1,void *param_2)

{
  return 0;
}


// Caver::BouncingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:151331-151335 (impl)
undefined8 Caver::BouncingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BouncingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:151341-151347 (impl)
bool __thiscall
Caver::BouncingMonsterControllerComponent::ImplementsInterface
          (BouncingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::BouncingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:151353-151363 (impl)
void __thiscall
Caver::BouncingMonsterControllerComponent::RegisterInterfaces
          (BouncingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BouncingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:151390-151394 (impl)
code * Caver::BouncingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::BouncingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231458-231462 (impl)
// address: 0x0024a6c1
void Caver::Proto::BouncingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231468-231475 (impl)
// address: 0x0024a6c5
long Caver::Proto::BouncingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BouncingMonsterControllerComponent::BouncingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:277298-277308 (impl)
// address: 0x00265fdd
void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::BouncingMonsterControllerComponent
          (BouncingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__BouncingMonsterControllerComponent_007c8fa0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:277314-277323 (impl)
// address: 0x00266001
void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::SharedCtor
          (BouncingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:277448-277452 (impl)
// address: 0x00266125
void Caver::Proto::BouncingMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:277504-277514 (impl)
// address: 0x0026618d
void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::Clear(BouncingMonsterControllerComponent *this)

{
  if (this[0x1c] != (BouncingMonsterControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:277520-277669 (impl)
// address: 0x002661a1
void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::MergePartialFromCodedStream
          (BouncingMonsterControllerComponent *this,CodedInputStream *param_1)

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
  
                    // catch() { ... } // from try @ 00428948 with catch @ 00428918
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00428934 to 00528947 has its CatchHandler @ 0042896c
LAB_00428948:
                    // try { // try from 00428948 to 0052896f has its CatchHandler @ 00428918
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar8, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
                    // catch() { ... } // from try @ 00428934 with catch @ 0042896c
    if (bVar2 == 0) goto LAB_00428b5c;
LAB_00428988:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar9) || ((char)*pbVar9 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_00428a58;
        }
        goto LAB_00428b64;
      }
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
LAB_00428a58:
      *(uint *)(this + 0xc) = local_3c;
                    // try { // try from 00428a60 to 00528a67 has its CatchHandler @ 00428b28
                    // try { // try from 00428a68 to 00528b97 has its CatchHandler @ 00428a04
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar7) goto LAB_00428a08;
        goto LAB_00428a8c;
      }
      goto LAB_00428948;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00428a04 to 00528a5f has its CatchHandler @ 00428a04
                    // catch() { ... } // from try @ 00428a04 with catch @ 00428a04
                    // catch() { ... } // from try @ 00428a68 with catch @ 00428a04
        if (pbVar8 < pbVar7) {
LAB_00428a08:
          if ((char)*pbVar8 < '\0') goto LAB_00428a8c;
          pbVar9 = pbVar8 + 1;
          local_3c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00428a8c:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00428b64;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar9 < pbVar7) && (*pbVar9 == 0x1d)) {
          *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_00428ad0:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00428b64;
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_00428b14;
          }
        }
        goto LAB_00428948;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 5) goto LAB_00428ad0;
      break;
    case 4:
      if ((uVar4 & 7) != 5) break;
LAB_00428b14:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_00428b64;
                    // catch() { ... } // from try @ 00428a60 with catch @ 00428b28
      *(uint *)(this + 0x18) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00428b68:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_00428948;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_00428b64:
        uVar5 = 0;
        goto LAB_00428b68;
      }
      goto LAB_00428948;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00428988;
  }
LAB_00428b5c:
  uVar5 = 1;
  goto LAB_00428b68;
}



// Caver::Proto::BouncingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::BouncingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:277670-277697 (impl)
// const

void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::SerializeWithCachedSizes
          (BouncingMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::BouncingMonsterControllerComponent::Swap(Caver::Proto::BouncingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:277820-277873 (impl)
// address: 0x00266421
void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::Swap
          (BouncingMonsterControllerComponent *this,BouncingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    // try { // try from 00428d3c to 00528db3 has its CatchHandler @ 00428c7c
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::BouncingMonsterControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::BouncingMonsterControllerComponent::GetTypeName
          (BouncingMonsterControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00428db4 to 00528db7 has its CatchHandler @ 00428ed0
  FUN_00666bb8();
                    // try { // try from 00428db8 to 00528df3 has its CatchHandler @ 00428c7c
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::MonsterDeathControllerComponent::MonsterDeathControllerComponent()



