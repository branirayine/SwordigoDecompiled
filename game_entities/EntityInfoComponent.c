// Caver::EntityInfoComponent::Create()
// source: libswordigo_v1.4.12.so.c:98746-98754 (impl)
EntityInfoComponent * Caver::EntityInfoComponent::Create(void)

{
  EntityInfoComponent *this;
  
  this = operator_new(0x98);
  EntityInfoComponent(this);
  return this;
}


// Caver::EntityInfoComponent::EntityInfoComponent()
// source: libswordigo_v1.4.12.so.c:123254-123279 (impl)
// address: 0x001fbbe5
void __thiscall Caver::EntityInfoComponent::EntityInfoComponent(EntityInfoComponent *this)

{
  EntityInfoComponent *pEVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (EntityInfoComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pEVar1 = this + 0x48;
  *(undefined8 *)pEVar1 = 0;
  *(undefined ***)this = &PTR__EntityInfoComponent_007beea0;
  *(undefined8 *)(this + 0x50) = 0;
  *(EntityInfoComponent **)(this + 0x58) = pEVar1;
  *(EntityInfoComponent **)(this + 0x60) = pEVar1;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (EntityInfoComponent)0x0;
  *(undefined1 **)(this + 0x78) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007beff8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007befb8;
  *(undefined4 *)(this + 0x90) = 0;
  return;
}


// Caver::EntityInfoComponent::InitWithComponent(Caver::EntityInfoComponent const*)
// source: libswordigo_v1.4.12.so.c:123285-123294 (impl)
// address: 0x001fbc4d
void __thiscall
Caver::EntityInfoComponent::InitWithComponent
          (EntityInfoComponent *this,EntityInfoComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x78,param_1 + 0x78);
  return;
}


// Caver::EntityInfoComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:123467-123477 (impl)
// address: 0x001fbdc5
void __thiscall
Caver::EntityInfoComponent::ValueForBindedProperty(EntityInfoComponent *this,int param_1)

