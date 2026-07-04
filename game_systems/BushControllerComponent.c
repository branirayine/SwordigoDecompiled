// Caver::BushControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98816-98824 (impl)
BushControllerComponent * Caver::BushControllerComponent::Create(void)

{
  BushControllerComponent *this;
  
  this = operator_new(0xc0);
  BushControllerComponent(this);
  return this;
}


// Caver::BushControllerComponent::BushControllerComponent()
// source: libswordigo_v1.4.12.so.c:173306-173405 (impl)
// address: 0x0021e731
void __thiscall
Caver::BushControllerComponent::BushControllerComponent(BushControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  BushControllerComponent *pBVar5;
  int *piVar6;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (BushControllerComponent)0x0;
  pBVar5 = this + 0x48;
  *(undefined8 *)pBVar5 = 0;
  *(BushControllerComponent **)(this + 0x58) = pBVar5;
  *(BushControllerComponent **)(this + 0x60) = pBVar5;
  *(undefined ***)this = &PTR__BushControllerComponent_007c40d0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4228;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c41e8;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  this[0xb8] = (BushControllerComponent)0x0;
  FUN_00666bb8(local_68,"wobbleAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_68,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"wobbleSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_68,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"cutSound",auStack_70);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_68,(ComponentOutletBase *)(this + 0xa0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BushControllerComponent::InitWithComponent(Caver::BushControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:173411-173422 (impl)
// address: 0x0021e8f5
void __thiscall
Caver::BushControllerComponent::InitWithComponent
          (BushControllerComponent *this,BushControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  return;
}


// Caver::BushControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:173564-173569 (impl)
// address: 0x0021ea19
void Caver::BushControllerComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::BushControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:173587-173594 (impl)
// address: 0x0021ea2f
void Caver::BushControllerComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  Component::SetValueForBindedProperty((Component *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::BushControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:173614-173618 (impl)
// address: 0x0021ea39
int Caver::BushControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::BushControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:173635-173658 (impl)
// address: 0x0021ea41
void __thiscall Caver::BushControllerComponent::Prepare(BushControllerComponent *this)

{
  int iVar1;
  Component *pCVar2;
  long lVar3;
  
  pCVar2 = *(Component **)(this + 0x80);
  if (pCVar2 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar2 = *(Component **)(this + 0x80);
    if (pCVar2 == (Component *)0x0) {
      return;
    }
  }
  lVar3 = *(long *)(pCVar2 + 0x80);
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar2 + 0x70),pCVar2);
    lVar3 = *(long *)(pCVar2 + 0x80);
  }
  iVar1 = fastrandom();
  *(float *)(lVar3 + 0xd4) = ((float)iVar1 / (float)FASTRANDOM_MAX) * 6.2831855;
  return;
}


// Caver::BushControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:173664-173706 (impl)
// address: 0x0021eaad
void __thiscall Caver::BushControllerComponent::Update(BushControllerComponent *this,float param_1)

{
  long *plVar1;
  ModelInstance *pMVar2;
  long lVar3;
  Component *pCVar4;
  
  plVar1 = *(long **)(this + 0x80);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar1 = *(long **)(this + 0x80);
    if (plVar1 == (long *)0x0) {
      return;
    }
  }
  if (this[0xb8] != (BushControllerComponent)0x0) {
    return;
  }
  pMVar2 = (ModelInstance *)(**(code **)(*plVar1 + 0x108))();
  pCVar4 = *(Component **)(this + 0x80);
  if (pCVar4 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar4 = *(Component **)(this + 0x80);
    plVar1 = *(long **)(pCVar4 + 0x80);
  }
  else {
    plVar1 = *(long **)(pCVar4 + 0x80);
  }
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar4 + 0x70),pCVar4);
    plVar1 = *(long **)(pCVar4 + 0x80);
    lVar3 = plVar1[0x11];
  }
  else {
    lVar3 = plVar1[0x11];
  }
  if (lVar3 == 0) {
    (**(code **)(*plVar1 + 0x40))(plVar1);
  }
  AnimNode::UpdateWithModelInstance(param_1,pMVar2);
  return;
}


