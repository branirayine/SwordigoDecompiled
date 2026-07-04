// Caver::PhysicsObjectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99128-99136 (impl)
PhysicsObjectComponent * Caver::PhysicsObjectComponent::Create(void)

{
  PhysicsObjectComponent *this;
  
  this = operator_new(0x118);
  PhysicsObjectComponent(this);
  return this;
}


// Caver::PhysicsObjectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:113981-113985 (impl)
code * Caver::PhysicsObjectComponent::Interface(void)

{
  return Interface;
}


// Caver::PhysicsObjectComponent::PhysicsObjectComponent()
// source: libswordigo_v1.4.12.so.c:133817-133841 (impl)
// address: 0x002035f1
void __thiscall Caver::PhysicsObjectComponent::PhysicsObjectComponent(PhysicsObjectComponent *this)

{
  PhysicsObjectComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (PhysicsObjectComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)pPVar1 = 0;
  this[0x70] = (PhysicsObjectComponent)0x1;
  *(undefined ***)this = &PTR__PhysicsObjectComponent_007bf9a0;
  *(undefined8 *)(this + 0x50) = 0;
  *(PhysicsObjectComponent **)(this + 0x58) = pPVar1;
  *(PhysicsObjectComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bfaf8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bfab8;
  PhysicsObjectState::PhysicsObjectState((PhysicsObjectState *)(this + 0x78));
  *(undefined8 *)(this + 0x10c) = 0x44bb8000;
  this[0x114] = (PhysicsObjectComponent)0x0;
  return;
}


// Caver::PhysicsObjectComponent::InitWithComponent(Caver::PhysicsObjectComponent const*)
// source: libswordigo_v1.4.12.so.c:133847-133862 (impl)
// address: 0x00203679
void __thiscall
Caver::PhysicsObjectComponent::InitWithComponent
          (PhysicsObjectComponent *this,PhysicsObjectComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  this[0x70] = param_1[0x70];
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined8 *)(this + 0x10c) = *(undefined8 *)(param_1 + 0x10c);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  this[0xed] = param_1[0xed];
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  return;
}


// Caver::PhysicsObjectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:134480-134516 (impl)
// address: 0x00203be9
void __thiscall
Caver::PhysicsObjectComponent::ValueForBindedProperty(PhysicsObjectComponent *this,int param_1)

{
  switch(param_1) {
  case 0:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x70],SUB41(param_1,0));
    return;
  case 1:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xe8) / 800.0);
    return;
  case 2:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xe0));
    return;
  case 3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xe4));
    return;
  case 4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x10c));
    return;
  case 5:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x110));
    return;
  case 6:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xac));
    return;
  case 7:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xed],SUB41(param_1,0));
    return;
  case 8:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xf0));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::PhysicsObjectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:134534-134587 (impl)
// address: 0x00203c79
void __thiscall
Caver::PhysicsObjectComponent::SetValueForBindedProperty
          (PhysicsObjectComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 0:
    this[0x70] = **(PhysicsObjectComponent **)(param_2 + 8);
    break;
  case 1:
    *(float *)(this + 0xe8) = **(float **)(param_2 + 8) * 800.0;
    break;
  case 2:
    uStack_2c = *(undefined4 *)(this + 0xe4);
    local_30 = **(undefined4 **)(param_2 + 8);
    goto LAB_0037f394;
  case 3:
    local_30 = *(undefined4 *)(this + 0xe0);
    uStack_2c = **(undefined4 **)(param_2 + 8);
LAB_0037f394:
    Vector2::Normalize((Vector2 *)&local_30);
    *(ulong *)(this + 0xe0) = CONCAT44(uStack_2c,local_30);
    break;
  case 4:
    *(undefined4 *)(this + 0x10c) = **(undefined4 **)(param_2 + 8);
    break;
  case 5:
    *(undefined4 *)(this + 0x110) = **(undefined4 **)(param_2 + 8);
    break;
  case 6:
    *(undefined4 *)(this + 0xac) = **(undefined4 **)(param_2 + 8);
    break;
  case 7:
    this[0xed] = **(PhysicsObjectComponent **)(param_2 + 8);
    break;
  case 8:
    *(undefined4 *)(this + 0xf0) = **(undefined4 **)(param_2 + 8);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PhysicsObjectComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:134607-134611 (impl)
// address: 0x00203d63
int Caver::PhysicsObjectComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::PhysicsObjectComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:134628-134652 (impl)
// address: 0x00203d69
void __thiscall Caver::PhysicsObjectComponent::Prepare(PhysicsObjectComponent *this)

{
  undefined4 uVar1;
  SceneObject *this_00;
  long lVar2;
  ShadowComponent *this_01;
  
  RegisterLibrary(this);
  this_00 = *(SceneObject **)(this + 0x28);
  *(undefined4 *)(this + 0xb0) = 0;
  *(SceneObject **)(this + 0x78) = this_00;
  uVar1 = *(undefined4 *)(this_00 + 0x78);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(this_00 + 0x70);
  *(undefined4 *)(this + 0x108) = uVar1;
  lVar2 = SceneObject::ComponentWithInterface(this_00,(long)ShadowComponent::Interface);
  if (lVar2 != 0) {
    return;
  }
  this_01 = operator_new(0xe0);
  ShadowComponent::ShadowComponent(this_01);
  this_01[0x78] = (ShadowComponent)0x0;
  SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_01);
  return;
}


