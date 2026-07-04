// Caver::SimpleGlowComponent::Create()
// source: libswordigo_v1.4.12.so.c:99436-99444 (impl)
SimpleGlowComponent * Caver::SimpleGlowComponent::Create(void)

{
  SimpleGlowComponent *this;
  
  this = operator_new(0xe0);
  SimpleGlowComponent(this);
  return this;
}


// Caver::SimpleGlowComponent::SimpleGlowComponent()
// source: libswordigo_v1.4.12.so.c:172009-172027 (impl)
// address: 0x0021d9ed
void __thiscall Caver::SimpleGlowComponent::SimpleGlowComponent(SimpleGlowComponent *this)

{
  GlowComponent::GlowComponent((GlowComponent *)this);
  *(undefined8 *)(this + 0xac) = 0x3f0000003f000000;
  *(undefined8 *)(this + 0xa4) = 0x3f0000003f000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4088;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4048;
  *(undefined8 *)(this + 0xb4) = 0xa41a00000;
  *(undefined8 *)(this + 0xc4) = 0x3f80000041700000;
  *(undefined8 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xcc) = 0x3e19999a;
  *(undefined ***)this = &PTR__SimpleGlowComponent_007c3f20;
  *(undefined8 *)(this + 0xd8) = 0xbf800000;
  *(undefined8 *)(this + 0xd0) = 0x3f4ccccd;
  return;
}


// Caver::SimpleGlowComponent::InitWithComponent(Caver::SimpleGlowComponent const*)
// source: libswordigo_v1.4.12.so.c:172033-172050 (impl)
// address: 0x0021da75
void __thiscall
Caver::SimpleGlowComponent::InitWithComponent
          (SimpleGlowComponent *this,SimpleGlowComponent *param_1)

{
  undefined8 uVar1;
  
  GlowComponent::InitWithComponent((GlowComponent *)this,(GlowComponent *)param_1);
  uVar1 = *(undefined8 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0xac) = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  uVar1 = *(undefined8 *)(param_1 + 0xb4);
  *(undefined8 *)(this + 0xbc) = *(undefined8 *)(param_1 + 0xbc);
  *(undefined8 *)(this + 0xb4) = uVar1;
  *(undefined8 *)(this + 0xcc) = *(undefined8 *)(param_1 + 0xcc);
  return;
}


// Caver::SimpleGlowComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:172612-172646 (impl)
// address: 0x0021df55
void __thiscall
Caver::SimpleGlowComponent::ValueForBindedProperty(SimpleGlowComponent *this,int param_1)

{
  switch(param_1) {
  case 100:
    BindingValue::ValueWithFloatColor
              ((BindingValue *)(this + 0xa4),(FloatColor *)(ulong)(uint)param_1);
    return;
  case 0x65:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xb4));
    return;
  case 0x66:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(this + 0xb8),param_1);
    return;
  case 0x67:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xc4));
    return;
  case 0x68:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xbc));
    return;
  case 0x69:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xc0));
    return;
  case 0x6a:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xcc));
    return;
  case 0x6b:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xd0));
    return;
  default:
    GlowComponent::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::SimpleGlowComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:172664-172713 (impl)
// address: 0x0021dfc5
void __thiscall
Caver::SimpleGlowComponent::SetValueForBindedProperty
          (SimpleGlowComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 100:
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xac) = uStack_30;
    *(undefined8 *)(this + 0xa4) = local_38;
    goto LAB_003b0960;
  case 0x65:
    *(undefined4 *)(this + 0xb4) = **(undefined4 **)(param_2 + 8);
    goto LAB_003b0960;
  case 0x66:
    *(undefined4 *)(this + 0xb8) = **(undefined4 **)(param_2 + 8);