// Caver::BushControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:173725-173913 (impl)
// address: 0x0021eb29
undefined8 __thiscall
Caver::BushControllerComponent::HandleMessage
          (BushControllerComponent *this,int param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  SceneObject *pSVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ShatterComponent *this_00;
  SoundEffectComponent *pSVar9;
  GameEvent *pGVar10;
  ItemDropComponent *this_01;
  ModelComponent *pMVar11;
  int *piVar12;
  long lVar13;
  string *psVar14;
  Component *pCVar15;
  float fVar16;
  float fVar17;
  long *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [8];
  SceneObject *local_60;
  undefined1 auStack_58 [8];
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((param_1 != 7) || (this[0xb8] != (BushControllerComponent)0x0)) goto LAB_003b1abc;
  lVar13 = *(long *)((long)param_2 + 8);
  if (*(char *)(lVar13 + 0x17d) == '\0') {
    if (*(char *)(lVar13 + 0x17b) != '\0') {
      plVar7 = *(long **)(this + 0x80);
      if (plVar7 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar7 = *(long **)(this + 0x80);
      }
      lVar8 = (**(code **)(*plVar7 + 0x108))();
      if (((*(char *)(lVar8 + 0x2c) == '\0') &&
          (*(float *)(lVar8 + 0x28) + -0.0001 < *(float *)(lVar8 + 0xc))) &&
         (fVar16 = *(float *)(*(long *)(lVar13 + 0x28) + 0x68),
         fVar17 = *(float *)(*(long *)(lVar13 + 0x28) + 0x6c),
         10000.0 < fVar16 * fVar16 + fVar17 * fVar17)) {
        plVar7 = *(long **)(this + 0x80);
        if (plVar7 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          plVar7 = *(long **)(this + 0x80);
        }
        lVar13 = (**(code **)(*plVar7 + 0x108))();
        *(undefined4 *)(lVar13 + 0xc) = 0;
        pSVar9 = *(SoundEffectComponent **)(this + 0x98);
        if (pSVar9 == (SoundEffectComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          pSVar9 = *(SoundEffectComponent **)(this + 0x98);
          if (pSVar9 == (SoundEffectComponent *)0x0) goto LAB_003b1abc;
        }
        SoundEffectComponent::Play(pSVar9);
      }
    }
    goto LAB_003b1abc;
  }
  lVar13 = SceneObject::ComponentWithInterface
                     (*(SceneObject **)(lVar13 + 0x28),(long)DamageComponent::Interface);
  if ((lVar13 == 0) || (*(int *)(lVar13 + 0xb4) == 0)) goto LAB_003b1abc;
  pSVar5 = operator_new(0x128);
  SceneObject::SceneObject(pSVar5);
  *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
  psVar14 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  local_60 = pSVar5;
  FUN_00666bb8(&local_50,"effect_shatter",auStack_68);
  ObjectLibrary::TemplateForName(psVar14,SUB81(&local_50,0));
  SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)&local_78);
  if ((local_78 != (long *)0x0) &&
     (iVar3 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_78 + 8))();
  }
  puVar6 = (undefined8 *)(CONCAT44(fStack_4c,local_50) + -0x18);
  if (puVar6 != &DAT_007fd2e0) {
    piVar12 = (int *)(CONCAT44(fStack_4c,local_50) + -8);
    do {
      iVar3 = *piVar12;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar2) {
        *piVar12 = iVar3 + -1;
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
  Vector2::Vector2((Vector2 *)&local_50,(Vector3 *)&local_78);
  if ((0.0001 < ABS(local_50 - *(float *)(pSVar5 + 0x70))) ||
     (0.0001 < ABS(fStack_4c - *(float *)(pSVar5 + 0x74)))) {
    *(float *)(pSVar5 + 0x70) = local_50;
    *(float *)(pSVar5 + 0x74) = fStack_4c;
    if (pSVar5[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
      pSVar5[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined4 *)(pSVar5 + 0x78) = local_70;
  (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
            (*(long **)(*(long *)(this + 0x28) + 0x20),&local_60);
  this_00 = (ShatterComponent *)
            SceneObject::ComponentWithInterface(local_60,(long)ShatterComponent::Interface);
  pCVar15 = *(Component **)(this + 0x80);
  if (pCVar15 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar15 = *(Component **)(this + 0x80);
  }
  pMVar11 = *(ModelComponent **)(pCVar15 + 0x80);
  if (pMVar11 == (ModelComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar15 + 0x70),pCVar15);
    pMVar11 = *(ModelComponent **)(pCVar15 + 0x80);
  }
  ShatterComponent::ShatterModel(this_00,pMVar11,true);
  pCVar15 = *(Component **)(this + 0x80);
  if (pCVar15 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar15 = *(Component **)(this + 0x80);
  }
  lVar13 = *(long *)(pCVar15 + 0x80);
  if (lVar13 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar15 + 0x70),pCVar15);
    lVar13 = *(long *)(pCVar15 + 0x80);
  }
  *(undefined1 *)(lVar13 + 0x134) = 1;
  pSVar9 = *(SoundEffectComponent **)(this + 0xb0);
  if (pSVar9 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    pSVar9 = *(SoundEffectComponent **)(this + 0xb0);
    if (pSVar9 != (SoundEffectComponent *)0x0) goto LAB_003b1dc0;
  }
  else {
LAB_003b1dc0:
    SoundEffectComponent::Play(pSVar9);
  }
  this[0xb8] = (BushControllerComponent)0x1;
  FUN_00666bb8(&local_78,"bushes",auStack_58);
  pGVar10 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_78,1);
  GameEvent::SendEvent(pGVar10);
  if (local_78 + -3 != &DAT_007fd2e0) {
    plVar7 = local_78 + -1;
    do {
      lVar13 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *(int *)plVar7 = (int)lVar13 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar13 < 1) {
      operator_delete(local_78 + -3);
    }
  }
  this_01 = (ItemDropComponent *)
            SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)ItemDropComponent::Interface);
  if (this_01 == (ItemDropComponent *)0x0) {
    this_01 = operator_new(0xb0);
    ItemDropComponent::ItemDropComponent(this_01);
    this_01[0x71] = (ItemDropComponent)0x1;
    SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_01);
  }
  ItemDropComponent::Trigger(this_01);
  if ((local_60 != (SceneObject *)0x0) &&
     (iVar3 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_60 + 8))();
  }