// Caver::PhysicsObjectComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:134705-134742 (impl)
// address: 0x00203e39
void __thiscall Caver::PhysicsObjectComponent::Update(PhysicsObjectComponent *this,float param_1)

{
  ulong uVar1;
  PhysicsObjectComponent PVar2;
  PhysicsObjectComponent *pPVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = Rectangle::IntersectsWithRect
                    ((Rectangle *)(*(long *)(this + 0x28) + 0xa4),
                     (Rectangle *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x90));
  if ((0.001 < param_1) && ((uVar1 & 1) == 0)) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  fVar4 = *(float *)(this + 0x80);
  PVar2 = (PhysicsObjectComponent)0x0;
  if (this[0x70] != (PhysicsObjectComponent)0x0) {
    if ((((0.1 <= fVar4) || (*(float *)(this + 0x8c) <= 0.0)) ||
        (this[0x90] != (PhysicsObjectComponent)0x0)) ||
       (fVar5 = *(float *)(*(long *)(this + 0x28) + 0x68),
       fVar6 = *(float *)(*(long *)(this + 0x28) + 0x6c), 2500.0 < fVar5 * fVar5 + fVar6 * fVar6)) {
      *(undefined1 *)(*(long *)(this + 0x28) + 0xf2) = 1;
    }
    PVar2 = (PhysicsObjectComponent)((byte)this[0x114] ^ 1);
  }
  this[0xec] = PVar2;
  if ((0.1 <= fVar4) || (*(float *)(this + 0x8c) <= 0.0)) {
    pPVar3 = this + 0x110;
  }
  else {
    pPVar3 = this + 0x10c;
  }
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)pPVar3;
  PhysicsObjectState::Update((PhysicsObjectState *)(this + 0x78),param_1);
  return;
}


// Caver::PhysicsObjectComponent::SetPhysicsEnabled(bool)
// source: libswordigo_v1.4.12.so.c:134759-134769 (impl)
// address: 0x00203f17
void __thiscall
Caver::PhysicsObjectComponent::SetPhysicsEnabled(PhysicsObjectComponent *this,bool param_1)

{
  if (((PhysicsObjectComponent)param_1 != this[0x70]) &&
     (this[0x70] = (PhysicsObjectComponent)param_1, param_1)) {
    SceneObject::Activate(*(SceneObject **)(this + 0x28));
    return;
  }
  return;
}


// Caver::PhysicsObjectComponent::HandleGroundCollision(Caver::CollisionMessageData const&)
// source: libswordigo_v1.4.12.so.c:134775-134782 (impl)
// address: 0x00203f2d
void __thiscall
Caver::PhysicsObjectComponent::HandleGroundCollision
          (PhysicsObjectComponent *this,CollisionMessageData *param_1)

{
  PhysicsObjectState::HandleGroundCollision((PhysicsObjectState *)(this + 0x78),param_1);
  return;
}


// Caver::PhysicsObjectComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:134788-134856 (impl)
// address: 0x00203f35
undefined8 __thiscall
Caver::PhysicsObjectComponent::HandleMessage(PhysicsObjectComponent *this,int param_1,void *param_2)

