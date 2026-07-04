// Caver::MagicBombComponent::Create()
// source: libswordigo_v1.4.12.so.c:99688-99696 (impl)
MagicBombComponent * Caver::MagicBombComponent::Create(void)

{
  MagicBombComponent *this;
  
  this = operator_new(0xf0);
  MagicBombComponent(this);
  return this;
}


// Caver::MagicBombComponent::MagicBombComponent()
// source: libswordigo_v1.4.12.so.c:139986-140003 (impl)
// address: 0x00207b01
void __thiscall Caver::MagicBombComponent::MagicBombComponent(MagicBombComponent *this)

{
  undefined1 auVar1 [16];
  
  SpellComponent::SpellComponent((SpellComponent *)this);
  auVar1 = NEON_fmov(0x3f800000,4);
  *(long *)(this + 0xd8) = auVar1._8_8_;
  *(long *)(this + 0xd0) = auVar1._0_8_;
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c07a8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0768;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR__MagicBombComponent_007c0630;
  *(undefined8 *)(this + 0xbc) = 0x4080000000000000;
  *(undefined8 *)(this + 0xe8) = 0;
  return;
}


// Caver::MagicBombComponent::InitWithComponent(Caver::MagicBombComponent const*)
// source: libswordigo_v1.4.12.so.c:140009-140020 (impl)
// address: 0x00207b45
void __thiscall
Caver::MagicBombComponent::InitWithComponent(MagicBombComponent *this,MagicBombComponent *param_1)

{
  undefined8 uVar1;
  
  SpellComponent::InitWithComponent((SpellComponent *)this,(SpellComponent *)param_1);
  uVar1 = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(this + 0xd0) = uVar1;
  return;
}


// Caver::MagicBombComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:140208-140218 (impl)
// address: 0x00207ced
void __thiscall
Caver::MagicBombComponent::ValueForBindedProperty(MagicBombComponent *this,int param_1)

{
  if (param_1 == 100) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xd0),(FloatColor *)0x64);
    return;
  }
  SpellComponent::ValueForBindedProperty((SpellComponent *)this,param_1);
  return;
}