LAB_003b0960:
    CreateVertexData();
    break;
  case 0x67:
    *(undefined4 *)(this + 0xc4) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x68:
    *(undefined4 *)(this + 0xbc) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x69:
    *(undefined4 *)(this + 0xc0) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x6a:
    *(undefined4 *)(this + 0xcc) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x6b:
    *(undefined4 *)(this + 0xd0) = **(undefined4 **)(param_2 + 8);
    break;
  default:
    GlowComponent::SetValueForBindedProperty((GlowComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SimpleGlowComponent::CreateVertexData()
// source: libswordigo_v1.4.12.so.c:172719-172886 (impl)
// address: 0x0021e0c1
void Caver::SimpleGlowComponent::CreateVertexData(void)

{
  float *pfVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  short sVar8;
  undefined1 auVar9 [16];
  long lVar10;
  short sVar11;
  short sVar12;
  long in_x0;
  void *pvVar13;
  Vector2 *this;
  Vector2 *extraout_x0;
  FloatColor *in_x1;
  void *pvVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  float local_80;
  float fStack_7c;
  float local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  short local_60;
  long local_58;
  
  lVar10 = tpidr_el0;
  local_58 = *(long *)(lVar10 + 0x28);
  if (0 < *(int *)(in_x0 + 0xb8)) {
    local_70 = CONCAT44((float)((ulong)*(undefined8 *)(in_x0 + 0x74) >> 0x20) *
                        (float)((ulong)*(undefined8 *)(in_x0 + 0xa4) >> 0x20),
                        (float)*(undefined8 *)(in_x0 + 0x74) * (float)*(undefined8 *)(in_x0 + 0xa4))
    ;
    uStack_68 = CONCAT44((float)((ulong)*(undefined8 *)(in_x0 + 0x7c) >> 0x20) *
                         (float)((ulong)*(undefined8 *)(in_x0 + 0xac) >> 0x20),
                         (float)*(undefined8 *)(in_x0 + 0x7c) * (float)*(undefined8 *)(in_x0 + 0xac)
                        );
    Color::FromFloatColor((Color *)&local_70,in_x1);
    uVar5 = *(uint *)(in_x0 + 0xb8);
    uVar4 = uVar5 << 1 | 1;
    iVar18 = uVar5 * 3;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = (long)(int)uVar4;
    *(uint *)(in_x0 + 0x90) = uVar4;
    uVar17 = -(ulong)((uVar5 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 | (ulong)uVar4 << 4;
    if (SUB168(auVar9 * ZEXT816(0x10),8) != 0) {
      uVar17 = 0xffffffffffffffff;
    }
    *(int *)(in_x0 + 0xa0) = iVar18;
    pvVar13 = operator_new__(uVar17);
    pvVar14 = *(void **)(in_x0 + 0x88);
    *(void **)(in_x0 + 0x88) = pvVar13;
    if (pvVar14 != (void *)0x0) {
      operator_delete__(pvVar14);
      iVar18 = *(int *)(in_x0 + 0xa0);
    }
    uVar15 = (ulong)(iVar18 * 3);
    uVar17 = uVar15 * 2;
    if (CARRY8(uVar15,uVar15)) {
      uVar17 = 0xffffffffffffffff;
    }
    this = operator_new__(uVar17);
    pvVar13 = *(void **)(in_x0 + 0x98);
    *(Vector2 **)(in_x0 + 0x98) = this;
    if (pvVar13 != (void *)0x0) {
      operator_delete__(pvVar13);
      this = extraout_x0;
    }
    puVar16 = *(undefined8 **)(in_x0 + 0x88);
    *puVar16 = 0;
    *(undefined4 *)(puVar16 + 1) = 0;
    *(float *)((long)puVar16 + 0xc) = local_74;
    uVar17 = (ulong)*(uint *)(in_x0 + 0xb8);
    if (0 < (int)*(uint *)(in_x0 + 0xb8)) {
      lVar19 = 0;
      iVar18 = 0;
      lVar20 = 0;
      do {
        this = (Vector2 *)
               Vector2::FromAngle(this,((float)(int)lVar20 / (float)(int)uVar17) * 6.2831855);
        uVar4 = iVar18 + 1;
        uVar3 = uVar4 & 0xffff;
        fVar21 = *(float *)(in_x0 + 0xb4) * 0.3;
        pfVar1 = (float *)(*(long *)(in_x0 + 0x88) + (ulong)uVar3 * 0x10);
        *pfVar1 = local_80 * fVar21;
        pfVar1[1] = fVar21 * fStack_7c;
        uVar5 = uVar3 + 1;
        pfVar1[2] = 0.0;
        pfVar1[3] = local_74;
        fVar21 = *(float *)(in_x0 + 0xb4);
        pfVar1 = (float *)(*(long *)(in_x0 + 0x88) + (ulong)uVar5 * 0x10);
        *pfVar1 = local_80 * fVar21;
        pfVar1[1] = fStack_7c * fVar21;
        pfVar1[2] = 0.0;
        pfVar1[3] = 0.0;
        uVar7 = (undefined2)(iVar18 + 3U);
        local_70 = CONCAT26((short)uVar5,CONCAT24(uVar7,uVar4)) & 0xffffffff0000ffff;
        uStack_68._0_4_ = CONCAT22(uVar7,(short)uVar4);
        uStack_68._0_6_ = CONCAT24((short)uVar5,(undefined4)uStack_68);
        uStack_68 = CONCAT26(uVar7,(undefined6)uStack_68);
        local_60 = (short)(iVar18 + 4U);
        iVar6 = *(int *)(in_x0 + 0x90);
        sVar11 = (short)iVar18;
        sVar12 = (short)iVar6;
        if (iVar6 <= (int)uVar3) {
          local_70 = CONCAT62(local_70._2_6_,(sVar11 - sVar12) + 2);
        }
        sVar8 = 1 - sVar12;
        if (iVar6 < 1) {
          local_70._0_4_ = CONCAT22(sVar8,(undefined2)local_70);
        }
        uVar4 = iVar18 + 3U & 0xffff;
        if (iVar6 <= (int)uVar4) {
          local_70._0_6_ = CONCAT24((sVar11 - sVar12) + 4,(undefined4)local_70);
        }
        uVar5 = uVar5 & 0xfffe;
        if (iVar6 <= (int)uVar5) {
          local_70 = CONCAT26(sVar8 + (short)uVar5,(undefined6)local_70);
        }
        uVar17 = uStack_68;
        if (iVar6 <= (int)uVar3) {
          uStack_68 = CONCAT62(uStack_68._2_6_,(sVar11 - sVar12) + 2);
          uVar17 = uStack_68;
        }
        if (iVar6 <= (int)uVar4) {
          uStack_68._4_4_ = (undefined4)(uVar17 >> 0x20);
          uStack_68._0_4_ = CONCAT22((sVar11 - sVar12) + 4,(short)uVar17);
          uVar17 = uStack_68;
        }
        uStack_68 = uVar17;
        if (iVar6 <= (int)uVar5) {
          uStack_68._6_2_ = (undefined2)(uVar17 >> 0x30);
          uStack_68._0_4_ = (undefined4)uVar17;
          uStack_68._0_6_ = CONCAT24(sVar8 + (short)uVar5,(undefined4)uStack_68);
        }
        if (iVar6 <= (int)uVar4) {
          uStack_68 = CONCAT26((sVar11 - sVar12) + 4,(undefined6)uStack_68);
        }
        if (iVar6 <= (int)(iVar18 + 4U & 0xfffe)) {
          local_60 = (sVar11 - sVar12) + 5;
        }
        lVar20 = lVar20 + 1;
        iVar18 = iVar18 + 2;
        puVar2 = (ulong *)(*(long *)(in_x0 + 0x98) + lVar19);
        *(short *)(puVar2 + 2) = local_60;
        lVar19 = lVar19 + 0x12;
        puVar2[1] = uStack_68;
        *puVar2 = local_70;
        uVar17 = (ulong)*(int *)(in_x0 + 0xb8);
      } while (lVar20 < (long)uVar17);
    }
  }
  if (*(long *)(lVar10 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SimpleGlowComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:172929-172933 (impl)
// address: 0x0021e305
void Caver::SimpleGlowComponent::Prepare(void)

{
  return;
}


// Caver::SimpleGlowComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:172953-172982 (impl)
// address: 0x0021e319
void __thiscall Caver::SimpleGlowComponent::Update(SimpleGlowComponent *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0xd8);
  if (fVar1 <= -0.01) {
    if (0.001 < *(float *)(this + 0xd0)) {
      fVar1 = *(float *)(this + 0xd4);
      *(float *)(this + 0xd4) = fVar1 + param_1;
      fVar2 = *(float *)(this + 0xcc);
      fVar1 = sinf(((fVar1 + param_1) / *(float *)(this + 0xd0)) * 6.2831855 + -1.5707964);
      *(float *)(this + 200) = 1.0 - fVar2 * (fVar1 * 0.5 + 0.5);
    }
  }
  else {
    fVar2 = *(float *)(this + 0xdc);
    if (fVar2 <= param_1) {
      *(float *)(this + 200) = fVar1;
      *(undefined8 *)(this + 0xd8) = 0xbf800000;
    }
    else {
      *(float *)(this + 0xdc) = fVar2 - param_1;
      *(float *)(this + 200) =
           *(float *)(this + 200) + ((fVar1 - *(float *)(this + 200)) / fVar2) * param_1;
    }
  }
  return;
}


// Caver::SimpleGlowComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:173209-173214 (impl)
bool __thiscall
Caver::SimpleGlowComponent::ImplementsInterface(SimpleGlowComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == GlowComponent::Interface;
}


// Caver::SimpleGlowComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:173220-173228 (impl)
void __thiscall
Caver::SimpleGlowComponent::RegisterInterfaces(SimpleGlowComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)GlowComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SimpleGlowComponent::Interface()
// source: libswordigo_v1.4.12.so.c:173293-173297 (impl)
code * Caver::SimpleGlowComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::SimpleGlowComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231121-231131 (impl)
// address: 0x0024a3f9
void __thiscall Caver::Proto::SimpleGlowComponent::InitAsDefaultInstance(SimpleGlowComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x28) = uVar1;
  return;
}


// Caver::Proto::SimpleGlowComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231137-231144 (impl)
// address: 0x0024a40d
long Caver::Proto::SimpleGlowComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SimpleGlowComponent::SimpleGlowComponent()
// source: libswordigo_v1.4.12.so.c:269473-269485 (impl)
// address: 0x00261b31
void __thiscall Caver::Proto::SimpleGlowComponent::SimpleGlowComponent(SimpleGlowComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__SimpleGlowComponent_007c8910;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::SimpleGlowComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:269491-269503 (impl)
// address: 0x00261b55
void __thiscall Caver::Proto::SimpleGlowComponent::SharedCtor(SimpleGlowComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
                    // catch() { ... } // from try @ 00421bac with catch @ 00421cc4
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::SimpleGlowComponent::SimpleGlowComponent(Caver::Proto::SimpleGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:269509-269524 (impl)
// address: 0x00261b65
void __thiscall
Caver::Proto::SimpleGlowComponent::SimpleGlowComponent
          (SimpleGlowComponent *this,SimpleGlowComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__SimpleGlowComponent_007c8910;
  *(undefined4 *)(this + 0x38) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SimpleGlowComponent::MergeFrom(Caver::Proto::SimpleGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:269531-269666 (impl)
// address: 0x00261ba5
void __thiscall
Caver::Proto::SimpleGlowComponent::MergeFrom(SimpleGlowComponent *this,SimpleGlowComponent *param_1)

{
  SimpleGlowComponent *pSVar1;
  undefined4 uVar2;
  SimpleGlowComponent SVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  Vector2 *this_01;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3edb);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar3 = param_1[0x38];
  }
  else {
    SVar3 = param_1[0x38];
  }
  if (SVar3 != (SimpleGlowComponent)0x0) {
    uVar6 = (uint)(byte)SVar3;
    if (((byte)SVar3 & 1) != 0) {
      this_00 = *(FloatColor **)(this + 0x10);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      if (this_00 == (FloatColor *)0x0) {
        this_00 = operator_new(0x20);
        FloatColor::FloatColor(this_00);
        *(FloatColor **)(this + 0x10) = this_00;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pSVar1 = param_1;
      }
      FloatColor::MergeFrom(this_00,*(FloatColor **)(pSVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x38);
    }
                    // try { // try from 00421e78 to 00521e7b has its CatchHandler @ 00421efc
    if ((uVar6 >> 2 & 1) != 0) {
                    // try { // try from 00421e7c to 00521ec7 has its CatchHandler @ 00421de0
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
      *(undefined4 *)(this + 0x20) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      this_01 = *(Vector2 **)(this + 0x28);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
      if (this_01 == (Vector2 *)0x0) {
                    // try { // try from 00421ec8 to 00521ecb has its CatchHandler @ 00421ef8
                    // try { // try from 00421ecc to 00521f0f has its CatchHandler @ 00421de0
        this_01 = operator_new(0x18);
        Vector2::Vector2(this_01);
        *(Vector2 **)(this + 0x28) = this_01;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x28) != 0) {
        pSVar1 = param_1;
      }
                    // catch() { ... } // from try @ 00421ec8 with catch @ 00421ef8
                    // catch() { ... } // from try @ 00421e78 with catch @ 00421efc
      Vector2::MergeFrom(this_01,*(Vector2 **)(pSVar1 + 0x28));
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
      *(undefined4 *)(this + 0x30) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x38);
    }
                    // try { // try from 00421de0 to 00521e77 has its CatchHandler @ 00421de0
                    // catch() { ... } // from try @ 00421de0 with catch @ 00421de0
                    // catch() { ... } // from try @ 00421e7c with catch @ 00421de0
                    // catch() { ... } // from try @ 00421ecc with catch @ 00421de0
    if ((uVar6 >> 6 & 1) != 0) {
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x40;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::SimpleGlowComponent::~SimpleGlowComponent()

void __thiscall Caver::Proto::SimpleGlowComponent::~SimpleGlowComponent(SimpleGlowComponent *this)

{
                    // try { // try from 00421f44 to 00521f57 has its CatchHandler @ 004228dc
  *(undefined ***)this = &PTR__SimpleGlowComponent_007c8910;
                    // try { // try from 00421f64 to 00521f6f has its CatchHandler @ 00422870
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
                    // try { // try from 00421f98 to 00521fd3 has its CatchHandler @ 0042280c
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::SimpleGlowComponent::SharedDtor()



// Caver::Proto::SimpleGlowComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:269667-269745 (impl)
// address: 0x00261d45
void __thiscall Caver::Proto::SimpleGlowComponent::SharedDtor(SimpleGlowComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
                    // try { // try from 00421ffc to 0052200f has its CatchHandler @ 00422808
    if (*(long **)(this + 0x28) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00422014. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x28) + 8))();
      return;
    }
  }
                    // try { // try from 00422020 to 0052202b has its CatchHandler @ 004227d0
  return;
}



// Caver::Proto::SimpleGlowComponent::~SimpleGlowComponent()

void __thiscall Caver::Proto::SimpleGlowComponent::~SimpleGlowComponent(SimpleGlowComponent *this)

{
  *(undefined ***)this = &PTR__SimpleGlowComponent_007c8910;
                    // try { // try from 00422054 to 0052208f has its CatchHandler @ 00422774
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::SimpleGlowComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::SimpleGlowComponent::SetCachedSize(SimpleGlowComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::SimpleGlowComponent::New() const

void Caver::Proto::SimpleGlowComponent::New(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 004220d4 to 005220df has its CatchHandler @ 00422738
  puVar1 = operator_new(0x40);
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *puVar1 = &PTR__SimpleGlowComponent_007c8910;
  *(undefined4 *)(puVar1 + 7) = 0;
  return;
}



// Caver::Proto::SimpleGlowComponent::Clear()



// Caver::Proto::SimpleGlowComponent::Clear()
// source: libswordigo_v1.4.12.so.c:269746-269774 (impl)
// address: 0x00261dc9
void __thiscall Caver::Proto::SimpleGlowComponent::Clear(SimpleGlowComponent *this)

{
  SimpleGlowComponent SVar1;
  uint uVar2;
  
                    // try { // try from 00422108 to 00522143 has its CatchHandler @ 004226dc
  SVar1 = this[0x38];
  uVar2 = (uint)(byte)SVar1;
  if (SVar1 != (SimpleGlowComponent)0x0) {
    if ((((byte)SVar1 & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x38);
    }
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    if (((uVar2 >> 4 & 1) != 0) && (*(Vector2 **)(this + 0x28) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x28));
    }
    *(undefined8 *)(this + 0x30) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



// Caver::Proto::SimpleGlowComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::SimpleGlowComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:269775-270001 (impl)
// address: 0x00261e09
void __thiscall
Caver::Proto::SimpleGlowComponent::MergePartialFromCodedStream
          (SimpleGlowComponent *this,CodedInputStream *param_1)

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
  FloatColor *this_00;
  Vector2 *this_01;
  uint local_4c;
  long local_48;
  
                    // try { // try from 00422170 to 00522183 has its CatchHandler @ 004226d8
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00422190:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
                    // try { // try from 00422194 to 0052219f has its CatchHandler @ 004226a0
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar2 = *pbVar9, (char)bVar2 < '\0')) {
                    // try { // try from 004221c0 to 005221fb has its CatchHandler @ 00422644
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_004221d0;
LAB_004225a8:
      uVar6 = 1;
                    // catch() { ... } // from try @ 00422274 with catch @ 004225ac
      goto LAB_004225b4;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_004225a8;
LAB_004221d0:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        this_00 = *(FloatColor **)(this + 0x10);
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
                    // try { // try from 0042221c to 0052222f has its CatchHandler @ 00422640
          *(FloatColor **)(this + 0x10) = this_00;
        }
        pbVar9 = *(byte **)(param_1 + 8);
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_4c = (uint)*pbVar9;
                    // try { // try from 00422240 to 0052224b has its CatchHandler @ 00422608
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_004225b0;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_004225b0;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
        uVar7 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004225b0;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00422374:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_004225b0;
          *(uint *)(this + 0x18) = local_4c;
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_0042226c:
              if ((char)*pbVar9 < '\0') goto LAB_004223c0;
                    // try { // try from 00422274 to 005222af has its CatchHandler @ 004225ac
              pbVar10 = pbVar9 + 1;
              local_4c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_004223c0:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_004225b0;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x1c) = local_4c;
            *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x25)) {
              *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00422404:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_004225b0;
              *(uint *)(this + 0x20) = local_4c;
              *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00422448:
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_4c);
                if ((uVar7 & 1) == 0) goto LAB_004225b0;
                *(uint *)(this + 0x30) = local_4c;
                *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '5')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0042248c:
                  uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                    (param_1,&local_4c);
                  if ((uVar7 & 1) == 0) goto LAB_004225b0;
                  *(uint *)(this + 0x34) = local_4c;
                  uVar4 = *(uint *)(this + 0x38) | 0x40;
                  *(uint *)(this + 0x38) = uVar4;
                  pcVar1 = *(char **)(param_1 + 8);
                  if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ':')) {
                    *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004224d0:
                    this_01 = *(Vector2 **)(this + 0x28);
                    *(uint *)(this + 0x38) = uVar4 | 0x10;
                    if (this_01 == (Vector2 *)0x0) {
                      this_01 = operator_new(0x18);
                      Vector2::Vector2(this_01);
                      *(Vector2 **)(this + 0x28) = this_01;
                    }
                    pbVar9 = *(byte **)(param_1 + 8);
                    if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
                      local_4c = (uint)*pbVar9;
                      *(byte **)(param_1 + 8) = pbVar9 + 1;
                    }
                    else {
                      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_4c);
                      if ((uVar7 & 1) == 0) goto LAB_004225b0;
                    }
                    iVar5 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar5 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_004225b0;
                    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    uVar7 = Vector2::MergePartialFromCodedStream(this_01,param_1);
                    if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_004225b0;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                       (*(int *)(param_1 + 0x2c) != 0)) {
                      uVar6 = 1;
                      *(undefined4 *)(param_1 + 0x20) = 0;
                      param_1[0x24] = (CodedInputStream)0x1;
                      goto LAB_004225b4;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00422190;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 5) goto LAB_00422374;
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_0042226c;
        goto LAB_004223c0;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_00422404;
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_00422448;
      break;
    case 6:
                    // try { // try from 004222b0 to 005228e7 has its CatchHandler @ 00421f10
      if ((uVar4 & 7) == 5) goto LAB_0042248c;
      break;
    case 7:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x38);
        goto LAB_004224d0;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_004225a8;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_004225b0:
      uVar6 = 0;