LAB_003b1abc:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 0;
}


// Caver::BushControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:173988-173992 (impl)
undefined8 Caver::BushControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BushControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:174008-174013 (impl)
bool __thiscall
Caver::BushControllerComponent::ImplementsInterface(BushControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::BushControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:174019-174027 (impl)
void __thiscall
Caver::BushControllerComponent::RegisterInterfaces
          (BushControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BushControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:174063-174067 (impl)
code * Caver::BushControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::BushControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230632-230636 (impl)
// address: 0x00249ff1
void Caver::Proto::BushControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BushControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230642-230649 (impl)
// address: 0x00249ff5
long Caver::Proto::BushControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BushControllerComponent::BushControllerComponent()
// source: libswordigo_v1.4.12.so.c:255103-255112 (impl)
// address: 0x0025a3b5
void __thiscall
Caver::Proto::BushControllerComponent::BushControllerComponent(BushControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__BushControllerComponent_007c8028;
  return;
}


// Caver::Proto::BushControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:255118-255125 (impl)
// address: 0x0025a3d9
void __thiscall Caver::Proto::BushControllerComponent::SharedCtor(BushControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::BushControllerComponent::MergeFrom(Caver::Proto::BushControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:255149-255225 (impl)
// address: 0x0025a429
void __thiscall
Caver::Proto::BushControllerComponent::MergeFrom
          (BushControllerComponent *this,BushControllerComponent *param_1)

{
  undefined4 uVar1;
  BushControllerComponent BVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x29bb);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
                    // try { // try from 00414c88 to 00514dbf has its CatchHandler @ 00414c88
                    // catch(type#1 @ 00000000) { ... } // from try @ 00414c88 with catch @ 00414c88
                    // catch(type#1 @ 00000000) { ... } // from try @ 00414dcc with catch @ 00414c88
                    // catch(type#1 @ 00000000) { ... } // from try @ 00414ec8 with catch @ 00414c88
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  BVar2 = param_1[0x18];
  uVar5 = (uint)(byte)BVar2;
  if (BVar2 == (BushControllerComponent)0x0) goto LAB_00414cb0;
  if (((byte)BVar2 & 1) == 0) {
    if (((byte)BVar2 >> 1 & 1) != 0) {
LAB_00414cf0:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x18);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x18);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00414cf0;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
  }
LAB_00414cb0:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::BushControllerComponent::~BushControllerComponent()

void __thiscall
Caver::Proto::BushControllerComponent::~BushControllerComponent(BushControllerComponent *this)

{
  *(undefined ***)this = &PTR__BushControllerComponent_007c8028;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::BushControllerComponent::SharedDtor()



// Caver::Proto::BushControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:255226-255230 (impl)
// address: 0x0025a4ed
void Caver::Proto::BushControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::BushControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:255280-255295 (impl)
// address: 0x0025a555
void __thiscall Caver::Proto::BushControllerComponent::Clear(BushControllerComponent *this)

{
  if (this[0x18] != (BushControllerComponent)0x0) {
                    // try { // try from 00414dcc to 00514e9f has its CatchHandler @ 00414c88
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::BushControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::BushControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:255296-255440 (impl)
// address: 0x0025a569
void __thiscall
Caver::Proto::BushControllerComponent::MergePartialFromCodedStream
          (BushControllerComponent *this,CodedInputStream *param_1)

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
LAB_00414e04:
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar8) || (bVar1 = *pbVar8, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00414e44;
LAB_00414fec:
      uVar5 = 1;
      goto LAB_00414ff8;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_00414fec;
LAB_00414e44:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if ((uVar6 & 7) != 0) goto LAB_00414ef4;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00414ea0 to 00514ec7 has its CatchHandler @ 00414ed0
        if (pbVar9 < pbVar7) goto LAB_00414ea4;
        goto LAB_00414f58;
      }
      if ((iVar3 == 3) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00414e74;
        goto LAB_00414fa4;
      }
LAB_00414ef4:
      if (((uint)uVar6 & 7) == 4) goto LAB_00414fec;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00414ff4:
        uVar5 = 0;
        goto LAB_00414ff8;
      }
      goto LAB_00414e04;
    }
    if ((uVar6 & 7) != 0) goto LAB_00414ef4;
                    // try { // try from 00414ec8 to 00514ed3 has its CatchHandler @ 00414c88
    pbVar8 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00414ea0 with catch @ 00414ed0
                    // try { // try from 00414ed4 to 00514f1b has its CatchHandler @ 00414ed4
                    // catch() { ... } // from try @ 00414ed4 with catch @ 00414ed4
                    // catch() { ... } // from try @ 00414fac with catch @ 00414ed4
                    // catch() { ... } // from try @ 00415078 with catch @ 00414ed4
    if ((pbVar8 < pbVar7) && (-1 < (char)*pbVar8)) {
      pbVar9 = pbVar8 + 1;
      local_3c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar9;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00414ff4;
                    // try { // try from 00414f1c to 00514f23 has its CatchHandler @ 00415084
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if ((pbVar9 < pbVar7) && (*pbVar9 == 0x10)) {
      pbVar9 = pbVar9 + 1;
      *(byte **)(param_1 + 8) = pbVar9;
      if (pbVar9 < pbVar7) {
LAB_00414ea4:
        if ((char)*pbVar9 < '\0') goto LAB_00414f58;
        pbVar8 = pbVar9 + 1;
        local_3c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar8;
      }
      else {
LAB_00414f58:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00414ff4;
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
                    // try { // try from 00414f84 to 00514fab has its CatchHandler @ 0041502c
      if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar7) {
LAB_00414e74:
          if ((char)*pbVar8 < '\0') goto LAB_00414fa4;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00414dc0 with catch @ 00414e7c
          pbVar9 = pbVar8 + 1;
          local_3c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00414fa4:
                    // try { // try from 00414fac to 0051504f has its CatchHandler @ 00414ed4
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar4 & 1) == 0) goto LAB_00414ff4;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_3c;
        *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
        if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00414ff8:
          if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
    }
  } while( true );
}



// Caver::Proto::BushControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::BushControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:255441-255569 (impl)
// const

void __thiscall
Caver::Proto::BushControllerComponent::SerializeWithCachedSizes
          (BushControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
                    // catch() { ... } // from try @ 00414f84 with catch @ 0041502c
  uVar1 = *(uint *)(this + 0x18);
  if ((uVar1 & 1) != 0) {
                    // try { // try from 00415050 to 00515077 has its CatchHandler @ 00415080
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x18);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
                    // try { // try from 00415078 to 0051508f has its CatchHandler @ 00414ed4
    uVar1 = *(uint *)(this + 0x18);
  }
  if ((uVar1 >> 2 & 1) != 0) {
                    // catch() { ... } // from try @ 00415050 with catch @ 00415080
                    // catch() { ... } // from try @ 00414f1c with catch @ 00415084
                    // try { // try from 00415090 to 00515093 has its CatchHandler @ 00415094
                    // catch() { ... } // from try @ 00415090 with catch @ 00415094
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    return;
  }
  return;
}