{
  if (param_1 != 0) {
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithString((BindingValue *)(this + 0x78),(string *)0x0);
  return;
}


// Caver::EntityInfoComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:123500-123542 (impl)
// address: 0x001fbde5
void __thiscall
Caver::EntityInfoComponent::SetValueForBindedProperty
          (EntityInfoComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x78,local_38);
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
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::EntityInfoComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:123562-123566 (impl)
// address: 0x001fbe6f
int Caver::EntityInfoComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::EntityInfoComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:123583-123696 (impl)
// address: 0x001fbe75
void __thiscall Caver::EntityInfoComponent::Prepare(EntityInfoComponent *this)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  MapNode *this_00;
  SceneObject *this_01;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = 0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  SceneObject::GetComponentsWithInterface<>(*(SceneObject **)(this + 0x28),(vector *)&local_60);
  puVar7 = *(undefined8 **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
  if (puVar7 == (undefined8 *)0x0) goto LAB_0036f0fc;
  GameData::EntityClassForName((string *)*puVar7);
  if (local_68 != (long *)0x0) {
    local_68[1] = local_68[1] + 1;
  }
  plVar6 = *(long **)(this + 0x88);
  *(undefined8 *)(this + 0x80) = local_70;
  *(long **)(this + 0x88) = local_68;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if ((local_68 != (long *)0x0) && (lVar5 = local_68[1], local_68[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar5 = local_68[2];
    local_68[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_68 + 0x18))(local_68);
    }
  }
  this_00 = (MapNode *)puVar7[0x2e];
  plVar6 = (long *)puVar7[0x2f];
  if (plVar6 == (long *)0x0) {
    if (this_00 != (MapNode *)0x0) {
      plVar6 = (long *)0x0;
LAB_0036f044:
      bVar2 = true;
      goto LAB_0036f048;
    }
  }
  else {
    if (plVar6[1] == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = plVar6[2];
      plVar6[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    if (this_00 != (MapNode *)0x0) {
      this_00 = (MapNode *)puVar7[0x2e];
      plVar6 = (long *)puVar7[0x2f];
      if (plVar6 == (long *)0x0) goto LAB_0036f044;
      bVar2 = false;
      plVar6[1] = plVar6[1] + 1;
LAB_0036f048:
      uVar3 = MapNode::ExperienceLevel(this_00);
      *(undefined4 *)(this + 0x90) = uVar3;
      if ((!bVar2) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar5 = plVar6[2];
        plVar6[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
  }
  ApplyToObject(this,*(SceneObject **)(this + 0x28));
  lVar5 = *(long *)(*(long *)(this + 0x28) + 0x38);
  if ((lVar5 != 0) && (0 < *(int *)(lVar5 + 0x38))) {
    lVar8 = 0;
    do {
      this_01 = *(SceneObject **)(*(long *)(lVar5 + 0x40) + lVar8 * 8);
      lVar4 = SceneObject::ComponentWithInterface(this_01,(long)Interface);
      if (lVar4 == 0) {
        ApplyToObject(this,this_01);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(lVar5 + 0x38));
  }
LAB_0036f0fc:
  this[0x70] = (EntityInfoComponent)0x1;
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityInfoComponent::ApplyToObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:123754-123789 (impl)
// address: 0x001fc049
void __thiscall
Caver::EntityInfoComponent::ApplyToObject(EntityInfoComponent *this,SceneObject *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 0x10);
  if (puVar3 != (undefined8 *)0x0) {
    lVar1 = SceneObject::ComponentWithInterface(param_1,(long)HealthComponent::Interface);
    if (lVar1 != 0) {
      iVar4 = *(int *)(lVar1 + 0x84);
      fVar5 = (float)GameData::EntityHealthMultiplierAtLevel
                               ((GameData *)*puVar3,*(int *)(this + 0x90));
      uVar2 = (uint)(fVar5 * (float)iVar4);
      *(uint *)(lVar1 + 0x7c) = uVar2;
      if (*(char *)(lVar1 + 0x78) == '\0') {
        *(uint *)(lVar1 + 0x80) = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      }
    }
    lVar1 = SceneObject::ComponentWithInterface(param_1,(long)DamageComponent::Interface);
    if (lVar1 != 0) {
      fVar5 = (float)GameData::EntityDamageMultiplierAtLevel
                               ((GameData *)*puVar3,*(int *)(this + 0x90));
      uVar6 = NEON_scvtf(*(undefined8 *)(lVar1 + 0xac),4);
      *(ulong *)(lVar1 + 0xa4) =
           CONCAT44((int)(float)(int)((float)((ulong)uVar6 >> 0x20) * fVar5),
                    (int)(float)(int)((float)uVar6 * fVar5));
    }
  }
  return;
}


// Caver::EntityInfoComponent::ApplyToChildObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:123795-123807 (impl)
// address: 0x001fc11d
void __thiscall
Caver::EntityInfoComponent::ApplyToChildObject(EntityInfoComponent *this,SceneObject *param_1)

{
  long lVar1;
  
  lVar1 = SceneObject::ComponentWithInterface(param_1,(long)Interface);
  if (lVar1 != 0) {
    return;
  }
  ApplyToObject(this,param_1);
  return;
}


// Caver::EntityInfoComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:123895-123906 (impl)
// address: 0x001fc1c1
undefined8 __thiscall
Caver::EntityInfoComponent::HandleMessage(EntityInfoComponent *this,int param_1,void *param_2)

{
  long lVar1;
  
  if (((param_1 == 3) && (this[0x70] != (EntityInfoComponent)0x0)) &&
     (lVar1 = SceneObject::ComponentWithInterface(param_2,(long)Interface), lVar1 == 0)) {
    ApplyToObject(this,param_2);
  }
  return 0;
}


// Caver::EntityInfoComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:124016-124020 (impl)
undefined8 Caver::EntityInfoComponent::ShouldSave(void)

{
  return 1;
}


// Caver::EntityInfoComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:124026-124031 (impl)
bool __thiscall
Caver::EntityInfoComponent::ImplementsInterface(EntityInfoComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::EntityInfoComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:124037-124044 (impl)
void __thiscall
Caver::EntityInfoComponent::RegisterInterfaces(EntityInfoComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::EntityInfoComponent::Interface()
// source: libswordigo_v1.4.12.so.c:124070-124074 (impl)
code * Caver::EntityInfoComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::EntityInfoComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230918-230922 (impl)
// address: 0x0024a251
void Caver::Proto::EntityInfoComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::EntityInfoComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230928-230935 (impl)
// address: 0x0024a255
long Caver::Proto::EntityInfoComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EntityInfoComponent::EntityInfoComponent()
// source: libswordigo_v1.4.12.so.c:263677-263685 (impl)
// address: 0x0025e3c1
void __thiscall Caver::Proto::EntityInfoComponent::EntityInfoComponent(EntityInfoComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__EntityInfoComponent_007c8550;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_entity_class_;
  return;
}


// Caver::Proto::EntityInfoComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:263691-263698 (impl)
// address: 0x0025e3e5
void __thiscall Caver::Proto::EntityInfoComponent::SharedCtor(EntityInfoComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_entity_class_;
  return;
}


// Caver::Proto::EntityInfoComponent::EntityInfoComponent(Caver::Proto::EntityInfoComponent const&)
// source: libswordigo_v1.4.12.so.c:263704-263726 (impl)
// address: 0x0025e3f9
void __thiscall
Caver::Proto::EntityInfoComponent::EntityInfoComponent
          (EntityInfoComponent *this,EntityInfoComponent *param_1)

{
                    // try { // try from 0041afd8 to 0051afe3 has its CatchHandler @ 0041ae00
                    // catch() { ... } // from try @ 0041af60 with catch @ 0041afe0
                    // try { // try from 0041afe4 to 0051b023 has its CatchHandler @ 0041afe4
                    // catch() { ... } // from try @ 0041afe4 with catch @ 0041afe4
                    // catch() { ... } // from try @ 0041b0b0 with catch @ 0041afe4
                    // catch() { ... } // from try @ 0041b178 with catch @ 0041afe4
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__EntityInfoComponent_007c8550;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_entity_class_;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::EntityInfoComponent::MergeFrom(Caver::Proto::EntityInfoComponent const&)



// Caver::Proto::EntityInfoComponent::MergeFrom(Caver::Proto::EntityInfoComponent const&)
// source: libswordigo_v1.4.12.so.c:263727-263777 (impl)
// address: 0x0025e43d
void __thiscall
Caver::Proto::EntityInfoComponent::MergeFrom(EntityInfoComponent *this,EntityInfoComponent *param_1)

{
  EntityInfoComponent EVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x35bf);
                    // try { // try from 0041b088 to 0051b0af has its CatchHandler @ 0041b12c
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    EVar1 = param_1[0x18];
  }
  else {
    EVar1 = param_1[0x18];
  }
                    // try { // try from 0041b0b0 to 0051b14f has its CatchHandler @ 0041afe4
  if (((byte)EVar1 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (puVar4 == &_default_entity_class_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0041b1ec)


// Caver::Proto::EntityInfoComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:263842-263892 (impl)
// address: 0x0025e529
void __thiscall Caver::Proto::EntityInfoComponent::SharedDtor(EntityInfoComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    // try { // try from 0041b228 to 0051b237 has its CatchHandler @ 0041b524
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
                    // try { // try from 0041b248 to 0051b24f has its CatchHandler @ 0041b520
  if ((plVar5 != &_default_entity_class_) && (plVar5 != (long *)0x0)) {
                    // try { // try from 0041b254 to 0051b25b has its CatchHandler @ 0041b524
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
                    // try { // try from 0041b290 to 0051b297 has its CatchHandler @ 0041b524
      piVar8 = (int *)(*plVar5 + -8);
                    // try { // try from 0041b298 to 0051b313 has its CatchHandler @ 0041b1a4
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
                    // try { // try from 0041b26c to 0051b273 has its CatchHandler @ 0041b51c
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0041b284 to 0051b28b has its CatchHandler @ 0041b518
  return;
}



// WARNING: Removing unreachable block (ram,0x0041b398)


// Caver::Proto::EntityInfoComponent::Clear()
// source: libswordigo_v1.4.12.so.c:263974-263991 (impl)
// address: 0x0025e5b5
void __thiscall Caver::Proto::EntityInfoComponent::Clear(EntityInfoComponent *this)

{
  long *plVar1;
  
  if ((((byte)this[0x18] & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_entity_class_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
                    // try { // try from 0041b460 to 0051b46f has its CatchHandler @ 0041b4c8
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::EntityInfoComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::EntityInfoComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:263992-264057 (impl)
// address: 0x0025e5e5
undefined8 __thiscall
Caver::Proto::EntityInfoComponent::MergePartialFromCodedStream
          (EntityInfoComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  string *psVar5;
  
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar3 = (uint)bVar2;
                    // try { // try from 0041b4b4 to 0051b4bb has its CatchHandler @ 0041b4c8
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
                    // try { // try from 0041b4bc to 0051b4eb has its CatchHandler @ 0041b1a4
      *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // catch() { ... } // from try @ 0041b47c with catch @ 0041b4c4
      if (bVar2 == 10) goto LAB_0041b500;
LAB_0041b4c8:
                    // catch() { ... } // from try @ 0041b460 with catch @ 0041b4c8
                    // catch() { ... } // from try @ 0041b4b4 with catch @ 0041b4c8
      if ((uVar3 == 0) || ((uVar3 & 7) == 4)) {
        return 1;
      }
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
                    // try { // try from 0041b4ec to 0051b5bf has its CatchHandler @ 0041b5c8
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 10) goto LAB_0041b4c8;
LAB_0041b500:
    psVar5 = *(string **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (psVar5 == (string *)&_default_entity_class_) {
                    // catch() { ... } // from try @ 0041b284 with catch @ 0041b518
                    // catch() { ... } // from try @ 0041b26c with catch @ 0041b51c
      psVar5 = operator_new(8);
                    // catch() { ... } // from try @ 0041b248 with catch @ 0041b520
                    // catch() { ... } // from try @ 0041b228 with catch @ 0041b524
                    // catch() { ... } // from try @ 0041b254 with catch @ 0041b524
                    // catch() { ... } // from try @ 0041b290 with catch @ 0041b524
      *(undefined1 **)psVar5 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar5;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar5);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      param_1[0x24] = (CodedInputStream)0x1;
                    // catch() { ... } // from try @ 0041b314 with catch @ 0041b574
      return 1;
    }
  } while( true );
}



// Caver::Proto::EntityInfoComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::EntityInfoComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:264058-264070 (impl)
// const

void __thiscall
Caver::Proto::EntityInfoComponent::SerializeWithCachedSizes
          (EntityInfoComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  return;
}


// Caver::Proto::EntityInfoComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:264108-264115 (impl)
// address: 0x0025e6d3
void Caver::Proto::EntityInfoComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  EntityInfoComponent *in_x1;
  
  MergeFrom((EntityInfoComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::EntityInfoComponent::CopyFrom(Caver::Proto::EntityInfoComponent const&)
// source: libswordigo_v1.4.12.so.c:264121-264131 (impl)
// address: 0x0025e6d7
void __thiscall
Caver::Proto::EntityInfoComponent::CopyFrom(EntityInfoComponent *this,EntityInfoComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EntityInfoComponent::Swap(Caver::Proto::EntityInfoComponent*)
// source: libswordigo_v1.4.12.so.c:264147-264166 (impl)
// address: 0x0025e6fd
void __thiscall
Caver::Proto::EntityInfoComponent::Swap(EntityInfoComponent *this,EntityInfoComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