{
  long lVar1;
  CollisionShape *this_00;
  CollisionShape *pCVar2;
  ulong uVar3;
  CollisionShapeComponent *this_01;
  CollisionShapeComponent *this_02;
  uint uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 7:
    if ((this[0x114] == (PhysicsObjectComponent)0x0) ||
       (*(SceneObject **)(*(long *)(this + 0x28) + 0x30) == (SceneObject *)0x0)) {
      uStack_88 = *(undefined8 *)((long)param_2 + 0x18);
      local_90 = *(undefined8 *)((long)param_2 + 0x10);
      uStack_78 = *(undefined8 *)((long)param_2 + 0x28);
      local_80 = *(undefined8 *)((long)param_2 + 0x20);
      local_6c = *(undefined1 *)((long)param_2 + 0x34);
      local_70 = *(undefined4 *)((long)param_2 + 0x30);
      this_01 = *(CollisionShapeComponent **)param_2;
      if ((this_01[0x17b] != (CollisionShapeComponent)0x0) &&
         ((this_02 = *(CollisionShapeComponent **)((long)param_2 + 8),
          this_02[0x17a] != (CollisionShapeComponent)0x0 ||
          (((this_01[0x17a] != (CollisionShapeComponent)0x0 &&
            (this_02[0x17b] != (CollisionShapeComponent)0x0)) &&
           (0.9 < (float)((ulong)uStack_78 >> 0x20))))))) {
        uVar4 = 0;
        do {
          if ((((this_01[0x17a] != (CollisionShapeComponent)0x0) &&
               (this[0xdc] != (PhysicsObjectComponent)0x0)) && (uStack_78._4_4_ < -0.5)) ||
             ((*(long *)(*(long *)(this_02 + 0x28) + 0x30) != 0 && (uStack_78._4_4_ < 0.9)))) break;
          PhysicsObjectState::HandleGroundCollision((PhysicsObjectState *)(this + 0x78),param_2);
          uVar4 = uVar4 + 1;
          if (2 < uVar4) break;
          this_00 = (CollisionShape *)CollisionShapeComponent::collisionShape(this_01);
          pCVar2 = (CollisionShape *)CollisionShapeComponent::collisionShape(this_02);
          uVar3 = CollisionShape::CollidesWithShape(this_00,pCVar2,0.0,(CollisionInfo *)&local_90);
        } while ((uVar3 & 1) != 0);
      }
    }
    else {
      SceneObject::HandleMessage(*(SceneObject **)(*(long *)(this + 0x28) + 0x30),9,param_2);
    }
    break;
  case 0x10:
    this[0x114] = (PhysicsObjectComponent)0x1;
    break;
  case 0x11:
  case 0x13:
    this[0x114] = (PhysicsObjectComponent)0x0;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PhysicsObjectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:135121-135125 (impl)
undefined8 Caver::PhysicsObjectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::PhysicsObjectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:135141-135146 (impl)
bool __thiscall
Caver::PhysicsObjectComponent::ImplementsInterface(PhysicsObjectComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::PhysicsObjectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:135152-135160 (impl)
void __thiscall
Caver::PhysicsObjectComponent::RegisterInterfaces
          (PhysicsObjectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::PhysicsObjectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230788-230797 (impl)
// address: 0x0024a13d
void __thiscall
Caver::Proto::PhysicsObjectComponent::InitAsDefaultInstance(PhysicsObjectComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::PhysicsObjectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230803-230810 (impl)
// address: 0x0024a14d
long Caver::Proto::PhysicsObjectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PhysicsObjectComponent::PhysicsObjectComponent()
// source: libswordigo_v1.4.12.so.c:260554-260573 (impl)
// address: 0x0025c5cd
void __thiscall
Caver::Proto::PhysicsObjectComponent::PhysicsObjectComponent(PhysicsObjectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 00418130 to 00518143 has its CatchHandler @ 00419794
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x21) = 0;
  this[0xc] = (PhysicsObjectComponent)0x1;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = &PTR__PhysicsObjectComponent_007c82f8;
  *(undefined8 *)(this + 0x1c) = 0;
  return;
}



// Caver::Proto::PhysicsObjectComponent::SharedCtor()



// Caver::Proto::PhysicsObjectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:260574-260615 (impl)
// address: 0x0025c5fd
void __thiscall Caver::Proto::PhysicsObjectComponent::SharedCtor(PhysicsObjectComponent *this)

{
                    // try { // try from 00418154 to 0051815f has its CatchHandler @ 0041975c
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x21) = 0;
  this[0xc] = (PhysicsObjectComponent)0x1;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined8 *)(this + 0x1c) = 0;
  return;
}



// Caver::Proto::PhysicsObjectComponent::PhysicsObjectComponent(Caver::Proto::PhysicsObjectComponent
// const&)

void __thiscall
Caver::Proto::PhysicsObjectComponent::PhysicsObjectComponent
          (PhysicsObjectComponent *this,PhysicsObjectComponent *param_1)

{
                    // try { // try from 00418188 to 005181c3 has its CatchHandler @ 00419700
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x21) = 0;
  this[0xc] = (PhysicsObjectComponent)0x1;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = &PTR__PhysicsObjectComponent_007c82f8;
  *(undefined8 *)(this + 0x1c) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::PhysicsObjectComponent::MergeFrom(Caver::Proto::PhysicsObjectComponent const&)



// Caver::Proto::PhysicsObjectComponent::MergeFrom(Caver::Proto::PhysicsObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:260616-260742 (impl)
// address: 0x0025c66d
void __thiscall
Caver::Proto::PhysicsObjectComponent::MergeFrom
          (PhysicsObjectComponent *this,PhysicsObjectComponent *param_1)

{
  PhysicsObjectComponent *pPVar1;
  undefined4 uVar2;
  PhysicsObjectComponent PVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector2 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00418208 to 00518213 has its CatchHandler @ 004196c4
  if (param_1 == this) {
                    // try { // try from 004182b4 to 005182bf has its CatchHandler @ 0041962c
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3090);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
                    // try { // try from 004182e0 to 0051831b has its CatchHandler @ 004195d0
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar3 = param_1[0x30];
  }
  else {
    PVar3 = param_1[0x30];
  }
  if (PVar3 != (PhysicsObjectComponent)0x0) {
    uVar6 = (uint)(byte)PVar3;
    if (((byte)PVar3 & 1) != 0) {
      PVar3 = param_1[0xc];
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
                    // try { // try from 00418234 to 0051826f has its CatchHandler @ 00419668
      this[0xc] = PVar3;
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      this_00 = *(Vector2 **)(this + 0x10);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      if (this_00 == (Vector2 *)0x0) {
        this_00 = operator_new(0x18);
        Vector2::Vector2(this_00);
        *(Vector2 **)(this + 0x10) = this_00;
      }
      pPVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pPVar1 = param_1;
      }
      Vector2::MergeFrom(this_00,*(Vector2 **)(pPVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x30);
    }
                    // try { // try from 00418290 to 005182a3 has its CatchHandler @ 00419664
    if ((uVar6 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x10;
                    // try { // try from 0041833c to 0051834f has its CatchHandler @ 004195cc
      *(undefined4 *)(this + 0x20) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x20;
      *(undefined4 *)(this + 0x24) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x30);
                    // try { // try from 00418360 to 0051836b has its CatchHandler @ 00419594
    }
    if ((uVar6 >> 6 & 1) != 0) {
      PVar3 = param_1[0x28];
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x40;
      this[0x28] = PVar3;
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 7 & 1) != 0) {
                    // try { // try from 0041838c to 005183c7 has its CatchHandler @ 00419538
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x80;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::PhysicsObjectComponent::~PhysicsObjectComponent()

void __thiscall
Caver::Proto::PhysicsObjectComponent::~PhysicsObjectComponent(PhysicsObjectComponent *this)

{
                    // try { // try from 004183e8 to 005183fb has its CatchHandler @ 00419534
  *(undefined ***)this = &PTR__PhysicsObjectComponent_007c82f8;
                    // try { // try from 0041840c to 00518417 has its CatchHandler @ 004194fc
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
                    // try { // try from 00418438 to 00518473 has its CatchHandler @ 004194a0
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::PhysicsObjectComponent::SharedDtor()



// Caver::Proto::PhysicsObjectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:260743-260753 (impl)
// address: 0x0025c809
void __thiscall Caver::Proto::PhysicsObjectComponent::SharedDtor(PhysicsObjectComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00418478. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::PhysicsObjectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:260812-260834 (impl)
// address: 0x0025c885
void __thiscall Caver::Proto::PhysicsObjectComponent::Clear(PhysicsObjectComponent *this)

{
                    // try { // try from 00418564 to 0051856f has its CatchHandler @ 004193cc
  if (this[0x30] != (PhysicsObjectComponent)0x0) {
    this[0xc] = (PhysicsObjectComponent)0x1;
    if ((((byte)this[0x30] >> 1 & 1) != 0) && (*(Vector2 **)(this + 0x10) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x10));
    }
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined8 *)(this + 0x21) = 0;
    *(undefined4 *)(this + 0x18) = 0x3f800000;
                    // try { // try from 0041859c to 005185d7 has its CatchHandler @ 00419370
    *(undefined8 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x30) = 0;
  return;
}



// Caver::Proto::PhysicsObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::PhysicsObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:260835-261067 (impl)
// address: 0x0025c8bd
void __thiscall
Caver::Proto::PhysicsObjectComponent::MergePartialFromCodedStream
          (PhysicsObjectComponent *this,CodedInputStream *param_1)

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
  Vector2 *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_004185e4:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar2 = *pbVar9, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
                    // try { // try from 0041861c to 00518627 has its CatchHandler @ 00419334
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_00418624;
LAB_004189ec:
      uVar6 = 1;
      goto LAB_004189f8;
    }
                    // try { // try from 004185f8 to 0051860b has its CatchHandler @ 0041936c
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_004189ec;
LAB_00418624:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
                    // try { // try from 00418648 to 00518683 has its CatchHandler @ 004192d8
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar9 < pbVar8) && (-1 < (char)*pbVar9)) {
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_004189f4;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        this[0xc] = (PhysicsObjectComponent)(local_4c != 0);
        uVar4 = *(uint *)(this + 0x30) | 1;
                    // try { // try from 00418750 to 00518763 has its CatchHandler @ 0041923c
        *(uint *)(this + 0x30) = uVar4;
        if ((pbVar10 < pbVar8) && (*pbVar10 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_0041876c:
          this_00 = *(Vector2 **)(this + 0x10);
                    // try { // try from 00418774 to 0051877f has its CatchHandler @ 00419204
          *(uint *)(this + 0x30) = uVar4 | 2;
          if (this_00 == (Vector2 *)0x0) {
            this_00 = operator_new(0x18);
            Vector2::Vector2(this_00);
            *(Vector2 **)(this + 0x10) = this_00;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
                    // try { // try from 004187a8 to 005187e3 has its CatchHandler @ 004191a8
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar9 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_004189f4;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_004189f4;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = Vector2::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004189f4;
                    // try { // try from 00418804 to 00518817 has its CatchHandler @ 004191a4
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 00418828 to 00518833 has its CatchHandler @ 0041916c
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00418840:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_004189f4;
                    // try { // try from 00418854 to 0051888f has its CatchHandler @ 00419110
            *(uint *)(this + 0x18) = local_4c;
            *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00418884:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_004189f4;
              *(uint *)(this + 0x1c) = local_4c;
              *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
              pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 004188b0 to 005188c3 has its CatchHandler @ 0041910c
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004188c8:
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_4c);
                    // try { // try from 004188d4 to 005188df has its CatchHandler @ 004190d4
                if ((uVar7 & 1) == 0) goto LAB_004189f4;
                *(uint *)(this + 0x20) = local_4c;
                *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x10;
                pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 00418900 to 0051893b has its CatchHandler @ 00419078
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '5')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0041890c:
                  uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                    (param_1,&local_4c);
                  if ((uVar7 & 1) == 0) goto LAB_004189f4;
                  *(uint *)(this + 0x24) = local_4c;
                  *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x20;
                  pbVar9 = *(byte **)(param_1 + 8);
                  pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0041893c to 0051986b has its CatchHandler @ 00418038
                  if ((pbVar9 < pbVar8) && (*pbVar9 == 0x38)) {
                    pbVar9 = pbVar9 + 1;
                    *(byte **)(param_1 + 8) = pbVar9;
                    if (pbVar9 < pbVar8) {
LAB_004186e8:
                      if ((char)*pbVar9 < '\0') goto LAB_00418958;
                    // try { // try from 004186f4 to 0051872f has its CatchHandler @ 00419240
                      pbVar10 = pbVar9 + 1;
                      local_4c = (uint)*pbVar9;
                      *(byte **)(param_1 + 8) = pbVar10;
                    }
                    else {
LAB_00418958:
                      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_4c);
                      if ((uVar7 & 1) == 0) goto LAB_004189f4;
                      pbVar10 = *(byte **)(param_1 + 8);
                      pbVar8 = *(byte **)(param_1 + 0x10);
                    }
                    this[0x28] = (PhysicsObjectComponent)(local_4c != 0);
                    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x40;
                    if ((pbVar10 < pbVar8) && (*pbVar10 == 0x45)) {
                      *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_004189a4:
                      uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                        (param_1,&local_4c);
                      if ((uVar7 & 1) == 0) goto LAB_004189f4;
                      *(uint *)(this + 0x2c) = local_4c;
                      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x80;
                      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                         (*(int *)(param_1 + 0x2c) != 0)) {
                        uVar6 = 1;
                        *(undefined4 *)(param_1 + 0x20) = 0;
                        param_1[0x24] = (CodedInputStream)0x1;
                        goto LAB_004189f8;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_004185e4;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x30);
        goto LAB_0041876c;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 5) goto LAB_00418840;
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_00418884;
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_004188c8;
      break;
    case 6:
                    // try { // try from 004186c8 to 005186d3 has its CatchHandler @ 0041929c
      if ((uVar4 & 7) == 5) goto LAB_0041890c;
      break;
    case 7:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_004186e8;
        goto LAB_00418958;
      }
      break;
    case 8:
                    // try { // try from 004186a4 to 005186b7 has its CatchHandler @ 004192d4
      if ((uVar4 & 7) == 5) goto LAB_004189a4;
    }
    if ((uVar4 & 7) == 4) goto LAB_004189ec;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_004189f4:
      uVar6 = 0;
