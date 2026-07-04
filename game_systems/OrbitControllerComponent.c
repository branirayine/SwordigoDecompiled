// Caver::OrbitControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99464-99472 (impl)
OrbitControllerComponent * Caver::OrbitControllerComponent::Create(void)

{
  OrbitControllerComponent *this;
  
  this = operator_new(0xc0);
  OrbitControllerComponent(this);
  return this;
}


// Caver::OrbitControllerComponent::OrbitControllerComponent()
// source: libswordigo_v1.4.12.so.c:163470-163496 (impl)
// address: 0x00218225
void __thiscall
Caver::OrbitControllerComponent::OrbitControllerComponent(OrbitControllerComponent *this)

{
  OrbitControllerComponent *pOVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (OrbitControllerComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pOVar1 = this + 0x48;
  *(undefined8 *)pOVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3368;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3328;
  *(undefined8 *)(this + 0x50) = 0;
  *(OrbitControllerComponent **)(this + 0x58) = pOVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR__OrbitControllerComponent_007c3210;
  *(undefined8 *)(this + 0x78) = 0;
  *(OrbitControllerComponent **)(this + 0x60) = pOVar1;
  *(undefined8 *)(this + 0x88) = 0x4248000040c90fdb;
  *(undefined8 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x9c) = 0;
  return;
}


// Caver::OrbitControllerComponent::InitWithComponent(Caver::OrbitControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:163502-163516 (impl)
// address: 0x0021829d
void __thiscall
Caver::OrbitControllerComponent::InitWithComponent
          (OrbitControllerComponent *this,OrbitControllerComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  return;
}


// Caver::OrbitControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:163804-163822 (impl)
// address: 0x00218501
void __thiscall
Caver::OrbitControllerComponent::ValueForBindedProperty(OrbitControllerComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x8c));
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 0) {
      BindingValue::ValueWithVector3((BindingValue *)(this + 0x7c),(Vector3 *)0x0);
      return;
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x88) * 57.295776);
  return;
}


