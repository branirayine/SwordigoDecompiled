// Caver::MonsterEntityComponent::Create()
// source: libswordigo_v1.4.12.so.c:99184-99192 (impl)
MonsterEntityComponent * Caver::MonsterEntityComponent::Create(void)

{
  MonsterEntityComponent *this;
  
  this = operator_new(0x1a0);
  MonsterEntityComponent(this);
  return this;
}


// Caver::MonsterEntityComponent::Interface()
// source: libswordigo_v1.4.12.so.c:128117-128121 (impl)
code * Caver::MonsterEntityComponent::Interface(void)

{
  return Interface;
}


// Caver::MonsterEntityComponent::MonsterEntityComponent()
// source: libswordigo_v1.4.12.so.c:132098-132121 (impl)
// address: 0x00201f91
void __thiscall Caver::MonsterEntityComponent::MonsterEntityComponent(MonsterEntityComponent *this)

{
  EntityComponent::EntityComponent((EntityComponent *)this);
  *(undefined2 *)(this + 0x198) = 0x101;
  *(undefined ***)this = &PTR__MonsterEntityComponent_007bf7b0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x180) = 0x7f7fffff00000000;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined1 **)(this + 0x158) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x130) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bf908;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bf8c8;
  this[0x19a] = (MonsterEntityComponent)0x1;
  return;
}


// Caver::MonsterEntityComponent::InitWithComponent(Caver::MonsterEntityComponent const*)
// source: libswordigo_v1.4.12.so.c:132127-132214 (impl)
// address: 0x00201ffd
void __thiscall
Caver::MonsterEntityComponent::InitWithComponent
          (MonsterEntityComponent *this,MonsterEntityComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  EntityComponent::InitWithComponent((EntityComponent *)this,(EntityComponent *)param_1);
  FUN_0066a6a8(this + 0x130,param_1 + 0x130);
  uVar1 = *(undefined8 *)(param_1 + 0x138);
  lVar2 = *(long *)(param_1 + 0x140);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x140);
  *(undefined8 *)(this + 0x138) = uVar1;
  *(long *)(this + 0x140) = lVar2;
  if ((plVar3 == (long *)0x0) || (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 != 0)) {
LAB_0037afd4:
    uVar1 = *(undefined8 *)(param_1 + 0x148);
    lVar2 = *(long *)(param_1 + 0x150);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 != 0) goto LAB_0037afd4;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    uVar1 = *(undefined8 *)(param_1 + 0x148);
    lVar2 = *(long *)(param_1 + 0x150);
  }
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x150);
  *(undefined8 *)(this + 0x148) = uVar1;
  *(long *)(this + 0x150) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  FUN_0066a6a8(this + 0x158,param_1 + 0x158);
  uVar1 = *(undefined8 *)(param_1 + 0x160);
  lVar2 = *(long *)(param_1 + 0x168);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x168);
  *(undefined8 *)(this + 0x160) = uVar1;
  *(long *)(this + 0x168) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x170);
      lVar2 = *(long *)(param_1 + 0x178);
      goto joined_r0x0037b094;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x170);
  lVar2 = *(long *)(param_1 + 0x178);
joined_r0x0037b094:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x178);
  *(undefined8 *)(this + 0x170) = uVar1;
  *(long *)(this + 0x178) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  this[0x198] = param_1[0x198];
  this[0x19a] = param_1[0x19a];
  return;
}


// Caver::MonsterEntityComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:132220-132251 (impl)
// address: 0x00202065
void __thiscall
Caver::MonsterEntityComponent::LoadFromProtobufMessage
          (MonsterEntityComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  EntityComponent::LoadFromProtobufMessage((EntityComponent *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::MonsterEntityComponent::extension,
                     DAT_007e94f8);
  lVar1 = Proto::MonsterEntityComponent::default_instance_;
  if (*(long *)(lVar3 + 0x10) != 0) {
    lVar1 = lVar3;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x130),*(Program **)(lVar1 + 0x10));
  lVar1 = Proto::MonsterEntityComponent::default_instance_;
  if (*(long *)(lVar3 + 0x18) != 0) {
    lVar1 = lVar3;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x158),*(Program **)(lVar1 + 0x18));
  uVar2 = *(uint *)(lVar3 + 0x24);
  if ((uVar2 >> 2 & 1) != 0) {
    this[0x198] = *(MonsterEntityComponent *)(lVar3 + 0x20);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    this[0x19a] = *(MonsterEntityComponent *)(lVar3 + 0x21);
  }
  return;
}


// Caver::MonsterEntityComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:132568-132589 (impl)
// address: 0x00202339
void __thiscall
Caver::MonsterEntityComponent::ValueForBindedProperty(MonsterEntityComponent *this,int param_1)

{
  switch(param_1) {
  case 100:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0x130),(Program *)(ulong)(uint)param_1);
    return;
  case 0x65:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0x158),(Program *)(ulong)(uint)param_1);
    return;
  case 0x66:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x198],SUB41(param_1,0));
    return;
  case 0x67:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x19a],SUB41(param_1,0));
    return;
  default:
    EntityComponent::ValueForBindedProperty((EntityComponent *)this,param_1);
    return;
  }
}


// Caver::MonsterEntityComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:132607-132705 (impl)
// address: 0x00202385
void __thiscall
Caver::MonsterEntityComponent::SetValueForBindedProperty
          (MonsterEntityComponent *this,int param_1,BindingValue *param_2)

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
  case 100:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x130,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x140);
    *(undefined8 *)(this + 0x138) = local_58;
    *(long *)(this + 0x140) = lStack_50;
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
    plVar3 = *(long **)(this + 0x150);
    *(undefined8 *)(this + 0x148) = local_48;
    *(long *)(this + 0x150) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    goto LAB_0037bd40;
  case 0x65:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x158,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x168);
    *(undefined8 *)(this + 0x160) = local_58;
    *(long *)(this + 0x168) = lStack_50;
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
    plVar3 = *(long **)(this + 0x178);
    *(undefined8 *)(this + 0x170) = local_48;
    *(long *)(this + 0x178) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
