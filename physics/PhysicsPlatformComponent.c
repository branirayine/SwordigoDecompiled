// Caver::PhysicsPlatformComponent::Create()
// source: libswordigo_v1.4.12.so.c:99142-99150 (impl)
PhysicsPlatformComponent * Caver::PhysicsPlatformComponent::Create(void)

{
  PhysicsPlatformComponent *this;
  
  this = operator_new(0xa8);
  PhysicsPlatformComponent(this);
  return this;
}


// Caver::PhysicsPlatformComponent::PhysicsPlatformComponent()
// source: libswordigo_v1.4.12.so.c:135756-135783 (impl)
// address: 0x00204c7d
void __thiscall
Caver::PhysicsPlatformComponent::PhysicsPlatformComponent(PhysicsPlatformComponent *this)

{
  PhysicsPlatformComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (PhysicsPlatformComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)pPVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bfd08;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bfcc8;
  *(undefined ***)this = &PTR__Component_007bfbb0;
  *(undefined8 *)(this + 0x50) = 0;
  *(PhysicsPlatformComponent **)(this + 0x58) = pPVar1;
  *(PhysicsPlatformComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 1;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x9c) = 0x3e4ccccd3e19999a;
  *(undefined8 *)(this + 0x94) = 0x40a000003f800000;
  return;
}


// Caver::PhysicsPlatformComponent::InitWithComponent(Caver::PhysicsPlatformComponent const*)
// source: libswordigo_v1.4.12.so.c:135789-135802 (impl)
// address: 0x00204cfd
void __thiscall
Caver::PhysicsPlatformComponent::InitWithComponent
          (PhysicsPlatformComponent *this,PhysicsPlatformComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x94);
  *(undefined8 *)(this + 0x9c) = *(undefined8 *)(param_1 + 0x9c);
  *(undefined8 *)(this + 0x94) = uVar1;
  return;
}


// Caver::PhysicsPlatformComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:136133-136154 (impl)
// address: 0x00204f75
void __thiscall
Caver::PhysicsPlatformComponent::ValueForBindedProperty(PhysicsPlatformComponent *this,int param_1)

{
  switch(param_1) {
  case 0:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x94));
    return;
  case 1:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x98));
    return;
  case 2:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x9c));
    return;
  case 3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xa0) * 57.295776);
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::PhysicsPlatformComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:136172-136194 (impl)
// address: 0x00204fc9
void __thiscall
Caver::PhysicsPlatformComponent::SetValueForBindedProperty
          (PhysicsPlatformComponent *this,int param_1,BindingValue *param_2)

{
  switch(param_1) {
  case 0:
    *(undefined4 *)(this + 0x94) = **(undefined4 **)(param_2 + 8);
    return;
  case 1:
    *(undefined4 *)(this + 0x98) = **(undefined4 **)(param_2 + 8);
    return;
  case 2:
    *(undefined4 *)(this + 0x9c) = **(undefined4 **)(param_2 + 8);
    return;
  case 3:
    *(float *)(this + 0xa0) = **(float **)(param_2 + 8) * 0.017453292;
    return;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    return;
  }
}


// Caver::PhysicsPlatformComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:136229-136233 (impl)
// address: 0x0020500f
int Caver::PhysicsPlatformComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::PhysicsPlatformComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:136250-136256 (impl)
// address: 0x00205013
void __thiscall Caver::PhysicsPlatformComponent::Prepare(PhysicsPlatformComponent *this)

{
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(*(long *)(this + 0x28) + 0x80);
  return;
}


// Caver::PhysicsPlatformComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:136262-136333 (impl)
// address: 0x00205025
void __thiscall
Caver::PhysicsPlatformComponent::Update(PhysicsPlatformComponent *this,float param_1)