// Caver::MagicBombComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:140240-140265 (impl)
// address: 0x00207d11
void __thiscall
Caver::MagicBombComponent::SetValueForBindedProperty
          (MagicBombComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 100) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xd8) = uStack_30;
    *(undefined8 *)(this + 0xd0) = local_38;
  }
  else {
    SpellComponent::SetValueForBindedProperty((SpellComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicBombComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:140325-140394 (impl)
// address: 0x00207d8d
void __thiscall Caver::MagicBombComponent::Prepare(MagicBombComponent *this)

{
  long lVar1;
  long *plVar3;
  undefined8 extraout_x1;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  SpellComponent::Prepare();
  SceneObject::SetAlwaysActive(*(SceneObject **)(this + 0x28),true);
  auVar12 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)ModelComponent::Interface);
  lVar2 = auVar12._0_8_;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 200);
  *(long *)(this + 200) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar8 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*plVar3 + 8))();
    auVar12._8_8_ = extraout_x1;
    auVar12._0_8_ = *(undefined8 *)(this + 200);
  }
  if (auVar12._0_8_ != 0) {
    Color::FromFloatColor((Color *)(this + 0xd0),auVar12._8_8_);
    fVar9 = (float)NEON_ucvtf((uint)local_40);
    fVar10 = (float)NEON_ucvtf((uint)local_3f);
    fVar11 = (float)NEON_ucvtf((uint)local_3e);
    uVar4 = (uint)(fVar9 * 1.5);
    fVar9 = (float)NEON_ucvtf((uint)local_3d);
    uVar6 = (uint)(fVar10 * 1.5);
    uVar7 = (uint)(fVar11 * 1.5);
    if (0xfe < (int)uVar4) {
      uVar4 = 0xff;
    }
    iVar8 = (int)(fVar9 * 1.5);
    if (0xfe < (int)uVar6) {
      uVar6 = 0xff;
    }
    if (0xfe < (int)uVar7) {
      uVar7 = 0xff;
    }
    if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    *(uint *)(auVar12._0_8_ + 0x136) =
         uVar4 & 0xff | (uVar6 & 0xff) << 8 | (uVar7 & 0xff) << 0x10 | iVar8 << 0x18;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicBombComponent::Cast()
// source: libswordigo_v1.4.12.so.c:140400-140428 (impl)
// address: 0x00207e09
void __thiscall Caver::MagicBombComponent::Cast(MagicBombComponent *this)

{
  int iVar1;
  long lVar2;
  CharControllerComponent *this_00;
  long lVar3;
  SceneObject *local_40;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  SpellComponent::Cast((SpellComponent *)this);
  this[0xb8] = (MagicBombComponent)0x1;
  SpellComponent::CasterObject();
  this_00 = (CharControllerComponent *)
            SceneObject::ComponentWithInterface(local_40,(long)CharControllerComponent::Interface);
  if ((local_40 != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_40 + 8), *(int *)(local_40 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_40 + 8))();
  }
  if (this_00 != (CharControllerComponent *)0x0) {
    CharControllerComponent::Pickup(this_00,*(SceneObject **)(this + 0x28),true);
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicBombComponent::Explode()
// source: libswordigo_v1.4.12.so.c:140435-140547 (impl)
// address: 0x00207e9d
void __thiscall Caver::MagicBombComponent::Explode(MagicBombComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SceneObject *this_00;
  long *plVar5;
  MagicExplosionComponent *this_01;
  long lVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  string *psVar10;
  float fVar11;
  undefined1 auStack_68 [8];
  long local_60;
  SceneObject *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  this_00 = operator_new(0x128);
  SceneObject::SceneObject(this_00);
  psVar10 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  FUN_00666bb8(&local_60,"magic_explosion",auStack_68);
  ObjectLibrary::TemplateForName(psVar10,SUB81(&local_60,0));
  SceneObject::InitWithTemplate(this_00,(intrusive_ptr *)local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  lVar7 = *(long *)(this + 0x28);
  if (ABS(*(float *)(lVar7 + 0x70) - *(float *)(this_00 + 0x70)) <= 0.0001) {
    fVar11 = *(float *)(lVar7 + 0x74);
    if (ABS(fVar11 - *(float *)(this_00 + 0x74)) <= 0.0001) goto LAB_00386108;
  }
  else {
    fVar11 = *(float *)(lVar7 + 0x74);
  }
  *(float *)(this_00 + 0x70) = *(float *)(lVar7 + 0x70);
  *(float *)(this_00 + 0x74) = fVar11;
  if (this_00[0xb4] == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
    lVar7 = *(long *)(this + 0x28);
  }
LAB_00386108:
  *(undefined4 *)(this_00 + 0x78) = *(undefined4 *)(lVar7 + 0x78);
  plVar5 = *(long **)(lVar7 + 0x20);
  pcVar8 = *(code **)(*plVar5 + 0x28);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  local_58[0] = this_00;
  (*pcVar8)(plVar5,local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  lVar7 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
  this_01 = (MagicExplosionComponent *)
            SceneObject::ComponentWithInterface(this_00,(long)MagicExplosionComponent::Interface);
  if (this_01 != (MagicExplosionComponent *)0x0) {
    *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0xe8);
  *(MagicExplosionComponent **)(this + 0xe8) = this_01;
  if ((plVar5 != (long *)0x0) &&
     (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar5 + 8))();
    this_01 = *(MagicExplosionComponent **)(this + 0xe8);
  }
  SpellComponent::CasterObject();
  MagicExplosionComponent::SetCasterObject(this_01,(intrusive_ptr *)local_58);
  if ((local_58[0] != (SceneObject *)0x0) &&
     (iVar1 = *(int *)(local_58[0] + 8), *(int *)(local_58[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58[0] + 8))();
  }
  if (lVar7 != 0) {
    MagicExplosionComponent::SetDamage
              ((MagicExplosionComponent *)0x42c80000,*(undefined8 *)(this + 0xe8),
               *(undefined4 *)(lVar7 + 0xb4),*(undefined4 *)(lVar7 + 0xb8),
               *(undefined4 *)(lVar7 + 0xa4));
    lVar6 = SceneObject::ComponentWithInterface(this_00,(long)DamageComponent::Interface);
    if (lVar6 != 0) {
      *(undefined4 *)(lVar6 + 0xc0) = *(undefined4 *)(lVar7 + 0xc0);
    }
  }
  local_58[0] = (SceneObject *)0x3f800000;
  MagicExplosionComponent::ExplodeToDirection
            (*(MagicExplosionComponent **)(this + 0xe8),(Vector2 *)local_58,6.2831855);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MagicBombComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:140553-140625 (impl)
// address: 0x00208095
void __thiscall Caver::MagicBombComponent::Update(MagicBombComponent *this,float param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  SceneObject *this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar2 = *(long *)(this + 200);
  fVar5 = *(float *)(this + 0xbc) + param_1;
  *(float *)(this + 0xbc) = fVar5;
  if (lVar2 == 0) {
    fVar6 = *(float *)(this + 0xc0);
  }
  else {
    fVar6 = *(float *)(this + 0xc0);
    fVar4 = *(float *)(this + 0xe0) + param_1;
    *(float *)(this + 0xe0) = fVar4;
    fVar7 = (fVar6 - fVar5) / fVar6;
    fVar8 = 0.1;
    if (0.0 <= fVar7) {
      fVar8 = fVar7 * 0.5 + 0.1;
    }
    if (*(char *)(lVar2 + 0x135) == '\0') {
      if (fVar8 < fVar4) {
        *(undefined1 *)(lVar2 + 0x135) = 1;
        goto LAB_00386468;
      }
    }
    else if (fVar8 < fVar4) {
      *(undefined1 *)(lVar2 + 0x135) = 0;
LAB_00386468:
      *(undefined4 *)(this + 0xe0) = 0;
    }
  }
  if (fVar5 < fVar6) {
    return;
  }
  lVar2 = *(long *)(this + 0xe8);
  if (lVar2 == 0) {
    Explode(this);
    return;
  }
  lVar3 = *(long *)(this + 0x28);
  this_00 = *(SceneObject **)(lVar2 + 0x28);
  if (ABS(*(float *)(lVar3 + 0x70) - *(float *)(this_00 + 0x70)) <= 0.0001) {
    fVar5 = *(float *)(lVar3 + 0x74);
    if (0.0001 < ABS(fVar5 - *(float *)(this_00 + 0x74))) goto LAB_003864e0;
  }
  else {
    fVar5 = *(float *)(lVar3 + 0x74);
LAB_003864e0:
    *(float *)(this_00 + 0x70) = *(float *)(lVar3 + 0x70);
    *(float *)(this_00 + 0x74) = fVar5;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
      cVar1 = *(char *)(*(long *)(this + 0xe8) + 0xf0);
      goto joined_r0x003864f4;
    }
  }
  cVar1 = *(char *)(lVar2 + 0xf0);
joined_r0x003864f4:
  if (cVar1 == '\0') {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  return;
}


// Caver::MagicBombComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:140730-140735 (impl)
bool __thiscall
Caver::MagicBombComponent::ImplementsInterface(MagicBombComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == SpellComponent::Interface;
}


// Caver::MagicBombComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:140741-140749 (impl)
void __thiscall
Caver::MagicBombComponent::RegisterInterfaces(MagicBombComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)SpellComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::MagicBombComponent::Interface()
// source: libswordigo_v1.4.12.so.c:140785-140789 (impl)
code * Caver::MagicBombComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::MagicBombComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232011-232019 (impl)
// address: 0x0024ab51
void __thiscall Caver::Proto::MagicBombComponent::InitAsDefaultInstance(MagicBombComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::MagicBombComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:232025-232032 (impl)
// address: 0x0024ab61
long Caver::Proto::MagicBombComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MagicBombComponent::MagicBombComponent()
// source: libswordigo_v1.4.12.so.c:291396-291404 (impl)
// address: 0x0026e835
void __thiscall Caver::Proto::MagicBombComponent::MagicBombComponent(MagicBombComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__MagicBombComponent_007c99f0;
  return;
}


// Caver::Proto::MagicBombComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:291410-291417 (impl)
// address: 0x0026e84d
void __thiscall Caver::Proto::MagicBombComponent::SharedCtor(MagicBombComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::MagicBombComponent::MagicBombComponent(Caver::Proto::MagicBombComponent const&)
// source: libswordigo_v1.4.12.so.c:291423-291434 (impl)
// address: 0x0026e859
void __thiscall
Caver::Proto::MagicBombComponent::MagicBombComponent
          (MagicBombComponent *this,MagicBombComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicBombComponent_007c99f0;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MagicBombComponent::MergeFrom(Caver::Proto::MagicBombComponent const&)
// source: libswordigo_v1.4.12.so.c:291440-291487 (impl)
// address: 0x0026e891
void __thiscall
Caver::Proto::MagicBombComponent::MergeFrom(MagicBombComponent *this,MagicBombComponent *param_1)

{
  MagicBombComponent *pMVar1;
  MagicBombComponent MVar2;
  long lVar3;
  LogMessage *pLVar4;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x62da);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar2 = param_1[0x18];
  }
  else {
    MVar2 = param_1[0x18];
  }
  if (((byte)MVar2 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x10) = this_00;
    }
    pMVar1 = default_instance_;
    if (*(long *)(param_1 + 0x10) != 0) {
      pMVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pMVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::MagicBombComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:291508-291518 (impl)
// address: 0x0026e9a1
void __thiscall Caver::Proto::MagicBombComponent::SharedDtor(MagicBombComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00435e74. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::MagicBombComponent::Clear()
// source: libswordigo_v1.4.12.so.c:291569-291577 (impl)
// address: 0x0026ea09
void __thiscall Caver::Proto::MagicBombComponent::Clear(MagicBombComponent *this)

{
  if ((((byte)this[0x18] & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0)) {
    FloatColor::Clear(*(FloatColor **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::MagicBombComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:291583-291661 (impl)
// address: 0x0026ea29
void __thiscall
Caver::Proto::MagicBombComponent::MergePartialFromCodedStream
          (MagicBombComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  FloatColor *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar2 = *pbVar1, (char)bVar2 < '\0'))) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_00435fcc;
LAB_00436004:
      this_00 = *(FloatColor **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (FloatColor *)0x0) {
        this_00 = operator_new(0x20);
        FloatColor::FloatColor(this_00);
        *(FloatColor **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_00436064;
        goto LAB_004360e0;
      }
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_00436064:
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_004360e0;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004360e0;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_004360ec:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    uVar4 = (uint)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 10) goto LAB_00436004;
LAB_00435fcc:
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
      uVar7 = 1;
      goto LAB_004360ec;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  } while ((uVar6 & 1) != 0);
LAB_004360e0:
  uVar7 = 0;
  goto LAB_004360ec;
}


// Caver::Proto::MagicBombComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:291728-291735 (impl)
// address: 0x0026ebb5
void Caver::Proto::MagicBombComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MagicBombComponent *in_x1;
  
  MergeFrom((MagicBombComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::MagicBombComponent::CopyFrom(Caver::Proto::MagicBombComponent const&)
// source: libswordigo_v1.4.12.so.c:291741-291772 (impl)
// address: 0x0026ebb9
void __thiscall
Caver::Proto::MagicBombComponent::CopyFrom(MagicBombComponent *this,MagicBombComponent *param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 004361c8 with catch @ 004361dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 004361a4 with catch @ 004361e4
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 00436208 to 00536217 has its CatchHandler @ 00436220
                    // try { // try from 00436218 to 00536223 has its CatchHandler @ 00436150
    MergeFrom(this,param_1);
    return;
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00436208 with catch @ 00436220
                    // catch(type#1 @ 00000000) { ... } // from try @ 004362f4 with catch @ 00436224
  return;
}



// Caver::Proto::MagicBombComponent::IsInitialized() const

undefined8 Caver::Proto::MagicBombComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::MagicBombComponent::Swap(Caver::Proto::MagicBombComponent*)



// Caver::Proto::MagicBombComponent::Swap(Caver::Proto::MagicBombComponent*)
// source: libswordigo_v1.4.12.so.c:291773-291792 (impl)
// address: 0x0026ebdf
void __thiscall
Caver::Proto::MagicBombComponent::Swap(MagicBombComponent *this,MagicBombComponent *param_1)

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


