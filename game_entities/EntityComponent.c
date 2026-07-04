// Caver::EntityComponent::Create()
// source: libswordigo_v1.4.12.so.c:98732-98740 (impl)
EntityComponent * Caver::EntityComponent::Create(void)

{
  EntityComponent *this;
  
  this = operator_new(0x130);
  EntityComponent(this);
  return this;
}


// Caver::EntityComponent::Interface()
// source: libswordigo_v1.4.12.so.c:113875-113879 (impl)
code * Caver::EntityComponent::Interface(void)

{
  return Interface;
}


// Caver::EntityComponent::EntityComponent()
// source: libswordigo_v1.4.12.so.c:118291-118319 (impl)
// address: 0x001f84f9
void __thiscall Caver::EntityComponent::EntityComponent(EntityComponent *this)

{
  EntityComponent *pEVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (EntityComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pEVar1 = this + 0x48;
  *(undefined8 *)pEVar1 = 0;
  *(undefined4 *)(this + 0x70) = 1;
  *(undefined ***)this = &PTR__EntityComponent_007be8c0;
  *(undefined8 *)(this + 0x50) = 0;
  *(EntityComponent **)(this + 0x58) = pEVar1;
  *(EntityComponent **)(this + 0x60) = pEVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bea18;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007be9d8;
  PhysicsObjectState::PhysicsObjectState((PhysicsObjectState *)(this + 0x78));
  this[0x100] = (EntityComponent)0x0;
  *(undefined8 *)(this + 0x10c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(this + 0x104) = 0x7f7fffff00000000;
  *(undefined2 *)(this + 0x114) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  this[0x128] = (EntityComponent)0x0;
  return;
}


// Caver::EntityComponent::InitWithComponent(Caver::EntityComponent const*)
// source: libswordigo_v1.4.12.so.c:118325-118334 (impl)
// address: 0x001f858d
void __thiscall
Caver::EntityComponent::InitWithComponent(EntityComponent *this,EntityComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  this[0xec] = param_1[0xec];
  return;
}


// Caver::EntityComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:118693-118779 (impl)
// address: 0x001f8885
void __thiscall Caver::EntityComponent::ValueForBindedProperty(EntityComponent *this,int param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  int *piVar8;
  int iVar9;
  string asStack_40 [8];
  long local_38 [2];
  long local_28;
  
  psVar5 = asStack_40;
  psVar6 = asStack_40;
  psVar7 = asStack_40;
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (param_1 == 1) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xec],true);
  }
  else if (param_1 == 0) {
    if (*(int *)(this + 0x70) == -1) {
      FUN_00666bb8(local_38,"left");
      BindingValue::ValueWithInt((BindingValue *)0xffffffff,(int)local_38,psVar6);
      puVar4 = (undefined8 *)(local_38[0] + -0x18);
      if (puVar4 == &DAT_007fd2e0) goto LAB_003689fc;
      piVar8 = (int *)(local_38[0] + -8);
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else if (*(int *)(this + 0x70) == 1) {
      FUN_00666bb8(local_38,"right");
      BindingValue::ValueWithInt((BindingValue *)0x1,(int)local_38,psVar5);
      puVar4 = (undefined8 *)(local_38[0] + -0x18);
      if (puVar4 == &DAT_007fd2e0) goto LAB_003689fc;
      piVar8 = (int *)(local_38[0] + -8);
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      FUN_00666bb8(local_38,"unknown");
      BindingValue::ValueWithInt((BindingValue *)0x0,(int)local_38,psVar7);
      puVar4 = (undefined8 *)(local_38[0] + -0x18);
      if (puVar4 == &DAT_007fd2e0) goto LAB_003689fc;
      piVar8 = (int *)(local_38[0] + -8);
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    if (iVar9 < 1) {
      operator_delete(puVar4);
    }
  }
  else {
    Component::ValueForBindedProperty((int)this);
  }
LAB_003689fc:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:118796-118819 (impl)
// address: 0x001f8989
void __thiscall
Caver::EntityComponent::SetValueForBindedProperty
          (EntityComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  
  if (param_1 == 1) {
    this[0xec] = **(EntityComponent **)(param_2 + 8);
  }
  else {
    if (param_1 != 0) {
      Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
      return;
    }
    iVar1 = **(int **)(param_2 + 8);
    if (*(int *)(this + 0x70) != iVar1) {
      *(int *)(this + 0x70) = iVar1;
      *(byte *)(*(long *)(this + 0x28) + 0x90) = (byte)((uint)iVar1 >> 0x1f);
      return;
    }
  }
  return;
}


// Caver::EntityComponent::SetFacingDirection(int)
// source: libswordigo_v1.4.12.so.c:118825-118833 (impl)
// address: 0x001f89b5
void __thiscall Caver::EntityComponent::SetFacingDirection(EntityComponent *this,int param_1)

{
  if (*(int *)(this + 0x70) != param_1) {
    *(int *)(this + 0x70) = param_1;
    *(byte *)(*(long *)(this + 0x28) + 0x90) = (byte)((uint)param_1 >> 0x1f);
  }
  return;
}


// Caver::EntityComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:118869-118873 (impl)
// address: 0x001f89cd
int Caver::EntityComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::EntityComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:118889-118919 (impl)
// address: 0x001f89d1
void __thiscall Caver::EntityComponent::Prepare(EntityComponent *this)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  RegisterLibrary(this);
  iVar3 = *(int *)(this + 0x70);
  *(undefined4 *)(this + 0x70) = 0;
  if (iVar3 == 0) {
    lVar5 = *(long *)(this + 0x28);
  }
  else {
    lVar5 = *(long *)(this + 0x28);
    *(int *)(this + 0x70) = iVar3;
    *(byte *)(lVar5 + 0x90) = (byte)((uint)iVar3 >> 0x1f);
  }
  *(long *)(this + 0x78) = lVar5;
  plVar2 = *(long **)(lVar5 + 200);
  for (plVar1 = *(long **)(lVar5 + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1) {
    uVar4 = (**(code **)(*(long *)*plVar1 + 0xa0))
                      ((long *)*plVar1,CollisionShapeComponent::Interface);
    if (((uVar4 & 1) != 0) && (*(char *)(*plVar1 + 0x17b) != '\0')) {
      *(undefined8 *)(*plVar1 + 0x1c4) = 0x40e0000000000000;
    }
  }
  return;
}


// Caver::EntityComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:118926-118966 (impl)
// address: 0x001f8a39
void __thiscall Caver::EntityComponent::RegisterLibrary(EntityComponent *this)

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
  FUN_00666bb8(local_38,"Entity",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_GetFacingDirection_007bea28);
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


// Caver::EntityComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:118999-119038 (impl)
// address: 0x001f8b0d
void __thiscall Caver::EntityComponent::Update(EntityComponent *this,float param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  
  if (this[0x128] != (EntityComponent)0x0) {
    fVar4 = *(float *)(this + 300);
    if (0.01 < fVar4) {
      ParticleEmitterComponent::StopEmitting(*(ParticleEmitterComponent **)(this + 0x120));
      fVar4 = *(float *)(this + 300);
      this[0x128] = (EntityComponent)0x0;
    }
    *(float *)(this + 300) = fVar4 + param_1;
  }
  PhysicsObjectState::Update((PhysicsObjectState *)(this + 0x78),param_1);
  if ((this[0x100] != (EntityComponent)0x0) &&
     (fVar4 = *(float *)(this + 0x104), *(float *)(this + 0x104) = fVar4 - param_1,
     fVar4 - param_1 < 0.001)) {
    plVar2 = *(long **)(*(long *)(this + 0x28) + 200);
    for (plVar1 = *(long **)(*(long *)(this + 0x28) + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1)
    {
      uVar3 = (**(code **)(*(long *)*plVar1 + 0xa0))((long *)*plVar1,ModelComponent::Interface);
      if ((uVar3 & 1) != 0) {
        *(undefined1 *)(*plVar1 + 0x135) = 0;
      }
    }
    this[0x100] = (EntityComponent)0x0;
  }
  if ((((0.1 <= *(float *)(this + 0x80)) || (*(float *)(this + 0x8c) <= 0.0)) ||
      (this[0x90] != (EntityComponent)0x0)) ||
     (fVar4 = *(float *)(*(long *)(this + 0x28) + 0x68),
     fVar5 = *(float *)(*(long *)(this + 0x28) + 0x6c), 2500.0 < fVar4 * fVar4 + fVar5 * fVar5)) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xf2) = 1;
  }
  return;
}


// Caver::EntityComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:119207-119323 (impl)
// address: 0x001f8eb9
undefined8 __thiscall
Caver::EntityComponent::HandleMessage(EntityComponent *this,int param_1,void *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  long lVar6;
  long lVar7;
  CollisionShape *this_00;
  CollisionShape *pCVar8;
  ulong uVar9;
  CollisionShapeComponent *pCVar10;
  CollisionShapeComponent *pCVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  CollisionShapeComponent *local_d8;
  CollisionShapeComponent *pCStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  undefined1 local_7c;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if (param_1 == 9) {
    if ((((this[0x114] == (EntityComponent)0x0) &&
         (pCVar10 = *(CollisionShapeComponent **)param_2,
         pCVar10[0x17b] != (CollisionShapeComponent)0x0)) &&
        (pCVar11 = *(CollisionShapeComponent **)((long)param_2 + 8),
        pCVar11[0x17a] != (CollisionShapeComponent)0x0)) &&
       (fVar3 = *(float *)((long)param_2 + 0x2c), fVar3 < 0.7)) {
      lVar7 = *(long *)(this + 0x28);
      fVar4 = *(float *)((long)param_2 + 0x28);
      fVar16 = *(float *)((long)param_2 + 0x30);
      if (*(float *)(lVar7 + 0x68) * fVar4 + *(float *)(lVar7 + 0x6c) * fVar3 < fVar16) {
        uVar14 = *(undefined8 *)((long)param_2 + 0x10);
        uVar1 = *(undefined8 *)((long)param_2 + 0x18);
        uVar2 = *(undefined8 *)((long)param_2 + 0x20);
        uVar5 = *(undefined1 *)((long)param_2 + 0x34);
        if (((0.1 <= *(float *)(this + 0x80)) || (*(float *)(this + 0x8c) <= 0.0)) ||
           (-0.95 < *(float *)(this + 0x88) * fVar4 + *(float *)(this + 0x8c) * fVar3)) {
          uVar13 = *(undefined8 *)(lVar7 + 0x70);
          uVar15 = *(undefined8 *)(*(long *)(pCVar10 + 0x28) + 0x70);
          HandleGroundCollision(this,param_2);
          uStack_b0 = CONCAT44(fVar3,fVar4);
          local_d8 = pCVar10;
          pCStack_d0 = pCVar11;
          local_c8 = CONCAT44((float)((ulong)uVar14 >> 0x20) +
                              ((float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar15 >> 0x20)),
                              (float)uVar14 + ((float)uVar13 - (float)uVar15));
          uStack_c0 = uVar1;
          local_b8 = uVar2;
          local_a8 = fVar16;
          local_a4 = uVar5;
          SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0x15,&local_d8);
        }
      }
    }
  }
  else if (param_1 == 7) {
    uStack_98 = *(undefined8 *)((long)param_2 + 0x18);
    local_a0 = *(undefined8 *)((long)param_2 + 0x10);
    uStack_88 = *(undefined8 *)((long)param_2 + 0x28);
    local_90 = *(undefined8 *)((long)param_2 + 0x20);
    local_7c = *(undefined1 *)((long)param_2 + 0x34);
    local_80 = *(float *)((long)param_2 + 0x30);
    pCVar10 = *(CollisionShapeComponent **)param_2;
    if (((pCVar10[0x17b] != (CollisionShapeComponent)0x0) &&
        (pCVar11 = *(CollisionShapeComponent **)((long)param_2 + 8),
        pCVar11[0x17a] != (CollisionShapeComponent)0x0)) &&
       (*(long *)(*(long *)(pCVar11 + 0x28) + 0x30) == 0)) {
      uVar12 = 0;
      fVar3 = (float)((ulong)uStack_88 >> 0x20);
      while (((-0.9 <= fVar3 || (pCVar11[0x17b] == (CollisionShapeComponent)0x0)) ||
             (lVar7 = SceneObject::ComponentWithInterface
                                (*(SceneObject **)(pCVar11 + 0x28),
                                 (long)PhysicsObjectComponent::Interface), lVar7 == 0))) {
        HandleGroundCollision(this,param_2);
        uStack_c0 = uStack_98;
        local_c8 = local_a0;
        uStack_b0 = uStack_88;
        local_b8 = local_90;
        local_a4 = local_7c;
        local_a8 = local_80;
        local_d8 = pCVar10;
        pCStack_d0 = pCVar11;
        SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0x15,&local_d8);
        this_00 = (CollisionShape *)CollisionShapeComponent::collisionShape(pCVar10);
        pCVar8 = (CollisionShape *)CollisionShapeComponent::collisionShape(pCVar11);
        uVar9 = CollisionShape::CollidesWithShape(this_00,pCVar8,0.0,(CollisionInfo *)&local_a0);
        if (((uVar9 & 1) == 0) || (1 < uVar12)) break;
        uVar12 = uVar12 + 1;
        fVar3 = uStack_88._4_4_;
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:119562-119566 (impl)
undefined8 Caver::EntityComponent::ShouldSave(void)

{
  return 1;
}


// Caver::EntityComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:119582-119586 (impl)
bool __thiscall Caver::EntityComponent::ImplementsInterface(EntityComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::EntityComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:119592-119599 (impl)
void __thiscall
Caver::EntityComponent::RegisterInterfaces(EntityComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::EntityComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230609-230613 (impl)
// address: 0x00249fc1
void Caver::Proto::EntityComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::EntityComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230619-230626 (impl)
// address: 0x00249fc5
long Caver::Proto::EntityComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EntityComponent::EntityComponent()
// source: libswordigo_v1.4.12.so.c:254643-254652 (impl)
// address: 0x00259ffd
void __thiscall Caver::Proto::EntityComponent::EntityComponent(EntityComponent *this)

{
                    // catch() { ... } // from try @ 00414548 with catch @ 004145cc
  this[0x10] = (EntityComponent)0x1;
  *(undefined ***)this = &PTR__EntityComponent_007c7fb0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::EntityComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:254658-254671 (impl)
// address: 0x0025a019
void __thiscall Caver::Proto::EntityComponent::SharedCtor(EntityComponent *this)

{
                    // try { // try from 004145f0 to 00514617 has its CatchHandler @ 00414620
  this[0x10] = (EntityComponent)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  return;
}



// Caver::Proto::EntityComponent::EntityComponent(Caver::Proto::EntityComponent const&)



// Caver::Proto::EntityComponent::EntityComponent(Caver::Proto::EntityComponent const&)
// source: libswordigo_v1.4.12.so.c:254672-254693 (impl)
// address: 0x0025a029
void __thiscall
Caver::Proto::EntityComponent::EntityComponent(EntityComponent *this,EntityComponent *param_1)

{
                    // catch() { ... } // from try @ 004145f0 with catch @ 00414620
                    // try { // try from 00414624 to 00514657 has its CatchHandler @ 00414624
                    // catch() { ... } // from try @ 00414624 with catch @ 00414624
                    // catch() { ... } // from try @ 00414660 with catch @ 00414624
                    // catch() { ... } // from try @ 004146dc with catch @ 00414624
                    // catch() { ... } // from try @ 004147ac with catch @ 00414624
  this[0x10] = (EntityComponent)0x1;
  *(undefined ***)this = &PTR__EntityComponent_007c7fb0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined4 *)(this + 0x14) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::EntityComponent::MergeFrom(Caver::Proto::EntityComponent const&)



// Caver::Proto::EntityComponent::MergeFrom(Caver::Proto::EntityComponent const&)
// source: libswordigo_v1.4.12.so.c:254694-254758 (impl)
// address: 0x0025a065
void __thiscall
Caver::Proto::EntityComponent::MergeFrom(EntityComponent *this,EntityComponent *param_1)

{
  undefined4 uVar1;
  EntityComponent EVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x28d5);
                    // try { // try from 004146b4 to 005146db has its CatchHandler @ 00414760
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  EVar2 = param_1[0x14];
  uVar5 = (uint)(byte)EVar2;
                    // try { // try from 004146dc to 00514783 has its CatchHandler @ 00414624
  if (EVar2 != (EntityComponent)0x0) {
    if (((byte)EVar2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x14);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      EVar2 = param_1[0x10];
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      this[0x10] = EVar2;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::EntityComponent::~EntityComponent()

void __thiscall Caver::Proto::EntityComponent::~EntityComponent(EntityComponent *this)

{
                    // catch() { ... } // from try @ 004146b4 with catch @ 00414760
  *(undefined ***)this = &PTR__EntityComponent_007c7fb0;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::EntityComponent::SharedDtor()



// Caver::Proto::EntityComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:254759-254763 (impl)
// address: 0x0025a115
void Caver::Proto::EntityComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::EntityComponent::Clear()
// source: libswordigo_v1.4.12.so.c:254815-254830 (impl)
// address: 0x0025a175
void __thiscall Caver::Proto::EntityComponent::Clear(EntityComponent *this)

{
                    // try { // try from 004147fc to 00514823 has its CatchHandler @ 00414880
  if (this[0x14] != (EntityComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 1;
    this[0x10] = (EntityComponent)0x1;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



// Caver::Proto::EntityComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::EntityComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:254831-254946 (impl)
// address: 0x0025a185
void __thiscall
Caver::Proto::EntityComponent::MergePartialFromCodedStream
          (EntityComponent *this,CodedInputStream *param_1)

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
  
                    // try { // try from 00414824 to 005148a3 has its CatchHandler @ 004147cc
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00414840:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00414880;
LAB_004149ac:
      uVar5 = 1;
      goto LAB_004149b8;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_004149ac;
LAB_00414880:
                    // catch() { ... } // from try @ 004147fc with catch @ 00414880
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 004148a4 to 005148cb has its CatchHandler @ 004148d4
        if (pbVar8 < pbVar7) goto LAB_004148a8;
        goto LAB_0041495c;
      }
LAB_004148f8:
      if (((uint)uVar6 & 7) == 4) goto LAB_004149ac;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_004149b4:
        uVar5 = 0;
        goto LAB_004149b8;
      }
      goto LAB_00414840;
    }
    if ((uVar6 & 7) != 0) goto LAB_004148f8;
                    // try { // try from 004148cc to 005148d7 has its CatchHandler @ 004147cc
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 004148a4 with catch @ 004148d4
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_004149b4;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_004148a8:
        if ((char)*pbVar8 < '\0') goto LAB_0041495c;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_0041495c:
                    // try { // try from 00414964 to 0051496f has its CatchHandler @ 00414ab0
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_004149b4;
                    // try { // try from 00414970 to 0051499b has its CatchHandler @ 0041490c
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      this[0x10] = (EntityComponent)(local_3c != 0);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
                    // try { // try from 0041499c to 005149a3 has its CatchHandler @ 00414a78
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
                    // try { // try from 004149a4 to 00514b1f has its CatchHandler @ 0041490c
        param_1[0x24] = (CodedInputStream)0x1;
LAB_004149b8:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::EntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::EntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:254947-254966 (impl)
// const

void __thiscall
Caver::Proto::EntityComponent::SerializeWithCachedSizes
          (EntityComponent *this,CodedOutputStream *param_1)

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
  google::protobuf::internal::WireFormatLite::WriteBool(2,(bool)this[0x10],param_1);
  return;
}


// Caver::Proto::EntityComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:255016-255023 (impl)
// address: 0x0025a323
void Caver::Proto::EntityComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  EntityComponent *in_x1;
  
  MergeFrom((EntityComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::EntityComponent::CopyFrom(Caver::Proto::EntityComponent const&)
// source: libswordigo_v1.4.12.so.c:255029-255040 (impl)
// address: 0x0025a327
void __thiscall
Caver::Proto::EntityComponent::CopyFrom(EntityComponent *this,EntityComponent *param_1)

{
                    // catch() { ... } // from try @ 00414964 with catch @ 00414ab0
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EntityComponent::Swap(Caver::Proto::EntityComponent*)
// source: libswordigo_v1.4.12.so.c:255056-255077 (impl)
// address: 0x0025a34d
void __thiscall Caver::Proto::EntityComponent::Swap(EntityComponent *this,EntityComponent *param_1)

{
  undefined4 uVar1;
  EntityComponent EVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    EVar2 = this[0x10];
    this[0x10] = param_1[0x10];
    param_1[0x10] = EVar2;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