{
  SceneObject SVar1;
  SceneObject *this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  if (param_1 <= 0.001) {
    return;
  }
  if (*(int *)(this + 0x70) == 1) {
    this_00 = *(SceneObject **)(this + 0x28);
    fVar5 = *(float *)(this_00 + 0x80);
    fVar3 = (*(float *)(this + 0x90) - fVar5) * *(float *)(this + 0x98);
    fVar4 = *(float *)(this_00 + 0x84) + (fVar3 + *(float *)(this + 0x80)) * param_1;
    fVar4 = fVar4 - *(float *)(this + 0x9c) * fVar4 * param_1;
    fVar2 = fVar4;
    if (((ABS(fVar3) < 0.05) && (fVar3 = *(float *)(this + 0xa0), ABS(fVar4) < fVar3)) &&
       (fVar2 = -fVar3, 0.0 <= fVar4)) {
      fVar2 = fVar3;
    }
    fVar3 = fVar5 + fVar2 * param_1;
    *(float *)(this_00 + 0x84) = fVar2;
    if (ABS(fVar3 - fVar5) <= 0.0001) goto LAB_003815a4;
    SVar1 = this_00[0xb4];
    *(float *)(this_00 + 0x80) = fVar3;
  }
  else {
    if (*(int *)(this + 0x70) != 0) goto LAB_003815a4;
    this_00 = *(SceneObject **)(this + 0x28);
    uVar6 = NEON_fmov(0x41a00000,4);
    fVar8 = (float)*(undefined8 *)(this_00 + 0x70);
    fVar9 = (float)((ulong)*(undefined8 *)(this_00 + 0x70) >> 0x20);
    uVar7 = NEON_fmov(0x41200000,4);
    fVar2 = (float)*(undefined8 *)(this_00 + 0x68) +
            (((float)*(undefined8 *)(this + 0x88) - fVar8) * (float)uVar6 +
            (float)*(undefined8 *)(this + 0x74)) * param_1;
    fVar4 = (float)((ulong)*(undefined8 *)(this_00 + 0x68) >> 0x20) +
            (((float)((ulong)*(undefined8 *)(this + 0x88) >> 0x20) - fVar9) *
             (float)((ulong)uVar6 >> 0x20) + (float)((ulong)*(undefined8 *)(this + 0x74) >> 0x20)) *
            param_1;
    fVar2 = fVar2 - fVar2 * (float)uVar7 * param_1;
    fVar4 = fVar4 - fVar4 * (float)((ulong)uVar7 >> 0x20) * param_1;
    fVar3 = fVar8 + fVar2 * param_1;
    fVar5 = fVar9 + fVar4 * param_1;
    *(ulong *)(this_00 + 0x68) = CONCAT44(fVar4,fVar2);
    if ((ABS(fVar3 - fVar8) <= 0.0001) && (ABS(fVar5 - fVar9) <= 0.0001)) goto LAB_003815a4;
    SVar1 = this_00[0xb4];
    *(ulong *)(this_00 + 0x70) = CONCAT44(fVar5,fVar3);
  }
  if (SVar1 == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
  }
LAB_003815a4:
  fVar2 = *(float *)(this + 0x7c);
  *(float *)(this + 0x7c) = fVar2 + param_1;
  if (0.1 < fVar2 + param_1) {
    *(undefined4 *)(this + 0x74) = 0;
    *(undefined4 *)(this + 0x78) = 0;
    *(undefined4 *)(this + 0x80) = 0;
  }
  return;
}


// Caver::PhysicsPlatformComponent::HandleObjectCollision(Caver::CollisionMessageData const&)
// source: libswordigo_v1.4.12.so.c:136351-136394 (impl)
// address: 0x002051d1
void __thiscall
Caver::PhysicsPlatformComponent::HandleObjectCollision
          (PhysicsPlatformComponent *this,CollisionMessageData *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_1 + 0x2c);
  if ((fVar2 < -0.2) &&
     (fVar3 = *(float *)(param_1 + 0x28),
     *(float *)(param_1 + 0x20) * -0.016666668 * fVar3 +
     *(float *)(param_1 + 0x24) * -0.016666668 * fVar2 <= *(float *)(param_1 + 0x30) + 0.01)) {
    if (0.0001 < *(float *)(this + 0x7c)) {
      *(undefined4 *)(this + 0x80) = 0;
      *(undefined4 *)(this + 0x74) = 0;
      *(undefined4 *)(this + 0x78) = 0;
    }
    *(undefined4 *)(this + 0x7c) = 0;
    if (*(int *)(this + 0x70) == 1) {
      fVar2 = fVar3 * 0.0 - fVar2;
      fVar3 = fVar2 * 0.0 * 2000.0 + *(float *)(this + 0x74);
      fVar2 = *(float *)(this + 0x78) - fVar2 * 2000.0;
      *(float *)(this + 0x74) = fVar3;
      *(float *)(this + 0x78) = fVar2;
      lVar1 = *(long *)(this + 0x28);
      *(float *)(this + 0x80) =
           *(float *)(this + 0x80) +
           (1.0 / (*(float *)(this + 0x94) * 1000.0 * *(float *)(lVar1 + 0x9c))) *
           (fVar2 * (*(float *)(*(long *)(*(long *)(param_1 + 8) + 0x28) + 0x70) -
                    *(float *)(lVar1 + 0x70)) -
           fVar3 * (*(float *)(*(long *)(*(long *)(param_1 + 8) + 0x28) + 0x74) -
                   *(float *)(lVar1 + 0x74)));
    }
    else if (*(int *)(this + 0x70) == 0) {
      fVar2 = fVar3 * 0.0 - fVar2;
      *(float *)(this + 0x74) = fVar2 * 0.0 * 2000.0 + *(float *)(this + 0x74);
      *(float *)(this + 0x78) = *(float *)(this + 0x78) - fVar2 * 2000.0;
      return;
    }
  }
  return;
}