LAB_0037bd40:
    Program::~Program(aPStack_60);
    break;
  case 0x66:
    this[0x198] = **(MonsterEntityComponent **)(param_2 + 8);
    break;
  case 0x67:
    this[0x19a] = **(MonsterEntityComponent **)(param_2 + 8);
    break;
  default:
    EntityComponent::SetValueForBindedProperty((EntityComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MonsterEntityComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:132725-132730 (impl)
// address: 0x002024c7
void Caver::MonsterEntityComponent::PerformBindedAction(int param_1)

{
  EntityComponent::PerformBindedAction(param_1);
  return;
}


// Caver::MonsterEntityComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:132748-132797 (impl)
// address: 0x002024d1
void __thiscall Caver::MonsterEntityComponent::Prepare(MonsterEntityComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ShadowComponent *this_00;
  EntityInfoComponent *this_01;
  
  EntityComponent::Prepare((EntityComponent *)this);
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x188);
  *(long *)(this + 0x188) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)HealthComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 400);
  *(long *)(this + 400) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ShadowComponent::Interface);
  if (lVar2 == 0) {
    this_00 = operator_new(0xe0);
    ShadowComponent::ShadowComponent(this_00);
    this_00[0x78] = (ShadowComponent)0x0;
    SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_00);
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)EntityInfoComponent::Interface);
  if ((lVar2 == 0) && (*(long *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10) != 0)) {
    this_01 = operator_new(0x98);
    EntityInfoComponent::EntityInfoComponent(this_01);
    SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_01);
    return;
  }
  return;
}


// Caver::MonsterEntityComponent::SetDamageEnabled(bool)
// source: libswordigo_v1.4.12.so.c:132803-132812 (impl)
// address: 0x002025a7
void __thiscall
Caver::MonsterEntityComponent::SetDamageEnabled(MonsterEntityComponent *this,bool param_1)

{
  if (*(long *)(this + 0x188) != 0) {
    *(bool *)(*(long *)(this + 0x188) + 0xbc) = param_1;
    this[0x199] = (MonsterEntityComponent)param_1;
  }
  return;
}


// Caver::MonsterEntityComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:132818-132890 (impl)
// address: 0x002025b9
void __thiscall Caver::MonsterEntityComponent::Update(MonsterEntityComponent *this,float param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  SceneObject *this_00;
  float fVar4;
  float fVar5;
  undefined4 in_register_00005004;
  float fVar6;
  undefined4 local_50;
  float local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xec] != (MonsterEntityComponent)0x0) {
    fVar6 = 4.712389;
    fVar4 = 0.0;
    if (((*(float *)(this + 0x80) < 0.1) && (fVar4 = 0.0, 0.0 < *(float *)(this + 0x8c))) &&
       (this[0x90] == (MonsterEntityComponent)0x0)) {
      local_50 = *(undefined4 *)(this + 0x88);
      local_4c = *(float *)(this + 0x8c);
      fVar4 = (float)Vector2::Angle((Vector2 *)&local_50);
      fVar6 = 1.0;
      fVar4 = fVar4 + -1.5707964;
    }
    *(float *)(this + 0x180) = fVar4;
    fVar4 = (float)AngleDifference(*(float *)(*(long *)(this + 0x28) + 0x80),fVar4);
    if (0.01 < ABS(fVar4)) {
      this_00 = *(SceneObject **)(this + 0x28);
      if (fVar6 * param_1 <= ABS(fVar4)) {
        fVar5 = 1.0;
        if (fVar4 <= 0.0) {
          fVar5 = -1.0;
        }
        fVar4 = fVar6 * param_1 * fVar5 + *(float *)(this_00 + 0x80);
        fVar6 = fVar4 - *(float *)(this_00 + 0x80);
      }
      else {
        fVar4 = *(float *)(this + 0x180);
        fVar6 = fVar4 - *(float *)(this_00 + 0x80);
      }
      if ((0.0001 < ABS(fVar6)) &&
         (*(float *)(this_00 + 0x80) = fVar4, this_00[0xb4] == (SceneObject)0x0)) {
        SceneObject::RegisterForWorldBoundsUpdate(this_00);
        this_00[0xb4] = (SceneObject)0x1;
      }
    }
  }
  EntityComponent::Update((EntityComponent *)this,param_1);
  fVar4 = *(float *)(this + 0x184);
  lVar3 = *(long *)(this + 0x188);
  *(float *)(this + 0x184) = fVar4 + param_1;
  if (((lVar3 != 0) && (0.2 < fVar4 + param_1)) && (*(char *)(lVar3 + 0xbc) == '\0')) {
    *(undefined1 *)(lVar3 + 0xbc) = 1;
  }
  if (*(long **)(this + 400) != (long *)0x0) {
    (**(code **)(**(long **)(this + 400) + 200))(CONCAT44(in_register_00005004,param_1));
  }
  uVar2 = Rectangle::IntersectsWithRect
                    ((Rectangle *)(*(long *)(this + 0x28) + 0xa4),
                     (Rectangle *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x90));
  if ((0.001 < param_1) && ((uVar2 & 1) == 0)) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MonsterEntityComponent::HandleDamageImpact(Caver::DamageImpact*)