LAB_004225b4:
      if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::SimpleGlowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SimpleGlowComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:270155-270162 (impl)
// address: 0x002622d9
void Caver::Proto::SimpleGlowComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SimpleGlowComponent *in_x1;
  
  MergeFrom((SimpleGlowComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SimpleGlowComponent::CopyFrom(Caver::Proto::SimpleGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:270168-270179 (impl)
// address: 0x002622dd
void __thiscall
Caver::Proto::SimpleGlowComponent::CopyFrom(SimpleGlowComponent *this,SimpleGlowComponent *param_1)

{
  if (param_1 != this) {
                    // catch() { ... } // from try @ 00421f64 with catch @ 00422870
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SimpleGlowComponent::Swap(Caver::Proto::SimpleGlowComponent*)
// source: libswordigo_v1.4.12.so.c:270195-270256 (impl)
// address: 0x00262303
void __thiscall
Caver::Proto::SimpleGlowComponent::Swap(SimpleGlowComponent *this,SimpleGlowComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
                    // catch() { ... } // from try @ 00421f44 with catch @ 004228dc
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
                    // try { // try from 004228f0 to 005229d3 has its CatchHandler @ 004228f0
                    // catch() { ... } // from try @ 004228f0 with catch @ 004228f0
                    // catch() { ... } // from try @ 00422a28 with catch @ 004228f0
                    // catch() { ... } // from try @ 00422b6c with catch @ 004228f0
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x34);
    *(undefined8 *)(this + 0x34) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x34) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::SimpleGlowComponent::GetTypeName() const

void __thiscall Caver::Proto::SimpleGlowComponent::GetTypeName(SimpleGlowComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::ParticleObjectComponent::ParticleObjectComponent()