LAB_004189f8:
      if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::PhysicsObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PhysicsObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:261068-261117 (impl)
// const

void __thiscall
Caver::Proto::PhysicsObjectComponent::SerializeWithCachedSizes
          (PhysicsObjectComponent *this,CodedOutputStream *param_1)

{
  PhysicsObjectComponent *pPVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x30);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(1,(bool)this[0xc],param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pPVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x1c),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x24),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(7,(bool)this[0x28],param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(8,*(float *)(this + 0x2c),param_1);
  return;
}


// Caver::Proto::PhysicsObjectComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:261180-261187 (impl)
// address: 0x0025cd15
void Caver::Proto::PhysicsObjectComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PhysicsObjectComponent *in_x1;
  
  MergeFrom((PhysicsObjectComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::PhysicsObjectComponent::CopyFrom(Caver::Proto::PhysicsObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:261193-261204 (impl)
// address: 0x0025cd19
void __thiscall
Caver::Proto::PhysicsObjectComponent::CopyFrom
          (PhysicsObjectComponent *this,PhysicsObjectComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::PhysicsObjectComponent::Swap(Caver::Proto::PhysicsObjectComponent*)
// source: libswordigo_v1.4.12.so.c:261220-261259 (impl)
// address: 0x0025cd3f
void __thiscall
Caver::Proto::PhysicsObjectComponent::Swap
          (PhysicsObjectComponent *this,PhysicsObjectComponent *param_1)

{
  undefined4 uVar1;
  PhysicsObjectComponent PVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    PVar2 = this[0xc];
    this[0xc] = param_1[0xc];
    param_1[0xc] = PVar2;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    PVar2 = this[0x28];
    this[0x28] = param_1[0x28];
    param_1[0x28] = PVar2;
    uVar3 = *(undefined8 *)(this + 0x2c);
    *(undefined8 *)(this + 0x2c) = *(undefined8 *)(param_1 + 0x2c);
    *(undefined8 *)(param_1 + 0x2c) = uVar3;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