// source: libswordigo_v1.4.12.so.c:132917-133553 (impl)
// address: 0x00202785
void __thiscall
Caver::MonsterEntityComponent::HandleDamageImpact
          (MonsterEntityComponent *this,DamageImpact *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  MonsterEntityComponent *this_00;
  FloatColor *pFVar7;
  SceneObject *pSVar8;
  OverlayTextComponent *pOVar9;
  GradientColor *pGVar10;
  HealthComponent *this_01;
  char *pcVar11;
  intrusive_ptr *piVar12;
  string *psVar13;
  long lVar14;
  GameEvent *pGVar15;
  ItemDropComponent *this_02;
  int *piVar16;
  MonsterDeathControllerComponent *this_03;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  FloatColor *extraout_x1_03;
  FloatColor *extraout_x1_04;
  FloatColor *extraout_x1_05;
  FloatColor *extraout_x1_06;
  ProgramState *pPVar17;
  long lVar18;
  GameEvent *pGVar19;
  uint uVar20;
  MonsterEntityComponent *this_04;
  long *plVar21;
  undefined1 *puVar22;
  float fVar23;
  float fVar24;
  ProgramState *pPVar25;
  long local_108;
  long local_100;
  long *local_f8;
  undefined1 *local_f0;
  long *local_e8 [2];
  long *local_d8 [2];
  GradientColor *local_c8;
  long *local_c0;
  undefined1 auStack_b8 [8];
  GradientColor *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char acStack_7c [4];
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if ((*(long *)(this + 400) != 0) && (*(int *)(*(long *)(this + 400) + 0x80) < 1))
  goto LAB_0037c4f4;
  this_04 = this + 0x78;
  this_00 = this;
  if (this[0xec] == (MonsterEntityComponent)0x0) {
    lVar6 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)PhysicsObjectComponent::Interface);
    this_00 = (MonsterEntityComponent *)0x0;
    if (lVar6 != 0) {
      this_00 = (MonsterEntityComponent *)
                SceneObject::ComponentWithInterface
                          (*(SceneObject **)(this + 0x28),(long)PhysicsObjectComponent::Interface);
      this_04 = this_00 + 0x78;
    }
  }
  if (*(PhysicsObjectState *)(this_04 + 0x74) != (PhysicsObjectState)0x0) {
    pPVar25 = *(ProgramState **)(param_1 + 0x18);
    if ((*(float *)(this_04 + 8) < 0.1) && (fVar23 = *(float *)(this_04 + 0x14), 0.0 < fVar23)) {
      fVar24 = *(float *)(this_04 + 0x10);
      if (fVar24 * SUB84(pPVar25,0) + fVar23 * (float)((ulong)pPVar25 >> 0x20) < 0.0) {
        if (0.0 <= SUB84(pPVar25,0)) {
          fVar24 = -fVar24;
        }
        else {
          fVar23 = -fVar23;
        }
        local_90 = (ProgramState *)CONCAT44(fVar24,fVar23);
        Vector2::Rotate((Vector2 *)&local_90,-0.31415927);
        pPVar25 = local_90;
      }
    }
    fVar23 = SQRT(*(float *)(param_1 + 0x20));
    if (NAN(fVar23)) {
      fVar23 = sqrtf(*(float *)(param_1 + 0x20));
    }
    fVar23 = ((60.0 - fVar23) / 60.0) * 150.0;
    if (fVar23 <= 0.0) {
      fVar23 = 0.0;
    }
    local_90 = (ProgramState *)
               CONCAT44((float)((ulong)pPVar25 >> 0x20) * (fVar23 + 250.0),
                        SUB84(pPVar25,0) * (fVar23 + 250.0));
    this_00 = (MonsterEntityComponent *)
              PhysicsObjectState::setVelocity((PhysicsObjectState *)this_04,(Vector2 *)&local_90);
  }
  if (param_1[0x24] != (DamageImpact)0x0) {
    uStack_88 = (long *)0x3f8000003ee66666;
    local_90 = (ProgramState *)0x3ecccccd00000000;
    FloatColor::FromHSLA((FloatColor *)this_00,0.09,0.9,0.5,1.0);
    pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)&local_b0,extraout_x1);
    FloatColor::FromHSLA(pFVar7,0.15,0.9,0.65,1.0);
    pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)&local_c8,extraout_x1_00);
    FloatColor::FromHSLA(pFVar7,0.11000001,0.9,0.54999995,1.0);
    pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)local_d8,extraout_x1_01);
    FloatColor::FromHSLA(pFVar7,0.15,0.9,0.7,1.0);
    Color::FromFloatColor((Color *)local_e8,extraout_x1_02);
    pSVar8 = operator_new(0x128);
    SceneObject::SceneObject(pSVar8);
    pOVar9 = operator_new(0xd8);
    OverlayTextComponent::OverlayTextComponent(pOVar9);
    SceneObject::AddComponent(pSVar8,(Component *)pOVar9);
    pGVar10 = operator_new(0x18);
    GradientColor::GradientColor(pGVar10,4,(float *)&local_90,(Color *)&local_a0);
    local_b0 = pGVar10;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_a8,pGVar10);
    boost::detail::sp_enable_shared_from_this(&local_b0,pGVar10,pGVar10);
    lVar6 = CONCAT44(uStack_a4,local_a8);
    if (lVar6 != 0) {
      *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
    }
    plVar21 = *(long **)(pOVar9 + 0xd0);
    *(GradientColor **)(pOVar9 + 200) = local_b0;
    *(long *)(pOVar9 + 0xd0) = lVar6;
    if ((plVar21 != (long *)0x0) && (lVar6 = plVar21[1], plVar21[1] = lVar6 + -1, lVar6 + -1 == 0))
    {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar6 = plVar21[2];
      plVar21[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    plVar21 = (long *)CONCAT44(uStack_a4,local_a8);
    if ((plVar21 != (long *)0x0) && (lVar6 = plVar21[1], plVar21[1] = lVar6 + -1, lVar6 + -1 == 0))
    {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar6 = plVar21[2];
      plVar21[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    FUN_00666bb8(&local_c8,"Blocked",local_e8);
    local_d8[0] = *(long **)(this + 0x28);
    if (local_d8[0] != (long *)0x0) {
      *(int *)(local_d8[0] + 1) = (int)local_d8[0][1] + 1;
    }
    local_a8 = 0;
    local_b0 = (GradientColor *)&DAT_41f0000000000000;
    OverlayTextComponent::CombatTextFromObject
              (pOVar9,(string *)&local_c8,(intrusive_ptr *)local_d8,(Vector3 *)&local_b0,0.8);
    if ((local_d8[0] != (long *)0x0) &&
       (iVar5 = (int)local_d8[0][1] + -1, *(int *)(local_d8[0] + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_d8[0] + 8))();
    }
    if (local_c8 + -0x18 != (GradientColor *)&DAT_007fd2e0) {
      pGVar10 = local_c8 + -8;
      do {
        iVar5 = *(int *)pGVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pGVar10,0x10);
        if (bVar2) {
          *(int *)pGVar10 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_c8 + -0x18);
      }
    }
    goto LAB_0037c4f4;
  }
  this_01 = *(HealthComponent **)(this + 400);
  if (this_01 == (HealthComponent *)0x0) goto LAB_0037c4f4;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(this_01 + 0x80);
  pFVar7 = (FloatColor *)HealthComponent::TakeDamageWithImpact(this_01,param_1);
  iVar5 = *(int *)(*(long *)param_1 + 0xa8);
  uVar20 = (uint)pFVar7;
  fVar23 = 0.0;
  if ((0 < iVar5) &&
     (fVar24 = (float)(int)(uVar20 - *(int *)(*(long *)param_1 + 0xa4)) / (float)iVar5, fVar23 = 0.0
     , 0.0 <= fVar24)) {
    fVar23 = fVar24;
  }
  fVar23 = fVar23 * -0.08 + 0.15;
  uStack_98 = 0x3f8000003ee66666;
  local_a0 = 0x3ecccccd00000000;
  FloatColor::FromHSLA(pFVar7,fVar23 + -0.06,0.9,0.5,1.0);
  pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)&local_90,extraout_x1_03);
  FloatColor::FromHSLA(pFVar7,fVar23,0.9,0.65,1.0);
  pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)&local_c8,extraout_x1_04);
  FloatColor::FromHSLA(pFVar7,fVar23 + -0.04,0.9,0.54999995,1.0);
  pFVar7 = (FloatColor *)Color::FromFloatColor((Color *)local_d8,extraout_x1_05);
  FloatColor::FromHSLA(pFVar7,fVar23,0.9,0.7,1.0);
  Color::FromFloatColor((Color *)local_e8,extraout_x1_06);
  pGVar10 = operator_new(0x18);
  GradientColor::GradientColor(pGVar10,4,(float *)&local_a0,(Color *)&local_b0);
  local_c8 = pGVar10;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pGVar10);
  boost::detail::sp_enable_shared_from_this(&local_c8,pGVar10,pGVar10);
  local_d8[0] = (long *)&DAT_007fd2f8;
  if ((int)uVar20 < 1) {
    FUN_0066918c(local_d8,"Immune",6);
  }
  else {
    local_e8[0] = local_d8[0];
    pcVar11 = boost::detail::lcast_put_unsigned<>(uVar20,acStack_7c);
    FUN_00669e1c(local_e8,0,DAT_007fd2e0,pcVar11,(long)acStack_7c - (long)pcVar11);
    FUN_0066a6a8(local_d8,local_e8);
    if (local_e8[0] + -3 != &DAT_007fd2e0) {
      plVar21 = local_e8[0] + -1;
      do {
        lVar6 = *plVar21;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar2) {
          *(int *)plVar21 = (int)lVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar6 < 1) {
        operator_delete(local_e8[0] + -3);
      }
    }
    iVar5 = fastrandom();
    uVar3 = iVar5 % 3;
    uVar20 = ~uVar3;
    if (-2 < (int)uVar3) {
      uVar20 = uVar3 + 1;
    }
    local_f0 = &DAT_007fd2f8;
    pcVar11 = boost::detail::lcast_put_unsigned<>(uVar20,acStack_7c);
    puVar22 = &DAT_007fd2f8;
    if ((int)uVar3 < -1) {
      pcVar11 = pcVar11 + -1;
      *pcVar11 = '-';
      puVar22 = local_f0;
    }
    FUN_00669e1c(&local_f0,0,*(undefined8 *)(puVar22 + -0x18),pcVar11,
                 (long)acStack_7c - (long)pcVar11);
    FUN_0035a030(local_e8,"impact_splurt",&local_f0);
    if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
      piVar16 = (int *)(local_f0 + -8);
      do {
        iVar5 = *piVar16;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar2) {
          *piVar16 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_f0 + -0x18);
      }
    }
    piVar12 = (intrusive_ptr *)AudioSystem::sharedSystem();
    psVar13 = (string *)SoundLibrary::sharedLibrary();
    SoundLibrary::EffectForName(psVar13);
    AudioSystem::PlaySoundEffectAfterDelay(piVar12,0.0,1.0);
    if ((local_f8 != (long *)0x0) &&
       (iVar5 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_f8 + 8))();
    }
    if ((local_90 != (ProgramState *)0x0) &&
       (iVar5 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)(*(long *)local_90 + 8))();
    }
    if (local_e8[0] + -3 != &DAT_007fd2e0) {
      plVar21 = local_e8[0] + -1;
      do {
        lVar6 = *plVar21;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar2) {
          *(int *)plVar21 = (int)lVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar6 < 1) {
        operator_delete(local_e8[0] + -3);
      }
    }
  }
  pSVar8 = operator_new(0x128);
  SceneObject::SceneObject(pSVar8);
  pOVar9 = operator_new(0xd8);
  OverlayTextComponent::OverlayTextComponent(pOVar9);
  SceneObject::AddComponent(pSVar8,(Component *)pOVar9);
  if (local_c0 != (long *)0x0) {
    local_c0[1] = local_c0[1] + 1;
  }
  plVar21 = *(long **)(pOVar9 + 0xd0);
  *(GradientColor **)(pOVar9 + 200) = local_c8;
  *(long **)(pOVar9 + 0xd0) = local_c0;
  if ((plVar21 != (long *)0x0) && (lVar6 = plVar21[1], plVar21[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar6 = plVar21[2];
    plVar21[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  local_e8[0] = *(long **)(this + 0x28);
  if (local_e8[0] != (long *)0x0) {
    *(int *)(local_e8[0] + 1) = (int)local_e8[0][1] + 1;
  }
  uStack_88 = (long *)((ulong)uStack_88._4_4_ << 0x20);
  local_90 = (ProgramState *)&DAT_41f0000000000000;
  OverlayTextComponent::CombatTextFromObject
            (pOVar9,(string *)local_d8,(intrusive_ptr *)local_e8,(Vector3 *)&local_90,0.8);
  if ((local_e8[0] != (long *)0x0) &&
     (iVar5 = (int)local_e8[0][1] + -1, *(int *)(local_e8[0] + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_e8[0] + 8))();
  }
  SceneObject::HandleMessage(*(SceneObject **)(*(long *)param_1 + 0x28),0xc,(void *)0x0);
  SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),10,(void *)0x0);
  if (*(int *)(*(long *)(this + 400) + 0x80) < 1) {
    lVar6 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)EntityInfoComponent::Interface);
    if (lVar6 != 0) {
      EntityInfoComponent::ClassTitle();
      lVar14 = FUN_00667c1c(&local_100,"Bat",0,3);
      if ((undefined8 *)(local_100 + -0x18) != &DAT_007fd2e0) {
        piVar16 = (int *)(local_100 + -8);
        do {
          iVar5 = *piVar16;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar2) {
            *piVar16 = iVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 < 1) {
          operator_delete((undefined8 *)(local_100 + -0x18));
        }
      }
      if (lVar14 != -1) {
        EntityInfoComponent::ClassTitle();
        plVar21 = (long *)(local_108 + -0x18);
        lVar18 = *plVar21;
        if (plVar21 != &DAT_007fd2e0) {
          piVar16 = (int *)(local_108 + -8);
          do {
            iVar5 = *piVar16;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar2) {
              *piVar16 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 < 1) {
            operator_delete(plVar21);
          }
        }
        if (lVar14 == lVar18 + -3) {
          lVar14 = SceneObject::ComponentWithInterface
                             (*(SceneObject **)(*(long *)param_1 + 0x28),
                              (long)MagicBoltComponent::Interface);
          lVar18 = SceneObject::ComponentWithInterface
                             (*(SceneObject **)(*(long *)param_1 + 0x28),
                              (long)MagicExplosionComponent::Interface);
          if (lVar14 == 0) {
            if (lVar18 != 0) {
              FUN_00666bb8(&local_90,"bombabat",&local_f0);
              pGVar15 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_90,1);
              GameEvent::SendEvent(pGVar15);
              pPVar25 = local_90 + -0x18;
              if (pPVar25 != (ProgramState *)&DAT_007fd2e0) {
                pPVar17 = local_90 + -8;
                do {
                  iVar5 = *(int *)pPVar17;
                  cVar1 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(pPVar17,0x10);
                  if (bVar2) {
                    *(int *)pPVar17 = iVar5 + -1;
                    cVar1 = ExclusiveMonitorsStatus();
                  }
                } while (cVar1 != '\0');
                goto LAB_0037d218;
              }
            }
          }
          else {
            FUN_00666bb8(&local_90,"blastabat",&local_f0);
            pGVar15 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_90,1);
            GameEvent::SendEvent(pGVar15);
            pPVar25 = local_90 + -0x18;
            if (pPVar25 != (ProgramState *)&DAT_007fd2e0) {
              pPVar17 = local_90 + -8;
              do {
                iVar5 = *(int *)pPVar17;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pPVar17,0x10);
                if (bVar2) {
                  *(int *)pPVar17 = iVar5 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
LAB_0037d218:
              if (iVar5 < 1) {
                operator_delete(pPVar25);
              }
            }
          }
        }
      }
    }
    param_1[0x25] = (DamageImpact)0x1;
    if (*(long *)(this + 0x170) != 0) {
      Component::NewProgramStateForProgram((Program *)this);
      if (local_90 != (ProgramState *)0x0) {
        SceneObjectLib::PushSceneObject(local_90,*(SceneObject **)(this + 0x28));
        ProgramState::Execute(local_90,1);
      }
      plVar21 = uStack_88;
      if ((uStack_88 != (long *)0x0) &&
         (lVar14 = uStack_88[1], uStack_88[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*uStack_88 + 0x10))(uStack_88);
        lVar14 = plVar21[2];
        plVar21[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
    }
    this_02 = (ItemDropComponent *)
              SceneObject::ComponentWithInterface
                        (*(SceneObject **)(this + 0x28),(long)ItemDropComponent::Interface);
    if (this_02 == (ItemDropComponent *)0x0) {
      this_02 = operator_new(0xb0);
      ItemDropComponent::ItemDropComponent(this_02);
      this_02[0x71] = (ItemDropComponent)0x1;
      SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_02);
    }
    ItemDropComponent::Trigger(this_02);
    if (this[0x198] != (MonsterEntityComponent)0x0) {
      if (lVar6 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = *(int *)(lVar6 + 0x90);
      }
      lVar6 = *(long *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
      if ((lVar6 != 0) &&
         (iVar5 = CharacterState::ExperiencePointsForKillingMonster
                            ((CharacterState *)(lVar6 + 0x10),iVar5,
                             *(int *)(*(long *)(this + 400) + 0x7c)), 0 < iVar5)) {
        pGVar15 = operator_new(0x68);
        *(undefined4 *)pGVar15 = 7;
        pGVar19 = pGVar15 + 0x10;
        *(undefined8 *)pGVar19 = 0;
        *(undefined8 *)(pGVar15 + 0x18) = 0;
        *(GameEvent **)(pGVar15 + 0x20) = pGVar19;
        *(GameEvent **)(pGVar15 + 0x28) = pGVar19;
        *(undefined8 *)(pGVar15 + 0x30) = 0;
        pGVar19 = pGVar15 + 0x40;
        *(undefined8 *)pGVar19 = 0;
        *(undefined8 *)(pGVar15 + 0x48) = 0;
        *(GameEvent **)(pGVar15 + 0x50) = pGVar19;
        *(GameEvent **)(pGVar15 + 0x58) = pGVar19;
        *(undefined8 *)(pGVar15 + 0x60) = 0;
        FUN_00666bb8(&local_90,"amount",&local_f0);
        piVar16 = (int *)std::map<>::operator[]((map<> *)(pGVar15 + 0x38),(string *)&local_90);
        *piVar16 = iVar5;
        if (local_90 + -0x18 != (ProgramState *)&DAT_007fd2e0) {
          pPVar25 = local_90 + -8;
          do {
            iVar5 = *(int *)pPVar25;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pPVar25,0x10);
            if (bVar2) {
              *(int *)pPVar25 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 < 1) {
            operator_delete(local_90 + -0x18);
          }
        }
        GameEvent::SendEvent(pGVar15);
      }
    }
    psVar13 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
    FUN_00666bb8(local_e8,"monster_death",auStack_b8);
    ObjectLibrary::TemplateForName(psVar13,SUB81(local_e8,0));
    if (local_e8[0] + -3 == &DAT_007fd2e0) {
LAB_0037cd6c:
      if (this[0x19a] == (MonsterEntityComponent)0x0) goto LAB_0037d04c;
LAB_0037cd74:
      if (local_90 == (ProgramState *)0x0) goto LAB_0037d04c;
      pSVar8 = operator_new(0x128);
      SceneObject::SceneObject(pSVar8);
      SceneObject::InitWithTemplate(pSVar8,(intrusive_ptr *)&local_90);
      lVar6 = *(long *)(this + 0x28);
      if (ABS(*(float *)(lVar6 + 0x70) - *(float *)(pSVar8 + 0x70)) <= 0.0001) {
        fVar23 = *(float *)(lVar6 + 0x74);
        if (0.0001 < ABS(fVar23 - *(float *)(pSVar8 + 0x74))) goto LAB_0037cdec;
      }
      else {
        fVar23 = *(float *)(lVar6 + 0x74);
LAB_0037cdec:
        *(float *)(pSVar8 + 0x70) = *(float *)(lVar6 + 0x70);
        *(float *)(pSVar8 + 0x74) = fVar23;
        if (pSVar8[0xb4] == (SceneObject)0x0) {
          SceneObject::RegisterForWorldBoundsUpdate(pSVar8);
          pSVar8[0xb4] = (SceneObject)0x1;
          lVar6 = *(long *)(this + 0x28);
        }
      }
      *(undefined4 *)(pSVar8 + 0x78) = *(undefined4 *)(lVar6 + 0x78);
      this_03 = (MonsterDeathControllerComponent *)
                SceneObject::ComponentWithInterface
                          (pSVar8,(long)MonsterDeathControllerComponent::Interface);
      fVar23 = *(float *)(param_1 + 0x2c);
      if (fVar23 * fVar23 + *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
          *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) <= 0.01) {
        local_e8[0] = *(long **)(this + 0x28);
        if (local_e8[0] != (long *)0x0) {
          *(int *)(local_e8[0] + 1) = (int)local_e8[0][1] + 1;
        }
        MonsterDeathControllerComponent::KillMonster(this_03,(intrusive_ptr *)local_e8);
        if ((local_e8[0] != (long *)0x0) &&
           (iVar5 = (int)local_e8[0][1] + -1, *(int *)(local_e8[0] + 1) = iVar5, iVar5 == 0)) {
          (**(code **)(*local_e8[0] + 8))();
        }
      }
      else {
        local_e8[0] = *(long **)(this + 0x28);
        if (local_e8[0] != (long *)0x0) {
          *(int *)(local_e8[0] + 1) = (int)local_e8[0][1] + 1;
        }
        MonsterDeathControllerComponent::SliceMonster
                  (this_03,(intrusive_ptr *)local_e8,(Vector4 *)(param_1 + 0x2c));
        if ((local_e8[0] != (long *)0x0) &&
           (iVar5 = (int)local_e8[0][1] + -1, *(int *)(local_e8[0] + 1) = iVar5, iVar5 == 0)) {
          (**(code **)(*local_e8[0] + 8))();
        }
      }
    }
    else {
      plVar21 = local_e8[0] + -1;
      do {
        lVar6 = *plVar21;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar2) {
          *(int *)plVar21 = (int)lVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (0 < (int)lVar6) goto LAB_0037cd6c;
      operator_delete(local_e8[0] + -3);
      if (this[0x19a] != (MonsterEntityComponent)0x0) goto LAB_0037cd74;
LAB_0037d04c:
      *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
    }
    if ((local_90 != (ProgramState *)0x0) &&
       (iVar5 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)(*(long *)local_90 + 8))();
    }
  }
  else {
    local_90 = (ProgramState *)CONCAT44(local_90._4_4_,0xff4b5078);
    EntityComponent::FlashModel((EntityComponent *)this,(Color *)&local_90,0.15);
    if (*(long *)(this + 0x148) != 0) {
      Component::NewProgramStateForProgram((Program *)this);
      if (local_90 != (ProgramState *)0x0) {
        local_e8[0] = (long *)0x0;
        ProgramState::SetParentObject(local_90,(intrusive_ptr *)local_e8);
        if ((local_e8[0] != (long *)0x0) &&
           (iVar5 = (int)local_e8[0][1] + -1, *(int *)(local_e8[0] + 1) = iVar5, iVar5 == 0)) {
          (**(code **)(*local_e8[0] + 8))();
        }
        SceneObjectLib::PushSceneObject(local_90,*(SceneObject **)(this + 0x28));
        ProgramState::Execute(local_90,1);
      }
      plVar21 = uStack_88;
      if ((uStack_88 != (long *)0x0) &&
         (lVar6 = uStack_88[1], uStack_88[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*uStack_88 + 0x10))(uStack_88);
        lVar6 = plVar21[2];
        plVar21[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
    }
  }
  if (local_d8[0] + -3 != &DAT_007fd2e0) {
    plVar21 = local_d8[0] + -1;
    do {
      lVar6 = *plVar21;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar2) {
        *(int *)plVar21 = (int)lVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar6 < 1) {
      operator_delete(local_d8[0] + -3);
    }
  }
  if ((local_c0 != (long *)0x0) && (lVar6 = local_c0[1], local_c0[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_c0 + 0x10))(local_c0);
    lVar6 = local_c0[2];
    local_c0[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_c0 + 0x18))(local_c0);
    }
  }
