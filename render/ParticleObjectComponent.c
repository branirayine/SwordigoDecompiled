// Caver::ParticleObjectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99450-99458 (impl)
ParticleObjectComponent * Caver::ParticleObjectComponent::Create(void)

{
  ParticleObjectComponent *this;
  
  this = operator_new(0x120);
  ParticleObjectComponent(this);
  return this;
}


// Caver::ParticleObjectComponent::ParticleObjectComponent()
// source: libswordigo_v1.4.12.so.c:169405-169464 (impl)
// address: 0x0021bfd9
void __thiscall
Caver::ParticleObjectComponent::ParticleObjectComponent(ParticleObjectComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  ParticleObjectComponent *pPVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ParticleObjectComponent)0x0;
  pPVar6 = this + 0x48;
  *(undefined8 *)pPVar6 = 0;
  *(undefined ***)this = &PTR__ParticleObjectComponent_007c3990;
  *(ParticleObjectComponent **)(this + 0x58) = pPVar6;
  *(ParticleObjectComponent **)(this + 0x60) = pPVar6;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3ae8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3aa8;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  PhysicsObjectState::PhysicsObjectState((PhysicsObjectState *)(this + 0x88));
  *(undefined8 *)(this + 0x118) = 0x3f800000;
  *(undefined8 *)(this + 0x110) = 0;
  FUN_00666bb8(local_58,"model",auStack_60);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_58,(ComponentOutletBase *)(this + 0x70),true);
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


// Caver::ParticleObjectComponent::InitWithComponent(Caver::ParticleObjectComponent const*)
// source: libswordigo_v1.4.12.so.c:169470-169479 (impl)
// address: 0x0021c0f5
void __thiscall
Caver::ParticleObjectComponent::InitWithComponent
          (ParticleObjectComponent *this,ParticleObjectComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  return;
}