// Caver::PhysicsPlatformComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:136400-136410 (impl)
// address: 0x00205305
undefined8 __thiscall
Caver::PhysicsPlatformComponent::HandleMessage
          (PhysicsPlatformComponent *this,int param_1,void *param_2)

{
  if (((param_1 == 7) && (*(char *)(*(long *)param_2 + 0x17a) != '\0')) &&
     (*(char *)(*(long *)((long)param_2 + 8) + 0x17b) != '\0')) {
    HandleObjectCollision(this,param_2);
  }
  return 0;
}


// Caver::PhysicsPlatformComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:136468-136472 (impl)
undefined8 Caver::PhysicsPlatformComponent::ShouldSave(void)

{
  return 1;
}


// Caver::PhysicsPlatformComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:136478-136483 (impl)
bool __thiscall
Caver::PhysicsPlatformComponent::ImplementsInterface(PhysicsPlatformComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::PhysicsPlatformComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:136489-136497 (impl)
void __thiscall
Caver::PhysicsPlatformComponent::RegisterInterfaces
          (PhysicsPlatformComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::PhysicsPlatformComponent::Interface()
// source: libswordigo_v1.4.12.so.c:136533-136537 (impl)
code * Caver::PhysicsPlatformComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::PhysicsPlatformComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230895-230899 (impl)
// address: 0x0024a221
void Caver::Proto::PhysicsPlatformComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::PhysicsPlatformComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230905-230912 (impl)
// address: 0x0024a225
long Caver::Proto::PhysicsPlatformComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PhysicsPlatformComponent::PhysicsPlatformComponent()
// source: libswordigo_v1.4.12.so.c:263206-263215 (impl)
// address: 0x0025df69
void __thiscall
Caver::Proto::PhysicsPlatformComponent::PhysicsPlatformComponent(PhysicsPlatformComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__PhysicsPlatformComponent_007c84d8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::PhysicsPlatformComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:263221-263228 (impl)
// address: 0x0025df8d
void __thiscall Caver::Proto::PhysicsPlatformComponent::SharedCtor(PhysicsPlatformComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::PhysicsPlatformComponent::MergeFrom(Caver::Proto::PhysicsPlatformComponent const&)
// source: libswordigo_v1.4.12.so.c:263253-263314 (impl)
// address: 0x0025dfdd
void __thiscall
Caver::Proto::PhysicsPlatformComponent::MergeFrom
          (PhysicsPlatformComponent *this,PhysicsPlatformComponent *param_1)

{
  undefined4 uVar1;
  PhysicsPlatformComponent PVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 0041a8cc with catch @ 0041a9e4
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3508);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  PVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)PVar2;
  if (PVar2 == (PhysicsPlatformComponent)0x0) goto LAB_0041aa44;
  if (((byte)PVar2 & 1) == 0) {
    if (((byte)PVar2 >> 1 & 1) != 0) {
LAB_0041aa84:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0041aa84;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
  }
LAB_0041aa44:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PhysicsPlatformComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:263333-263337 (impl)
// address: 0x0025e0b1
void Caver::Proto::PhysicsPlatformComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::PhysicsPlatformComponent::Clear()
// source: libswordigo_v1.4.12.so.c:263386-263395 (impl)
// address: 0x0025e119
void __thiscall Caver::Proto::PhysicsPlatformComponent::Clear(PhysicsPlatformComponent *this)

{
  if (this[0x1c] != (PhysicsPlatformComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::PhysicsPlatformComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:263401-263506 (impl)
// address: 0x0025e12d
void __thiscall
Caver::Proto::PhysicsPlatformComponent::MergePartialFromCodedStream
          (PhysicsPlatformComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
LAB_0041abb8:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_0041abf8;
LAB_0041ad78:
      uVar6 = 1;
      goto LAB_0041ad7c;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0041ad78;
LAB_0041abf8:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar7 & 1) == 0) goto LAB_0041ad70;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0041ac94:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar7 & 1) == 0) goto LAB_0041ad70;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0041acd8:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar7 & 1) == 0) goto LAB_0041ad70;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0041ad1c:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar7 & 1) == 0) goto LAB_0041ad70;
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_0041ad7c;
              }
            }
          }
        }
        goto LAB_0041abb8;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 5) goto LAB_0041ac94;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_0041acd8;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_0041ad1c;
    }
    if ((uVar5 & 7) == 4) goto LAB_0041ad78;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_0041ad70:
      uVar6 = 0;