// Caver::OrbitControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:163855-163891 (impl)
// address: 0x0021854d
void __thiscall
Caver::OrbitControllerComponent::SetValueForBindedProperty
          (OrbitControllerComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == 2) {
    *(undefined4 *)(this + 0x8c) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 1) {
    *(float *)(this + 0x88) = **(float **)(param_2 + 8) * 0.017453292;
  }
  else if (param_1 == 0) {
    BindingValue::Vector3Value();
    local_38 = local_48;
    local_30 = local_40;
    Vector3::Normalize((Vector3 *)&local_38);
    *(undefined8 *)(this + 0x7c) = local_38;
    *(undefined4 *)(this + 0x84) = local_30;
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OrbitControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:163940-163944 (impl)
// address: 0x002185ef
int Caver::OrbitControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::OrbitControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:163961-164003 (impl)
// address: 0x002185f9
void __thiscall Caver::OrbitControllerComponent::Prepare(OrbitControllerComponent *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar4 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  *(undefined4 *)(this + 0x98) = uVar4;
  iVar1 = fastrandom();
  iVar6 = FASTRANDOM_MAX;
  *(undefined4 *)(this + 0xa0) = 0x3ecccccd;
  *(float *)(this + 0x9c) = ((float)iVar1 / (float)iVar6) * 6.2831855;
  iVar1 = fastrandom();
  fVar7 = (float)FASTRANDOM_MAX;
  iVar2 = fastrandom();
  fVar8 = (float)FASTRANDOM_MAX;
  iVar3 = fastrandom();
  iVar6 = FASTRANDOM_MAX;
  *(float *)(this + 0xa4) = (float)iVar1 / fVar7;
  *(float *)(this + 0xa8) = (float)iVar2 / fVar8;
  *(float *)(this + 0xac) = (float)iVar3 / (float)iVar6;
  uVar4 = fastrandom();
  iVar6 = FASTRANDOM_MAX;
  uVar5 = fastrandom();
  uVar9 = NEON_scvtf(CONCAT44(uVar5,uVar4),4);
  uVar10 = NEON_scvtf(CONCAT44(FASTRANDOM_MAX,iVar6),4);
  iVar6 = fastrandom();
  fVar7 = (float)FASTRANDOM_MAX;
  *(ulong *)(this + 0xb0) =
       CONCAT44(((float)((ulong)uVar9 >> 0x20) / (float)((ulong)uVar10 >> 0x20)) * 0.15 + 0.05,
                ((float)uVar9 / (float)uVar10) * 0.15 + 0.05);
  *(float *)(this + 0xb8) = ((float)iVar6 / fVar7) * 0.15 + 0.05;
  return;
}


// Caver::OrbitControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:164009-164148 (impl)
// address: 0x00218739
void __thiscall
Caver::OrbitControllerComponent::Update(OrbitControllerComponent *this,float param_1)

{
  long lVar1;
  Matrix4 *this_00;
  undefined4 uVar2;
  long lVar3;
  SceneObject *this_01;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 local_f0;
  float local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  float local_d8;
  Vector3 local_d0 [8];
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined8 local_b0;
  float afStack_a8 [16];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (0.001 < param_1) {
    lVar3 = *(long *)(this + 0x70);
    fVar4 = *(float *)(this + 0x8c);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar8 = *(undefined8 *)(*(long *)(this + 0x28) + 0x68);
      Vector2::Vector2((Vector2 *)&local_e0,(Vector3 *)(this + 0x90));
      uVar5 = *(undefined8 *)(lVar3 + 0x70);
      fVar9 = (float)uVar5 - (float)local_e0;
      fVar10 = (float)((ulong)uVar5 >> 0x20) - (float)((ulong)local_e0 >> 0x20);
      fVar7 = fVar9 * fVar9 + fVar10 * fVar10;
      fVar6 = SQRT(fVar7);
      if (NAN(fVar6)) {
        fVar6 = sqrtf(fVar7);
      }
      if (1.0 < fVar7) {
        local_b0 = CONCAT44(fVar10,fVar9);
        Vector2::Normalize((Vector2 *)&local_b0);
        fVar9 = fVar6 * 27.0 * param_1;
        uVar8 = CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20),
                         (float)local_b0 * fVar9 + (float)uVar8);
      }
      fVar10 = (float)((ulong)uVar8 >> 0x20);
      fVar9 = (float)uVar8 - (float)uVar8 * param_1 * 5.0;
      fVar10 = fVar10 - fVar10 * param_1 * 5.0;
      uVar5 = CONCAT44(fVar10,fVar9);
      fVar9 = fVar9 * param_1;
      fVar10 = fVar10 * param_1;
      if (fVar9 * fVar9 + fVar10 * fVar10 <= fVar7) {
        *(ulong *)(this + 0x90) =
             CONCAT44(fVar10 + (float)((ulong)*(undefined8 *)(this + 0x90) >> 0x20),
                      fVar9 + (float)*(undefined8 *)(this + 0x90));
        uVar2 = *(undefined4 *)(*(long *)(this + 0x70) + 0x78);
      }
      else {
        uVar2 = *(undefined4 *)(*(long *)(this + 0x70) + 0x78);
        *(undefined8 *)(this + 0x90) = *(undefined8 *)(*(long *)(this + 0x70) + 0x70);
      }
      *(undefined4 *)(this + 0x98) = uVar2;
      fVar6 = fVar6 / -200.0 + 1.0;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      fVar4 = fVar4 * fVar6;
    }
    *(undefined8 *)(*(long *)(this + 0x28) + 0x68) = uVar5;
    local_c0 = *(float *)(this + 0x7c);
    local_b8 = *(float *)(this + 0x84);
    local_bc = *(float *)(this + 0x80);
    fVar6 = *(float *)(this + 0x78) + param_1;
    fVar10 = local_bc - local_b8 * 0.0;
    fVar9 = local_b8 * 0.0 - local_c0;
    fVar7 = local_c0 * 0.0 - local_bc * 0.0;
    *(float *)(this + 0x78) = fVar6;
    *(float *)(this + 0x9c) = *(float *)(this + 0x9c) + *(float *)(this + 0x88) * param_1;
    if (fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7 <= 0.001) {
      local_f0 = 0x3f800000;
      local_e8 = 0.0;
    }
    else {
      local_e0 = CONCAT44(fVar9,fVar10);
      local_d8 = fVar7;
      Vector3::Normalize((Vector3 *)&local_e0);
      fVar6 = *(float *)(this + 0x78);
      local_c0 = *(float *)(this + 0x7c);
      local_bc = *(float *)(this + 0x80);
      local_b8 = *(float *)(this + 0x84);
      local_f0 = local_e0;
      local_e8 = local_d8;
    }
    fVar6 = sinf((*(float *)(this + 0xa4) + *(float *)(this + 0xb0) * fVar6) * 6.2831855);
    local_c0 = local_c0 + fVar6 * 0.4;
    fVar6 = sinf((*(float *)(this + 0xa8) + *(float *)(this + 0xb4) * *(float *)(this + 0x78)) *
                 6.2831855);
    local_bc = local_bc + fVar6 * 0.4;
    fVar6 = sinf((*(float *)(this + 0xac) + *(float *)(this + 0xb8) * *(float *)(this + 0x78)) *
                 6.2831855);
    local_b8 = local_b8 + fVar6 * 0.4;
    this_00 = (Matrix4 *)Vector3::Normalize((Vector3 *)&local_c0);
    Matrix4::RotationAxis(this_00,*(float *)(this + 0x9c),local_c0,local_bc,local_b8);
    uStack_e4 = 0;
    C_Matrix4Vector4Mul(afStack_a8,(float *)&local_f0,(float *)&local_e0);
    Vector3::Vector3(local_d0,(Vector4 *)&local_e0);
    this_01 = *(SceneObject **)(this + 0x28);
    local_e0 = CONCAT44(local_d0._4_4_ * fVar4 +
                        (float)((ulong)*(undefined8 *)(this + 0x90) >> 0x20),
                        local_d0._0_4_ * fVar4 + (float)*(undefined8 *)(this + 0x90));
    local_d8 = fVar4 * local_c8 + *(float *)(this + 0x98);
    Vector2::Vector2((Vector2 *)&local_f0,(Vector3 *)&local_e0);
    if ((0.0001 < ABS((float)local_f0 - *(float *)(this_01 + 0x70))) ||
       (0.0001 < ABS(local_f0._4_4_ - *(float *)(this_01 + 0x74)))) {
      *(float *)(this_01 + 0x70) = (float)local_f0;
      *(float *)(this_01 + 0x74) = local_f0._4_4_;
      if (this_01[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(this_01);
        this_01[0xb4] = (SceneObject)0x1;
      }
    }
    *(float *)(this_01 + 0x78) = local_d8;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::OrbitControllerComponent::FollowObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:164166-164213 (impl)
// address: 0x00218a99
void __thiscall
Caver::OrbitControllerComponent::FollowObject(OrbitControllerComponent *this,intrusive_ptr *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  SceneObject *this_00;
  float local_40;
  float local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar5 = *(long *)param_1;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x70);
  *(long *)(this + 0x70) = lVar5;
  if ((plVar4 != (long *)0x0) &&
     (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar4 + 8))();
    lVar5 = *(long *)(this + 0x70);
  }
  uVar1 = *(undefined4 *)(lVar5 + 0x78);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(lVar5 + 0x70);
  this_00 = *(SceneObject **)(this + 0x28);
  *(undefined4 *)(this + 0x98) = uVar1;
  Vector2::Vector2((Vector2 *)&local_40,(Vector3 *)(this + 0x90));
  if ((0.0001 < ABS(local_40 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(local_3c - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = local_40;
    *(float *)(this_00 + 0x74) = local_3c;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined4 *)(this_00 + 0x78) = *(undefined4 *)(this + 0x98);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OrbitControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:164304-164308 (impl)
undefined8 Caver::OrbitControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::OrbitControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:164314-164319 (impl)
bool __thiscall
Caver::OrbitControllerComponent::ImplementsInterface(OrbitControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::OrbitControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:164325-164333 (impl)
void __thiscall
Caver::OrbitControllerComponent::RegisterInterfaces
          (OrbitControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::OrbitControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:164369-164373 (impl)
code * Caver::OrbitControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::OrbitControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231173-231182 (impl)
// address: 0x0024a469
void __thiscall
Caver::Proto::OrbitControllerComponent::InitAsDefaultInstance(OrbitControllerComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::OrbitControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231188-231195 (impl)
// address: 0x0024a479
long Caver::Proto::OrbitControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::OrbitControllerComponent::OrbitControllerComponent()
// source: libswordigo_v1.4.12.so.c:270639-270649 (impl)
// address: 0x0026268d
void __thiscall
Caver::Proto::OrbitControllerComponent::OrbitControllerComponent(OrbitControllerComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__OrbitControllerComponent_007c8a00;
  return;
}


// Caver::Proto::OrbitControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:270655-270663 (impl)
// address: 0x002626b1
void __thiscall Caver::Proto::OrbitControllerComponent::SharedCtor(OrbitControllerComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::OrbitControllerComponent::MergeFrom(Caver::Proto::OrbitControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:270688-270752 (impl)
// address: 0x00262701
void __thiscall
Caver::Proto::OrbitControllerComponent::MergeFrom
          (OrbitControllerComponent *this,OrbitControllerComponent *param_1)

{
  OrbitControllerComponent *pOVar1;
  undefined4 uVar2;
  OrbitControllerComponent OVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector3 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x4078);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    OVar3 = param_1[0x20];
  }
  else {
    OVar3 = param_1[0x20];
  }
  if (OVar3 != (OrbitControllerComponent)0x0) {
    uVar6 = (uint)(byte)OVar3;
    if (((byte)OVar3 & 1) != 0) {
      this_00 = *(Vector3 **)(this + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if (this_00 == (Vector3 *)0x0) {
        this_00 = operator_new(0x20);
        Vector3::Vector3(this_00);
        *(Vector3 **)(this + 0x10) = this_00;
      }
      pOVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pOVar1 = param_1;
      }
      Vector3::MergeFrom(this_00,*(Vector3 **)(pOVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x20);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::OrbitControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:270774-270784 (impl)
// address: 0x00262839
void __thiscall Caver::Proto::OrbitControllerComponent::SharedDtor(OrbitControllerComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00423068. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::OrbitControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:270837-270848 (impl)
// address: 0x002628a9
void __thiscall Caver::Proto::OrbitControllerComponent::Clear(OrbitControllerComponent *this)

{
  if (this[0x20] != (OrbitControllerComponent)0x0) {
    if ((((byte)this[0x20] & 1) != 0) && (*(Vector3 **)(this + 0x10) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x10));
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::OrbitControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:270854-270997 (impl)
// address: 0x002628d1
void __thiscall
Caver::Proto::OrbitControllerComponent::MergePartialFromCodedStream
          (OrbitControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  Vector3 *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_0042319c:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_004231dc;
LAB_004233a4:
    uVar7 = 1;
    goto LAB_004233b0;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
                    // try { // try from 004231bc to 005231ff has its CatchHandler @ 004231bc
                    // catch() { ... } // from try @ 004231bc with catch @ 004231bc
                    // catch() { ... } // from try @ 004232e0 with catch @ 004231bc
                    // catch() { ... } // from try @ 00423334 with catch @ 004231bc
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_004233a4;
LAB_004231dc:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 != 1) {
    if (iVar5 == 2) {
      if ((uVar8 & 7) != 5) goto LAB_00423278;
LAB_00423318:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_004233ac;
                    // try { // try from 00423330 to 00523333 has its CatchHandler @ 00423350
      *(uint *)(this + 0x18) = local_4c;
                    // try { // try from 00423334 to 00523387 has its CatchHandler @ 004231bc
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      pcVar2 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 00423330 with catch @ 00423350
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_0042335c;
      }
    }
    else {
                    // try { // try from 00423200 to 00523207 has its CatchHandler @ 00423300
      if ((iVar5 == 3) && ((uVar8 & 7) == 5)) {
LAB_0042335c:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar6 & 1) == 0) goto LAB_004233ac;
                    // catch() { ... } // from try @ 004232dc with catch @ 0042336c
        *(uint *)(this + 0x1c) = local_4c;
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
                    // try { // try from 00423388 to 005233cb has its CatchHandler @ 00423388
                    // catch() { ... } // from try @ 00423388 with catch @ 00423388
                    // catch() { ... } // from try @ 00423504 with catch @ 00423388
                    // catch() { ... } // from try @ 00423584 with catch @ 00423388
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar7 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_004233b0:
          if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar7);
          }
                    // try { // try from 004233cc to 005233d7 has its CatchHandler @ 0042354c
          return;
        }
      }
      else {
LAB_00423278:
        if ((uVar8 & 7) == 4) goto LAB_004233a4;
        uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
        if ((uVar6 & 1) == 0) goto LAB_004233ac;
      }
    }
    goto LAB_0042319c;
  }
  if ((uVar8 & 7) != 2) goto LAB_00423278;
  this_00 = *(Vector3 **)(this + 0x10);
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
  if (this_00 == (Vector3 *)0x0) {
    this_00 = operator_new(0x20);
    Vector3::Vector3(this_00);
    *(Vector3 **)(this + 0x10) = this_00;
  }
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_4c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
    if ((uVar6 & 1) == 0) goto LAB_004233ac;
  }
  iVar5 = *(int *)(param_1 + 0x38);
                    // try { // try from 004232a4 to 005232ab has its CatchHandler @ 004232fc
  *(int *)(param_1 + 0x38) = iVar5 + 1;
  if (iVar5 < *(int *)(param_1 + 0x3c)) {
    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
    uVar6 = Vector3::MergePartialFromCodedStream(this_00,param_1);
    if (((uVar6 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
                    // try { // try from 004232dc to 005232df has its CatchHandler @ 0042336c
                    // try { // try from 004232e0 to 0052332f has its CatchHandler @ 004231bc
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 004232a4 with catch @ 004232fc
                    // catch() { ... } // from try @ 00423200 with catch @ 00423300
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_00423318;
      }
      goto LAB_0042319c;
    }
  }
LAB_004233ac:
  uVar7 = 0;
  goto LAB_004233b0;
}



// Caver::Proto::OrbitControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::OrbitControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:270998-271027 (impl)
// const

void __thiscall
Caver::Proto::OrbitControllerComponent::SerializeWithCachedSizes
          (OrbitControllerComponent *this,CodedOutputStream *param_1)

{
  OrbitControllerComponent *pOVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pOVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x1c),param_1);
    return;
  }
  return;
}


// Caver::Proto::OrbitControllerComponent::CopyFrom(Caver::Proto::OrbitControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:271097-271110 (impl)
// address: 0x00262b49
void __thiscall
Caver::Proto::OrbitControllerComponent::CopyFrom
          (OrbitControllerComponent *this,OrbitControllerComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // catch() { ... } // from try @ 004233cc with catch @ 0042354c
                    // catch() { ... } // from try @ 00423410 with catch @ 00423550
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::OrbitControllerComponent::Swap(Caver::Proto::OrbitControllerComponent*)
// source: libswordigo_v1.4.12.so.c:271126-271182 (impl)
// address: 0x00262b6f
void __thiscall
Caver::Proto::OrbitControllerComponent::Swap
          (OrbitControllerComponent *this,OrbitControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
                    // try { // try from 00423580 to 00523583 has its CatchHandler @ 004235a0
    uVar2 = *(undefined8 *)(this + 0x10);
                    // try { // try from 00423584 to 005235d7 has its CatchHandler @ 00423388
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
                    // catch() { ... } // from try @ 00423580 with catch @ 004235a0
    uVar2 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
                    // catch() { ... } // from try @ 00423500 with catch @ 004235bc
  return;
}



// Caver::Proto::OrbitControllerComponent::GetTypeName() const

void __thiscall Caver::Proto::OrbitControllerComponent::GetTypeName(OrbitControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 004235ec with catch @ 004235d8
                    // try { // try from 004235e8 to 005235eb has its CatchHandler @ 004235fc
                    // try { // try from 004235ec to 0052360f has its CatchHandler @ 004235d8
  FUN_00666bb8();
                    // catch() { ... } // from try @ 004235e8 with catch @ 004235fc
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::ParticleFieldComponent::ParticleFieldComponent()