// Caver::ParticleObjectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:169595-169600 (impl)
// address: 0x0021c1b9
void Caver::ParticleObjectComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ParticleObjectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:169618-169625 (impl)
// address: 0x0021c1cf
void __thiscall
Caver::ParticleObjectComponent::SetValueForBindedProperty
          (ParticleObjectComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ParticleObjectComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:169645-169649 (impl)
// address: 0x0021c1d9
int Caver::ParticleObjectComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ParticleObjectComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:169666-169688 (impl)
// address: 0x0021c1dd
void __thiscall Caver::ParticleObjectComponent::Prepare(ParticleObjectComponent *this)

{
  long lVar1;
  int iVar2;
  float local_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(this + 0x28);
  iVar2 = fastrandom();
  local_40[0] = ((float)iVar2 / (float)FASTRANDOM_MAX) * 400.0 + -200.0;
  local_40[1] = 0.0;
  PhysicsObjectState::setVelocity((PhysicsObjectState *)(this + 0x88),(Vector2 *)local_40);
  iVar2 = fastrandom();
  *(float *)(this + 0x110) = ((float)iVar2 / (float)FASTRANDOM_MAX) * 200.0 + -100.0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleObjectComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:169694-169716 (impl)
// address: 0x0021c289
void __thiscall Caver::ParticleObjectComponent::Update(ParticleObjectComponent *this,float param_1)

{
  SceneObject *this_00;
  float fVar1;
  
  fVar1 = *(float *)(this + 0x114);
  this_00 = *(SceneObject **)(this + 0x28);
  *(float *)(this + 0x114) = fVar1 + param_1;
  if (*(float *)(this + 0x118) + -0.001 < fVar1 + param_1) {
    this_00[0xe8] = (SceneObject)0x1;
    return;
  }
  *(float *)(this_00 + 0x78) = *(float *)(this_00 + 0x78) + *(float *)(this + 0x110) * param_1;
  fVar1 = *(float *)(this_00 + 0x80) + *(float *)(this + 0x11c) * param_1;
  if ((0.0001 < ABS(fVar1 - *(float *)(this_00 + 0x80))) &&
     (*(float *)(this_00 + 0x80) = fVar1, this_00[0xb4] == (SceneObject)0x0)) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
  }
  PhysicsObjectState::Update((PhysicsObjectState *)(this + 0x88),param_1);
  return;
}


// Caver::ParticleObjectComponent::HandleGroundCollision(Caver::CollisionMessageData const&)
// source: libswordigo_v1.4.12.so.c:169750-169758 (impl)
// address: 0x0021c337
void __thiscall
Caver::ParticleObjectComponent::HandleGroundCollision
          (ParticleObjectComponent *this,CollisionMessageData *param_1)

{
  PhysicsObjectState::HandleGroundCollision((PhysicsObjectState *)(this + 0x88),param_1);
  *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  return;
}


// Caver::ParticleObjectComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:169764-169798 (impl)
// address: 0x0021c351
undefined8 __thiscall
Caver::ParticleObjectComponent::HandleMessage
          (ParticleObjectComponent *this,int param_1,void *param_2)

{
  float fVar1;
  
  if (param_1 == 7) {
    if (*(char *)(*(long *)param_2 + 0x17b) == '\0') {
      return 0;
    }
    if (*(char *)(*(long *)((long)param_2 + 8) + 0x17a) == '\0') {
      return 0;
    }
    fVar1 = *(float *)((long)param_2 + 0x2c);
    if (*(float *)((long)param_2 + 0x30) <
        *(float *)((long)param_2 + 0x28) * *(float *)(*(long *)(this + 0x28) + 0x68) +
        fVar1 * *(float *)(*(long *)(this + 0x28) + 0x6c)) {
      return 0;
    }
    if (((*(char *)(*(long *)param_2 + 0x17a) != '\0') && (fVar1 < -0.5)) &&
       (this[0xec] != (ParticleObjectComponent)0x0)) {
      return 0;
    }
    if ((fVar1 < 0.9) && (*(long *)(*(long *)(*(long *)((long)param_2 + 8) + 0x28) + 0x30) != 0)) {
      return 0;
    }
    PhysicsObjectState::HandleGroundCollision((PhysicsObjectState *)(this + 0x88),param_2);
  }
  else if (param_1 != 6) {
    return 0;
  }
  *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  return 0;
}


// Caver::ParticleObjectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:169873-169877 (impl)
undefined8 Caver::ParticleObjectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ParticleObjectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:169883-169888 (impl)
bool __thiscall
Caver::ParticleObjectComponent::ImplementsInterface(ParticleObjectComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ParticleObjectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:169894-169902 (impl)
void __thiscall
Caver::ParticleObjectComponent::RegisterInterfaces
          (ParticleObjectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ParticleObjectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:169938-169942 (impl)
code * Caver::ParticleObjectComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ParticleObjectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231150-231154 (impl)
// address: 0x0024a439
void Caver::Proto::ParticleObjectComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ParticleObjectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231160-231167 (impl)
// address: 0x0024a43d
long Caver::Proto::ParticleObjectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ParticleObjectComponent::ParticleObjectComponent()
// source: libswordigo_v1.4.12.so.c:270257-270265 (impl)
// address: 0x00262395
void __thiscall
Caver::Proto::ParticleObjectComponent::ParticleObjectComponent(ParticleObjectComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__ParticleObjectComponent_007c8988;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ParticleObjectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:270271-270277 (impl)
// address: 0x002623ad
void __thiscall Caver::Proto::ParticleObjectComponent::SharedCtor(ParticleObjectComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::ParticleObjectComponent::MergeFrom(Caver::Proto::ParticleObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:270300-270357 (impl)
// address: 0x002623f1
void __thiscall
Caver::Proto::ParticleObjectComponent::MergeFrom
          (ParticleObjectComponent *this,ParticleObjectComponent *param_1)

{
  ParticleObjectComponent PVar1;
  long lVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 00422a00 to 00522a27 has its CatchHandler @ 00422a84
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3f97);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // catch() { ... } // from try @ 00422a00 with catch @ 00422a84
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar1 = param_1[0x10];
  }
  else {
    PVar1 = param_1[0x10];
  }
  if (((byte)PVar1 & 1) != 0) {
                    // try { // try from 00422a28 to 00522aa7 has its CatchHandler @ 004228f0
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::ParticleObjectComponent::~ParticleObjectComponent()

void __thiscall
Caver::Proto::ParticleObjectComponent::~ParticleObjectComponent(ParticleObjectComponent *this)

{
  *(undefined ***)this = &PTR__ParticleObjectComponent_007c8988;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::ParticleObjectComponent::SharedDtor()



// Caver::Proto::ParticleObjectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:270358-270362 (impl)
// address: 0x0026248d
void Caver::Proto::ParticleObjectComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ParticleObjectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:270414-270422 (impl)
// address: 0x002624ed
void __thiscall Caver::Proto::ParticleObjectComponent::Clear(ParticleObjectComponent *this)

{
  if (this[0x10] != (ParticleObjectComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::ParticleObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:270428-270504 (impl)
// address: 0x002624fd
void __thiscall
Caver::Proto::ParticleObjectComponent::MergePartialFromCodedStream
          (ParticleObjectComponent *this,CodedInputStream *param_1)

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
  
                    // try { // try from 00422b6c to 00522ba3 has its CatchHandler @ 004228f0
                    // catch() { ... } // from try @ 00422b44 with catch @ 00422b74
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00422afc with catch @ 00422b80
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar4 = (uint)bVar2;
                    // try { // try from 00422ba4 to 00522bcb has its CatchHandler @ 00422bd4
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 8) goto LAB_00422bf0;
LAB_00422bb8:
      if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
        uVar6 = 1;
        goto LAB_00422c6c;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar5 & 1) == 0) {
LAB_00422c68:
        uVar6 = 0;
        goto LAB_00422c6c;
      }
    }
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 8) goto LAB_00422bb8;
LAB_00422bf0:
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar7 <= pbVar1) || ((char)*pbVar1 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar5 & 1) != 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        goto LAB_00422c30;
      }
      goto LAB_00422c68;
    }
    pbVar8 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar8;
LAB_00422c30:
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  } while ((pbVar8 != pbVar7) || (*(int *)(param_1 + 0x2c) == 0));
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x24] = (CodedInputStream)0x1;
LAB_00422c6c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}



// Caver::Proto::ParticleObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ParticleObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:270505-270517 (impl)
// const

void __thiscall
Caver::Proto::ParticleObjectComponent::SerializeWithCachedSizes
          (ParticleObjectComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
  return;
}


// Caver::Proto::ParticleObjectComponent::CopyFrom(Caver::Proto::ParticleObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:270567-270578 (impl)
// address: 0x00262607
void __thiscall
Caver::Proto::ParticleObjectComponent::CopyFrom
          (ParticleObjectComponent *this,ParticleObjectComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ParticleObjectComponent::Swap(Caver::Proto::ParticleObjectComponent*)
// source: libswordigo_v1.4.12.so.c:270594-270613 (impl)
// address: 0x0026262d
void __thiscall
Caver::Proto::ParticleObjectComponent::Swap
          (ParticleObjectComponent *this,ParticleObjectComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