LAB_0037c4f4:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MonsterEntityComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:133559-133568 (impl)
// address: 0x00203271
void __thiscall
Caver::MonsterEntityComponent::HandleMessage(MonsterEntityComponent *this,int param_1,void *param_2)

{
  if (param_1 == 0xe) {
    HandleDamageImpact(this,param_2);
  }
  EntityComponent::HandleMessage((EntityComponent *)this,param_1,param_2);
  return;
}


// Caver::MonsterEntityComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:133657-133661 (impl)
undefined8 Caver::MonsterEntityComponent::ShouldSave(void)

{
  return 1;
}


// Caver::MonsterEntityComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:133677-133682 (impl)
bool __thiscall
Caver::MonsterEntityComponent::ImplementsInterface(MonsterEntityComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == EntityComponent::Interface;
}


// Caver::MonsterEntityComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:133688-133697 (impl)
void __thiscall
Caver::MonsterEntityComponent::RegisterInterfaces
          (MonsterEntityComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)EntityComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::MonsterEntityComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230758-230769 (impl)
// address: 0x0024a0fd
void __thiscall
Caver::Proto::MonsterEntityComponent::InitAsDefaultInstance(MonsterEntityComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::MonsterEntityComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230775-230782 (impl)
// address: 0x0024a111
long Caver::Proto::MonsterEntityComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MonsterEntityComponent::MonsterEntityComponent()
// source: libswordigo_v1.4.12.so.c:259881-259892 (impl)
// address: 0x0025bedd
void __thiscall
Caver::Proto::MonsterEntityComponent::MonsterEntityComponent(MonsterEntityComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__MonsterEntityComponent_007c8280;
  *(undefined2 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::MonsterEntityComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:259898-259907 (impl)
// address: 0x0025bef9
void __thiscall Caver::Proto::MonsterEntityComponent::SharedCtor(MonsterEntityComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::MonsterEntityComponent::MergeFrom(Caver::Proto::MonsterEntityComponent const&)
// source: libswordigo_v1.4.12.so.c:259933-260012 (impl)
// address: 0x0025bf45
void __thiscall
Caver::Proto::MonsterEntityComponent::MergeFrom
          (MonsterEntityComponent *this,MonsterEntityComponent *param_1)

{
  MonsterEntityComponent *pMVar1;
  MonsterEntityComponent MVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  Program *pPVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x2f12);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar2 = param_1[0x24];
  }
  else {
    MVar2 = param_1[0x24];
  }
  if (MVar2 != (MonsterEntityComponent)0x0) {
    uVar5 = (uint)(byte)MVar2;
    if (((byte)MVar2 & 1) != 0) {
      pPVar6 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      if (pPVar6 == (Program *)0x0) {
        pPVar6 = operator_new(0x30);
        Program::Program(pPVar6);
        *(Program **)(this + 0x10) = pPVar6;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pMVar1 = param_1;
      }
      Program::MergeFrom(pPVar6,*(Program **)(pMVar1 + 0x10));
      uVar5 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      pPVar6 = *(Program **)(this + 0x18);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if (pPVar6 == (Program *)0x0) {
        pPVar6 = operator_new(0x30);
        Program::Program(pPVar6);
        *(Program **)(this + 0x18) = pPVar6;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pMVar1 = param_1;
      }
      Program::MergeFrom(pPVar6,*(Program **)(pMVar1 + 0x18));
      uVar5 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar5 >> 2 & 1) != 0) {
      MVar2 = param_1[0x20];
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
      this[0x20] = MVar2;
      uVar5 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      MVar2 = param_1[0x21];
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
      this[0x21] = MVar2;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MonsterEntityComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:260039-260054 (impl)
// address: 0x0025c0ad
void __thiscall Caver::Proto::MonsterEntityComponent::SharedDtor(MonsterEntityComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00417934. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x18) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::MonsterEntityComponent::Clear()
// source: libswordigo_v1.4.12.so.c:260113-260133 (impl)
// address: 0x0025c12d
void __thiscall Caver::Proto::MonsterEntityComponent::Clear(MonsterEntityComponent *this)

{
  MonsterEntityComponent MVar1;
  uint uVar2;
  
  MVar1 = this[0x24];
  uVar2 = (uint)(byte)MVar1;
  if (MVar1 != (MonsterEntityComponent)0x0) {
    if ((((byte)MVar1 & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x24);
    }
    if (((uVar2 >> 1 & 1) != 0) && (*(Program **)(this + 0x18) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x18));
    }
    *(undefined2 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::MonsterEntityComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:260139-260332 (impl)
// address: 0x0025c161
void __thiscall
Caver::Proto::MonsterEntityComponent::MergePartialFromCodedStream
          (MonsterEntityComponent *this,CodedInputStream *param_1)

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
  Program *pPVar11;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00417aa4:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_00417ae4;
LAB_00417df4:
      uVar6 = 1;
      goto LAB_00417e00;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_00417df4;
LAB_00417ae4:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        pPVar11 = *(Program **)(this + 0x18);
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
        if (pPVar11 == (Program *)0x0) {
          pPVar11 = operator_new(0x30);
          Program::Program(pPVar11);
          *(Program **)(this + 0x18) = pPVar11;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00417dfc;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00417dfc;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
        uVar7 = Program::MergePartialFromCodedStream(pPVar11,param_1);
        if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00417dfc;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00417c70:
          pPVar11 = *(Program **)(this + 0x10);
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
          if (pPVar11 == (Program *)0x0) {
            pPVar11 = operator_new(0x30);
            Program::Program(pPVar11);
            *(Program **)(this + 0x10) = pPVar11;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
            local_4c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar10 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_00417dfc;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00417dfc;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = Program::MergePartialFromCodedStream(pPVar11,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00417dfc;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_00417b70:
              if ((char)*pbVar9 < '\0') goto LAB_00417d50;
              pbVar10 = pbVar9 + 1;
              local_4c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_00417d50:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_00417dfc;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            this[0x20] = (MonsterEntityComponent)(local_4c != 0);
            *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar8) {
LAB_00417ba0:
                if ((char)*pbVar10 < '\0') goto LAB_00417da4;
                pbVar9 = pbVar10 + 1;
                local_4c = (uint)*pbVar10;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_00417da4:
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_4c);
                if ((uVar7 & 1) == 0) goto LAB_00417dfc;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
                    // try { // try from 00417dc4 to 00517f3b has its CatchHandler @ 00417dc4
                    // catch() { ... } // from try @ 00417dc4 with catch @ 00417dc4
                    // catch() { ... } // from try @ 00417f40 with catch @ 00417dc4
                    // catch() { ... } // from try @ 00417f94 with catch @ 00417dc4
                    // catch() { ... } // from try @ 00417fe8 with catch @ 00417dc4
              this[0x21] = (MonsterEntityComponent)(local_4c != 0);
              *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
              if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_00417e00;
              }
            }
          }
        }
        goto LAB_00417aa4;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_00417c70;
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_00417b70;
        goto LAB_00417d50;
      }
      break;
    case 4:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_00417ba0;
        goto LAB_00417da4;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_00417df4;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_00417dfc:
      uVar6 = 0;
LAB_00417e00:
      if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::MonsterEntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MonsterEntityComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:260333-260371 (impl)
// const

void __thiscall
Caver::Proto::MonsterEntityComponent::SerializeWithCachedSizes
          (MonsterEntityComponent *this,CodedOutputStream *param_1)

{
  MonsterEntityComponent *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x24);
  if ((uVar2 >> 1 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pMVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x20],param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x21],param_1);
  return;
}


// Caver::Proto::MonsterEntityComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:260449-260456 (impl)
// address: 0x0025c529
void Caver::Proto::MonsterEntityComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MonsterEntityComponent *in_x1;
  
  MergeFrom((MonsterEntityComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::MonsterEntityComponent::CopyFrom(Caver::Proto::MonsterEntityComponent const&)
// source: libswordigo_v1.4.12.so.c:260462-260494 (impl)
// address: 0x0025c52d
void __thiscall
Caver::Proto::MonsterEntityComponent::CopyFrom
          (MonsterEntityComponent *this,MonsterEntityComponent *param_1)

{
                    // catch() { ... } // from try @ 00417fe4 with catch @ 00418014
  if (param_1 != this) {
                    // catch() { ... } // from try @ 00417f90 with catch @ 00418020
                    // catch() { ... } // from try @ 00417f3c with catch @ 00418024
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 00418038 to 0051806b has its CatchHandler @ 00418038
                    // catch() { ... } // from try @ 00418038 with catch @ 00418038
                    // catch() { ... } // from try @ 0041893c with catch @ 00418038
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::MonsterEntityComponent::IsInitialized() const

undefined8 Caver::Proto::MonsterEntityComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::MonsterEntityComponent::Swap(Caver::Proto::MonsterEntityComponent*)



// Caver::Proto::MonsterEntityComponent::Swap(Caver::Proto::MonsterEntityComponent*)
// source: libswordigo_v1.4.12.so.c:260495-260553 (impl)
// address: 0x0025c553
void __thiscall
Caver::Proto::MonsterEntityComponent::Swap
          (MonsterEntityComponent *this,MonsterEntityComponent *param_1)

{
  undefined4 uVar1;
  MonsterEntityComponent MVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
                    // try { // try from 0041806c to 0051807f has its CatchHandler @ 00419868
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    MVar2 = this[0x20];
    this[0x20] = param_1[0x20];
    param_1[0x20] = MVar2;
                    // try { // try from 00418090 to 0051809b has its CatchHandler @ 004197fc
    MVar2 = this[0x21];
    this[0x21] = param_1[0x21];
    param_1[0x21] = MVar2;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::MonsterEntityComponent::GetTypeName() const

void __thiscall Caver::Proto::MonsterEntityComponent::GetTypeName(MonsterEntityComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 004180cc to 00518107 has its CatchHandler @ 00419798
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::PhysicsObjectComponent::PhysicsObjectComponent()