// Caver::Proto::BushControllerComponent::ByteSize() const

int __thiscall Caver::Proto::BushControllerComponent::ByteSize(BushControllerComponent *this)

{
  uint uVar1;
  BushControllerComponent BVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
                    // try { // try from 00415098 to 0051509b has its CatchHandler @ 004150a0
                    // catch() { ... } // from try @ 00415098 with catch @ 004150a0
  BVar2 = this[0x18];
  uVar5 = (uint)(byte)BVar2;
  if (BVar2 == (BushControllerComponent)0x0) {
    iVar3 = 0;
    goto LAB_00415160;
  }
  if (((byte)BVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x00415104:
    if (((byte)BVar2 >> 1 & 1) != 0) {
LAB_004150bc:
      uVar1 = *(uint *)(this + 0x10);
      if ((int)uVar1 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x18);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
    if ((int)uVar1 < 0) {
      iVar3 = 0xb;
      goto joined_r0x00415104;
    }
    if (uVar1 < 0x80) {
      iVar3 = 2;
      if (((byte)BVar2 >> 1 & 1) == 0) goto LAB_0041511c;
      goto LAB_004150bc;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    uVar5 = *(uint *)(this + 0x18);
    iVar3 = iVar3 + 1;
    if ((uVar5 >> 1 & 1) != 0) goto LAB_004150bc;
  }
LAB_0041511c:
  if ((uVar5 >> 2 & 1) != 0) {
    uVar5 = *(uint *)(this + 0x14);
    if ((int)uVar5 < 0) {
                    // catch() { ... } // from try @ 004151c8 with catch @ 00415138
                    // catch() { ... } // from try @ 00415244 with catch @ 00415138
      iVar4 = 0xb;
    }
    else if (uVar5 < 0x80) {
      iVar4 = 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 + iVar3;
  }
LAB_00415160:
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::BushControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::BushControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  BushControllerComponent *in_x1;
  
  MergeFrom((BushControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::BushControllerComponent::CopyFrom(Caver::Proto::BushControllerComponent const&)



// Caver::Proto::BushControllerComponent::CopyFrom(Caver::Proto::BushControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:255570-255581 (impl)
// address: 0x0025a79d
void __thiscall
Caver::Proto::BushControllerComponent::CopyFrom
          (BushControllerComponent *this,BushControllerComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::BushControllerComponent::Swap(Caver::Proto::BushControllerComponent*)
// source: libswordigo_v1.4.12.so.c:255599-255624 (impl)
// address: 0x0025a7c3
void __thiscall
Caver::Proto::BushControllerComponent::Swap
          (BushControllerComponent *this,BushControllerComponent *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