LAB_0041ad7c:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::PhysicsPlatformComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:263511-263592 (impl)
// const

void __thiscall
Caver::Proto::PhysicsPlatformComponent::SerializeWithCachedSizes
          (PhysicsPlatformComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(1,*(float *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
                    // try { // try from 0041ae00 to 0051ae4f has its CatchHandler @ 0041ae00
                    // catch() { ... } // from try @ 0041ae00 with catch @ 0041ae00
                    // catch() { ... } // from try @ 0041ae5c with catch @ 0041ae00
                    // catch() { ... } // from try @ 0041aecc with catch @ 0041ae00
                    // catch() { ... } // from try @ 0041afd8 with catch @ 0041ae00
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x10),param_1);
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



// Caver::Proto::PhysicsPlatformComponent::ByteSize() const

uint __thiscall Caver::Proto::PhysicsPlatformComponent::ByteSize(PhysicsPlatformComponent *this)

{
  PhysicsPlatformComponent PVar1;
  uint uVar2;
  
  PVar1 = this[0x1c];
  uVar2 = (uint)(byte)PVar1;
  if ((byte)PVar1 != 0) {
                    // try { // try from 0041ae50 to 0051ae5b has its CatchHandler @ 0041af8c
    uVar2 = -((byte)PVar1 & 1) & 5;
                    // try { // try from 0041ae5c to 0051aebf has its CatchHandler @ 0041ae00
    if (((byte)PVar1 & 2) != 0) {
      uVar2 = uVar2 + 5;
    }
    if (((byte)PVar1 & 4) != 0) {
      uVar2 = uVar2 + 5;
    }
    if (((byte)PVar1 & 8) != 0) {
      uVar2 = uVar2 + 5;
    }
  }
  *(uint *)(this + 8) = uVar2;
  return uVar2;
}



// Caver::Proto::PhysicsPlatformComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void __thiscall
Caver::Proto::PhysicsPlatformComponent::CheckTypeAndMergeFrom
          (PhysicsPlatformComponent *this,MessageLite *param_1)

{
  MergeFrom(this,(PhysicsPlatformComponent *)param_1);
  return;
}



// Caver::Proto::PhysicsPlatformComponent::CopyFrom(Caver::Proto::PhysicsPlatformComponent const&)



// Caver::Proto::PhysicsPlatformComponent::CopyFrom(Caver::Proto::PhysicsPlatformComponent const&)
// source: libswordigo_v1.4.12.so.c:263593-263621 (impl)
// address: 0x0025e323
void __thiscall
Caver::Proto::PhysicsPlatformComponent::CopyFrom
          (PhysicsPlatformComponent *this,PhysicsPlatformComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 0041aec0 to 0051aecb has its CatchHandler @ 0041af3c
                    // try { // try from 0041aecc to 0051af5f has its CatchHandler @ 0041ae00
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::PhysicsPlatformComponent::IsInitialized() const

undefined8 Caver::Proto::PhysicsPlatformComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::PhysicsPlatformComponent::Swap(Caver::Proto::PhysicsPlatformComponent*)



// Caver::Proto::PhysicsPlatformComponent::Swap(Caver::Proto::PhysicsPlatformComponent*)
// source: libswordigo_v1.4.12.so.c:263622-263649 (impl)
// address: 0x0025e349
void __thiscall
Caver::Proto::PhysicsPlatformComponent::Swap
          (PhysicsPlatformComponent *this,PhysicsPlatformComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
                    // catch() { ... } // from try @ 0041aec0 with catch @ 0041af3c
  return;
}


