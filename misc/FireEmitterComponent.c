// Caver::FireEmitterComponent::Create()
// source: libswordigo_v1.4.12.so.c:99422-99430 (impl)
FireEmitterComponent * Caver::FireEmitterComponent::Create(void)

{
  FireEmitterComponent *this;
  
  this = operator_new(0xf0);
  FireEmitterComponent(this);
  return this;
}


// Caver::FireEmitterComponent::FireEmitterComponent()
// source: libswordigo_v1.4.12.so.c:161576-161661 (impl)
// address: 0x00216f8d
void __thiscall Caver::FireEmitterComponent::FireEmitterComponent(FireEmitterComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  FireEmitterComponent *pFVar5;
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
  this[0x30] = (FireEmitterComponent)0x0;
  pFVar5 = this + 0x48;
  *(undefined8 *)pFVar5 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c2e28;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2de8;
  *(FireEmitterComponent **)(this + 0x58) = pFVar5;
  *(FireEmitterComponent **)(this + 0x60) = pFVar5;
  *(undefined ***)this = &PTR__FireEmitterComponent_007c2cd0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007c2e68;
  *(undefined4 *)(this + 0xa8) = 0x40000000;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0x3f6666663dcccccd;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xb4) = 0;
  FloatColor::FromHSLA((FloatColor *)this,0.08,1.0,0.5,0.0);
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0xe4) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xdc) = 0x3f80000000000000;
  FUN_00666bb8(local_68,"particleEmitter",auStack_70);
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
  FUN_00666bb8(local_68,"light",auStack_70);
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
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::FireEmitterComponent::InitWithComponent(Caver::FireEmitterComponent const*)
// source: libswordigo_v1.4.12.so.c:161667-161689 (impl)
// address: 0x00217145
void __thiscall
Caver::FireEmitterComponent::InitWithComponent
          (FireEmitterComponent *this,FireEmitterComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(this + 0xc0) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  return;
}


// Caver::FireEmitterComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:162214-162241 (impl)
// address: 0x00217615
void __thiscall
Caver::FireEmitterComponent::ValueForBindedProperty(FireEmitterComponent *this,int param_1)

{
  Vector3 *pVVar1;
  
  pVVar1 = (Vector3 *)(ulong)(uint)param_1;
  switch(param_1) {
  case 2:
    BindingValue::ValueWithVector3((BindingValue *)(this + 0xb4),pVVar1);
    return;
  case 3:
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xc0),(FloatColor *)pVVar1);
    return;
  case 4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xa0));
    return;
  case 5:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xa4));
    return;
  case 6:
    BindingValue::ValueWithVector3((BindingValue *)(this + 0xa8),pVVar1);
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::FireEmitterComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:162259-162302 (impl)
// address: 0x00217665
void __thiscall
Caver::FireEmitterComponent::SetValueForBindedProperty
          (FireEmitterComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 2:
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 0xb4) = local_38;
    *(undefined4 *)(this + 0xbc) = uStack_30;
    break;
  case 3:
    BindingValue::FloatColorValue();
    *(ulong *)(this + 200) = CONCAT44(uStack_2c,uStack_30);
    *(undefined8 *)(this + 0xc0) = local_38;
    break;
  case 4:
    *(undefined4 *)(this + 0xa0) = **(undefined4 **)(param_2 + 8);
    break;
  case 5:
    *(undefined4 *)(this + 0xa4) = **(undefined4 **)(param_2 + 8);
    break;
  case 6:
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 0xa8) = local_38;
    *(undefined4 *)(this + 0xb0) = uStack_30;
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::FireEmitterComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:162343-162359 (impl)
// address: 0x0021771b
void __thiscall Caver::FireEmitterComponent::Prepare(FireEmitterComponent *this)

{
  long lVar1;
  
  FloatColor::GetHSLComponents((FloatColor *)(this + 0xc0),(float *)(this + 0xd0));
  lVar1 = *(long *)(this + 0x98);
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar1 = *(long *)(this + 0x98);
    if (lVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(lVar1 + 0x74);
  return;
}


// Caver::FireEmitterComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:162365-162546 (impl)
// address: 0x00217749
void __thiscall Caver::FireEmitterComponent::Update(FireEmitterComponent *this,float param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  FloatColor *this_00;
  ParticleEmitterComponent *this_01;
  FloatColor *extraout_x1;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  Vector2 *pVVar12;
  ParticleEmitterComponent *this_02;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  Color local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c5;
  float local_c0 [4];
  undefined8 local_b0;
  float local_a8;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  byte local_9d;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  lVar8 = *(long *)(this + 0x98);
  if (lVar8 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar8 = *(long *)(this + 0x98);
  }
  if ((0.001 < param_1) && (lVar8 != 0)) {
    fVar18 = *(float *)(this + 0xe8) - *(float *)(this + 0xe4);
    if (*(float *)(this + 0xec) * param_1 + 0.001 <= ABS(fVar18)) {
      fVar15 = -1.0;
      if (0.0 <= fVar18) {
        fVar15 = 1.0;
      }
      *(float *)(this + 0xe4) = *(float *)(this + 0xec) * param_1 * fVar15 + *(float *)(this + 0xe4)
      ;
    }
    else {
      *(float *)(this + 0xe4) = *(float *)(this + 0xe8);
      iVar3 = fastrandom();
      *(float *)(this + 0xe8) = ((float)iVar3 / (float)FASTRANDOM_MAX) * 0.4 + 0.6;
      iVar3 = fastrandom();
      lVar8 = *(long *)(this + 0x98);
      *(float *)(this + 0xec) = ((float)iVar3 / (float)FASTRANDOM_MAX) * 0.6 + 0.4;
      if (lVar8 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar8 = *(long *)(this + 0x98);
      }
    }
    fVar18 = *(float *)(this + 0xe0);
    fVar15 = *(float *)(this + 0xe4);
    *(undefined1 *)(lVar8 + 0x90) = 0;
    *(float *)(lVar8 + 0x74) = fVar18 * fVar15;
  }
  if (((*(long *)(this + 0x80) != 0) ||
      (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
      *(long *)(this + 0x80) != 0)) &&
     (fVar18 = *(float *)(this + 0xdc), *(float *)(this + 0xdc) = fVar18 + param_1,
     *(float *)(this + 0xa0) < fVar18 + param_1)) {
    pVVar12 = *(Vector2 **)(this + 0x28);
    Vector2::Vector2((Vector2 *)local_c0,(Vector3 *)(this + 0xb4));
    SceneObject::WorldPointFromLocalPoint(pVVar12);
    uVar2 = local_b0;
    fVar19 = *(float *)(this + 0xbc);
    fVar18 = *(float *)(this + 0xd0);
    fVar21 = *(float *)(*(long *)(this + 0x28) + 0x78);
    this_00 = (FloatColor *)fastrandom();
    FloatColor::FromHSLA
              (this_00,fVar18 + ((float)(int)this_00 / (float)FASTRANDOM_MAX) * 0.05,
               *(float *)(this + 0xd4),*(float *)(this + 0xd8),*(float *)(this + 0xcc));
    Color::FromFloatColor((Color *)&local_b0,extraout_x1);
    fVar18 = *(float *)(this + 0xdc);
    fVar15 = *(float *)(this + 0xa0);
    if (fVar15 < fVar18) {
      uVar22 = NEON_fmov(0xbf800000,4);
      do {
        fVar17 = *(float *)(this + 0xa8);
        *(float *)(this + 0xdc) = fVar18 - fVar15;
        uVar4 = fastrandom();
        iVar3 = FASTRANDOM_MAX;
        fVar15 = *(float *)(this + 0xac);
        uVar5 = fastrandom();
        uVar13 = NEON_scvtf(CONCAT44(uVar5,uVar4),4);
        fVar20 = *(float *)(this + 0xb0);
        uVar16 = NEON_scvtf(CONCAT44(FASTRANDOM_MAX,iVar3),4);
        fVar18 = (float)uVar13 / (float)uVar16;
        fVar14 = (float)((ulong)uVar13 >> 0x20) / (float)((ulong)uVar16 >> 0x20);
        fVar17 = fVar17 * (fVar18 + fVar18 + (float)uVar22);
        iVar3 = fastrandom();
        this_02 = *(ParticleEmitterComponent **)(this + 0x80);
        fVar18 = (float)FASTRANDOM_MAX;
        this_01 = this_02;
        if (this_02 == (ParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          this_02 = *(ParticleEmitterComponent **)(this + 0x80);
          this_01 = this_02;
          if (this_02 == (ParticleEmitterComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
            this_01 = *(ParticleEmitterComponent **)(this + 0x80);
          }
        }
        iVar6 = ParticleEmitterComponent::RandomParticleType(this_01);
        local_a8 = fVar21 + fVar19 + fVar20 * ((float)iVar3 / fVar18 + (float)iVar3 / fVar18 + -1.0)
        ;
        local_b0 = CONCAT44((float)((ulong)uVar2 >> 0x20) +
                            fVar15 * (fVar14 + fVar14 + (float)((ulong)uVar22 >> 0x20)),
                            (float)uVar2 + fVar17);
        iVar3 = fastrandom();
        local_c0[1] = 38.0;
        local_c0[2] = 0.0;
        local_c0[0] = ((float)iVar3 / (float)FASTRANDOM_MAX) * -2.0 * fVar17;
        iVar7 = fastrandom();
        fVar18 = (float)FASTRANDOM_MAX;
        iVar3 = fastrandom();
        fVar17 = (float)NEON_ucvtf((uint)local_a0);
        fVar15 = ((float)iVar3 / (float)FASTRANDOM_MAX) * 0.2 + 0.6;
        fVar14 = (float)NEON_ucvtf((uint)local_9f);
        fVar20 = (float)NEON_ucvtf((uint)local_9e);
        iVar3 = (int)(fVar15 * fVar17);
        fVar17 = (float)NEON_ucvtf((uint)local_9d);
        iVar9 = (int)(fVar15 * fVar14);
        iVar10 = (int)(fVar15 * fVar20);
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        iVar11 = (int)(fVar15 * fVar17);
        if (0xfe < iVar9) {
          iVar9 = 0xff;
        }
        local_c8 = SUB41(iVar3,0);
        if (0xfe < iVar10) {
          iVar10 = 0xff;
        }
        local_c7 = (undefined1)iVar9;
        if (0xfe < iVar11) {
          iVar11 = 0xff;
        }
        local_c6 = (undefined1)iVar10;
        local_c5 = (undefined1)iVar11;
        lVar8 = ParticleEmitterComponent::AddParticle
                          (this_02,iVar6,(Vector3 *)&local_b0,(Vector3 *)local_c0,
                           ((float)iVar7 / fVar18) * 6.2831855,&local_c8,*(float *)(this + 0xa4));
        if (lVar8 != 0) {
          iVar3 = fastrandom();
          *(float *)(lVar8 + 0x2c) =
               *(float *)(lVar8 + 0x2c) * (((float)iVar3 / (float)FASTRANDOM_MAX) * 0.4 + 0.8);
          iVar3 = fastrandom();
          *(float *)(lVar8 + 0x24) = ((float)iVar3 / (float)FASTRANDOM_MAX + -0.5) * 6.2831855;
        }
        fVar18 = *(float *)(this + 0xdc);
        fVar15 = *(float *)(this + 0xa0);
      } while (fVar15 < fVar18);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::FireEmitterComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:162643-162648 (impl)
bool __thiscall
Caver::FireEmitterComponent::ImplementsInterface(FireEmitterComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::FireEmitterComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:162654-162662 (impl)
void __thiscall
Caver::FireEmitterComponent::RegisterInterfaces
          (FireEmitterComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::FireEmitterComponent::Interface()
// source: libswordigo_v1.4.12.so.c:162760-162764 (impl)
code * Caver::FireEmitterComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::FireEmitterComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231087-231102 (impl)
// address: 0x0024a3ad
void __thiscall
Caver::Proto::FireEmitterComponent::InitAsDefaultInstance(FireEmitterComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}


// Caver::Proto::FireEmitterComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231108-231115 (impl)
// address: 0x0024a3cd
long Caver::Proto::FireEmitterComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::FireEmitterComponent::FireEmitterComponent()
// source: libswordigo_v1.4.12.so.c:268485-268501 (impl)
// address: 0x00261051
void __thiscall Caver::Proto::FireEmitterComponent::FireEmitterComponent(FireEmitterComponent *this)

{
                    // catch() { ... } // from try @ 0041fa74 with catch @ 0041fbe8
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
                    // catch() { ... } // from try @ 0041fab0 with catch @ 0041fbf8
                    // catch() { ... } // from try @ 0041faf4 with catch @ 0041fbf8
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__FireEmitterComponent_007c8898;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Caver::Proto::FireEmitterComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:268507-268549 (impl)
// address: 0x00261075
void __thiscall Caver::Proto::FireEmitterComponent::SharedCtor(FireEmitterComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
                    // try { // try from 0041fc1c to 0051fc93 has its CatchHandler @ 0041fcb4
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}



// Caver::Proto::FireEmitterComponent::FireEmitterComponent(Caver::Proto::FireEmitterComponent
// const&)

void __thiscall
Caver::Proto::FireEmitterComponent::FireEmitterComponent
          (FireEmitterComponent *this,FireEmitterComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__FireEmitterComponent_007c8898;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::FireEmitterComponent::MergeFrom(Caver::Proto::FireEmitterComponent const&)



// Caver::Proto::FireEmitterComponent::MergeFrom(Caver::Proto::FireEmitterComponent const&)
// source: libswordigo_v1.4.12.so.c:268550-268722 (impl)
// address: 0x002610c5
void __thiscall
Caver::Proto::FireEmitterComponent::MergeFrom
          (FireEmitterComponent *this,FireEmitterComponent *param_1)

{
  FireEmitterComponent *pFVar1;
  undefined4 uVar2;
  FireEmitterComponent FVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector2 *this_00;
  FloatColor *this_01;
  Vector3 *pVVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 0041fc94 to 0051fcb7 has its CatchHandler @ 0041f9d8
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 0041fc1c with catch @ 0041fcb4
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3d63);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    FVar3 = param_1[0x40];
  }
  else {
    FVar3 = param_1[0x40];
  }
  if (FVar3 == (FireEmitterComponent)0x0) goto LAB_0041fee4;
  uVar6 = (uint)(byte)FVar3;
  if (((byte)FVar3 & 1) == 0) {
    if (((byte)FVar3 >> 1 & 1) != 0) {
LAB_0041fd48:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x40);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0041fd48;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    this_00 = *(Vector2 **)(this + 0x18);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 4;
    if (this_00 == (Vector2 *)0x0) {
      this_00 = operator_new(0x18);
      Vector2::Vector2(this_00);
      *(Vector2 **)(this + 0x18) = this_00;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pFVar1 = param_1;
    }
    Vector2::MergeFrom(this_00,*(Vector2 **)(pFVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pVVar7 = *(Vector3 **)(this + 0x20);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
    if (pVVar7 == (Vector3 *)0x0) {
      pVVar7 = operator_new(0x20);
      Vector3::Vector3(pVVar7);
      *(Vector3 **)(this + 0x20) = pVVar7;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pFVar1 = param_1;
    }
                    // try { // try from 0041fdfc to 0051fe9f has its CatchHandler @ 0041fdfc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041fdfc with catch @ 0041fdfc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041fed0 with catch @ 0041fdfc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ff94 with catch @ 0041fdfc
    Vector3::MergeFrom(pVVar7,*(Vector3 **)(pFVar1 + 0x20));
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    this_01 = *(FloatColor **)(this + 0x28);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x10;
    if (this_01 == (FloatColor *)0x0) {
      this_01 = operator_new(0x20);
      FloatColor::FloatColor(this_01);
      *(FloatColor **)(this + 0x28) = this_01;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x28) != 0) {
      pFVar1 = param_1;
    }
    FloatColor::MergeFrom(this_01,*(FloatColor **)(pFVar1 + 0x28));
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
    *(undefined4 *)(this + 0x30) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 6 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x40;
    *(undefined4 *)(this + 0x34) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 7 & 1) != 0) {
    pVVar7 = *(Vector3 **)(this + 0x38);
                    // try { // try from 0041fea0 to 0051fecf has its CatchHandler @ 0041ff48
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x80;
    if (pVVar7 == (Vector3 *)0x0) {
      pVVar7 = operator_new(0x20);
      Vector3::Vector3(pVVar7);
      *(Vector3 **)(this + 0x38) = pVVar7;
    }
                    // try { // try from 0041fed0 to 0051ff6b has its CatchHandler @ 0041fdfc
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x38) != 0) {
      pFVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar7,*(Vector3 **)(pFVar1 + 0x38));
  }
LAB_0041fee4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::FireEmitterComponent::~FireEmitterComponent()

void __thiscall
Caver::Proto::FireEmitterComponent::~FireEmitterComponent(FireEmitterComponent *this)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041fea0 with catch @ 0041ff48
  *(undefined ***)this = &PTR__FireEmitterComponent_007c8898;
                    // try { // try from 0041ff6c to 0051ff93 has its CatchHandler @ 0041ff9c
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // try { // try from 0041ff94 to 0051ff9f has its CatchHandler @ 0041fdfc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ff6c with catch @ 0041ff9c
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
    if (*(long **)(this + 0x38) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x38) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::FireEmitterComponent::SharedDtor()



// Caver::Proto::FireEmitterComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:268723-268800 (impl)
// address: 0x002612d1
void __thiscall Caver::Proto::FireEmitterComponent::SharedDtor(FireEmitterComponent *this)

{
                    // try { // try from 00420010 to 00520023 has its CatchHandler @ 00420128
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
                    // try { // try from 00420028 to 00520037 has its CatchHandler @ 004200b8
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // try { // try from 00420038 to 0052012b has its CatchHandler @ 0041ffec
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
    if (*(long **)(this + 0x38) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00420068. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x38) + 8))();
      return;
    }
  }
  return;
}



// Caver::Proto::FireEmitterComponent::~FireEmitterComponent()

void __thiscall
Caver::Proto::FireEmitterComponent::~FireEmitterComponent(FireEmitterComponent *this)

{
  ~FireEmitterComponent(this);
  operator_delete(this);
  return;
}



// Caver::Proto::FireEmitterComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::FireEmitterComponent::SetCachedSize(FireEmitterComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::FireEmitterComponent::New() const

void Caver::Proto::FireEmitterComponent::New(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 004210c0 to 00521103 has its CatchHandler @ 004212a4
  puVar1 = operator_new(0x48);
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR__FireEmitterComponent_007c8898;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  return;
}



// Caver::Proto::FireEmitterComponent::Clear()



// Caver::Proto::FireEmitterComponent::Clear()
// source: libswordigo_v1.4.12.so.c:268801-268838 (impl)
// address: 0x00261369
void __thiscall Caver::Proto::FireEmitterComponent::Clear(FireEmitterComponent *this)

{
  FireEmitterComponent FVar1;
  uint uVar2;
  
  FVar1 = this[0x40];
  uVar2 = (uint)(byte)FVar1;
  if (FVar1 != (FireEmitterComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
                    // try { // try from 00421110 to 0052113b has its CatchHandler @ 00421250
    if ((((byte)FVar1 >> 2 & 1) != 0) && (*(Vector2 **)(this + 0x18) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x40);
    }
    if (((uVar2 >> 3 & 1) != 0) && (*(Vector3 **)(this + 0x20) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x20));
      uVar2 = *(uint *)(this + 0x40);
    }
    if (((uVar2 >> 4 & 1) != 0) && (*(FloatColor **)(this + 0x28) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x28));
      uVar2 = *(uint *)(this + 0x40);
    }
    *(undefined8 *)(this + 0x30) = 0;
    if (((uVar2 >> 7 & 1) != 0) && (*(Vector3 **)(this + 0x38) != (Vector3 *)0x0)) {
                    // try { // try from 0042115c to 00521183 has its CatchHandler @ 004212a4
      Vector3::Clear(*(Vector3 **)(this + 0x38));
    }
  }
  *(undefined4 *)(this + 0x40) = 0;
  return;
}



// Caver::Proto::FireEmitterComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::FireEmitterComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:268839-269145 (impl)
// address: 0x002613c1
void __thiscall
Caver::Proto::FireEmitterComponent::MergePartialFromCodedStream
          (FireEmitterComponent *this,CodedInputStream *param_1)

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
  FloatColor *this_01;
  Vector3 *pVVar11;
  uint local_4c;
  long local_48;
  
                    // try { // try from 00421184 to 00521273 has its CatchHandler @ 00421048
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_004211a4:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar2 = *pbVar9, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_004211e4;
LAB_00421768:
      uVar6 = 1;
      goto LAB_0042176c;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_00421768;
LAB_004211e4:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar9 < pbVar8) && (-1 < (char)*pbVar9)) {
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00421760;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_4c;
        uVar4 = *(uint *)(this + 0x40) | 1;
        *(uint *)(this + 0x40) = uVar4;
        if ((pbVar10 < pbVar8) && (*pbVar10 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00421334:
          this_00 = *(Vector2 **)(this + 0x18);
          *(uint *)(this + 0x40) = uVar4 | 4;
          if (this_00 == (Vector2 *)0x0) {
            this_00 = operator_new(0x18);
            Vector2::Vector2(this_00);
            *(Vector2 **)(this + 0x18) = this_00;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar9 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_00421760;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00421760;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = Vector2::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00421760;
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
LAB_0042129c:
                    // try { // try from 0042129c to 0052130f has its CatchHandler @ 00421048
                    // catch() { ... } // from try @ 00421274 with catch @ 004212a0
              if ((char)*pbVar9 < '\0') goto LAB_00421410;
                    // catch() { ... } // from try @ 004210c0 with catch @ 004212a4
                    // catch() { ... } // from try @ 0042115c with catch @ 004212a4
              pbVar10 = pbVar9 + 1;
              local_4c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_00421410:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_00421760;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x10) = local_4c;
            uVar4 = *(uint *)(this + 0x40) | 2;
            *(uint *)(this + 0x40) = uVar4;
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x2a)) {
              *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00421454:
              this_01 = *(FloatColor **)(this + 0x28);
              *(uint *)(this + 0x40) = uVar4 | 0x10;
              if (this_01 == (FloatColor *)0x0) {
                this_01 = operator_new(0x20);
                FloatColor::FloatColor(this_01);
                *(FloatColor **)(this + 0x28) = this_01;
              }
              pbVar9 = *(byte **)(param_1 + 8);
              if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
                local_4c = (uint)*pbVar9;
                *(byte **)(param_1 + 8) = pbVar9 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_4c);
                if ((uVar7 & 1) == 0) goto LAB_00421760;
              }
              iVar5 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar5 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00421760;
              iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
              uVar7 = FloatColor::MergePartialFromCodedStream(this_01,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00421760;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '5')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00421528:
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_4c);
                if ((uVar7 & 1) == 0) goto LAB_00421760;
                *(uint *)(this + 0x30) = local_4c;
                *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0042156c:
                  uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                    (param_1,&local_4c);
                  if ((uVar7 & 1) == 0) goto LAB_00421760;
                  *(uint *)(this + 0x34) = local_4c;
                  uVar4 = *(uint *)(this + 0x40) | 0x40;
                  *(uint *)(this + 0x40) = uVar4;
                  pcVar1 = *(char **)(param_1 + 8);
                  if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'B')) {
                    *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004215b0:
                    pVVar11 = *(Vector3 **)(this + 0x38);
                    *(uint *)(this + 0x40) = uVar4 | 0x80;
                    if (pVVar11 == (Vector3 *)0x0) {
                      pVVar11 = operator_new(0x20);
                      Vector3::Vector3(pVVar11);
                      *(Vector3 **)(this + 0x38) = pVVar11;
                    }
                    pbVar9 = *(byte **)(param_1 + 8);
                    if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
                      local_4c = (uint)*pbVar9;
                      *(byte **)(param_1 + 8) = pbVar9 + 1;
                    }
                    else {
                      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_4c);
                      if ((uVar7 & 1) == 0) goto LAB_00421760;
                    }
                    iVar5 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar5 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00421760;
                    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    uVar7 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
                    if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_00421760;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pcVar1 = *(char **)(param_1 + 8);
                    if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'J')) {
                      *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00421684:
                      pVVar11 = *(Vector3 **)(this + 0x20);
                      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
                      if (pVVar11 == (Vector3 *)0x0) {
                        pVVar11 = operator_new(0x20);
                        Vector3::Vector3(pVVar11);
                        *(Vector3 **)(this + 0x20) = pVVar11;
                      }
                      pbVar9 = *(byte **)(param_1 + 8);
                      if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
                        local_4c = (uint)*pbVar9;
                        *(byte **)(param_1 + 8) = pbVar9 + 1;
                      }
                      else {
                        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_4c);
                        if ((uVar7 & 1) == 0) goto LAB_00421760;
                      }
                      iVar5 = *(int *)(param_1 + 0x38);
                      *(int *)(param_1 + 0x38) = iVar5 + 1;
                      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00421760;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004217b0 with catch @ 004216fc
                    // catch(type#1 @ 00000000) { ... } // from try @ 004218b4 with catch @ 004216fc
                      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                      uVar7 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
                      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                      goto LAB_00421760;
                      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                      if (0 < *(int *)(param_1 + 0x38)) {
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                      }
                      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                         (*(int *)(param_1 + 0x2c) != 0)) {
                        uVar6 = 1;
                        *(undefined4 *)(param_1 + 0x20) = 0;
                        param_1[0x24] = (CodedInputStream)0x1;
                        goto LAB_0042176c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_004211a4;
      }
      break;
    case 2:
                    // catch() { ... } // from try @ 00421110 with catch @ 00421250
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x40);
        goto LAB_00421334;
      }
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_0042129c;
        goto LAB_00421410;
      }
      break;
    default:
      break;
    case 5:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x40);
        goto LAB_00421454;
      }
      break;
    case 6:
      if ((uVar4 & 7) == 5) goto LAB_00421528;
      break;
    case 7:
      if ((uVar4 & 7) == 5) goto LAB_0042156c;
      break;
    case 8:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x40);
                    // try { // try from 00421274 to 0052129b has its CatchHandler @ 004212a0
        goto LAB_004215b0;
      }
      break;
    case 9:
      if ((uVar4 & 7) == 2) goto LAB_00421684;
    }
    if ((uVar4 & 7) == 4) goto LAB_00421768;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_00421760:
                    // try { // try from 00421760 to 00521763 has its CatchHandler @ 00421828
      uVar6 = 0;
LAB_0042176c:
      if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::FireEmitterComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::FireEmitterComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:269362-269369 (impl)
// address: 0x00261a6d
void Caver::Proto::FireEmitterComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  FireEmitterComponent *in_x1;
  
  MergeFrom((FireEmitterComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::FireEmitterComponent::CopyFrom(Caver::Proto::FireEmitterComponent const&)
// source: libswordigo_v1.4.12.so.c:269375-269386 (impl)
// address: 0x00261a71
void __thiscall
Caver::Proto::FireEmitterComponent::CopyFrom
          (FireEmitterComponent *this,FireEmitterComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::FireEmitterComponent::Swap(Caver::Proto::FireEmitterComponent*)
// source: libswordigo_v1.4.12.so.c:269402-269472 (impl)
// address: 0x00261a97
void __thiscall
Caver::Proto::FireEmitterComponent::Swap(FireEmitterComponent *this,FireEmitterComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    // catch() { ... } // from try @ 00421bd4 with catch @ 00421b88
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
                    // try { // try from 00421bac to 00521bbf has its CatchHandler @ 00421cc4
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
                    // try { // try from 00421bc4 to 00521bd3 has its CatchHandler @ 00421c54
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
                    // try { // try from 00421bd4 to 00521cc7 has its CatchHandler @ 00421b88
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::FireEmitterComponent::GetTypeName() const

void __thiscall Caver::Proto::FireEmitterComponent::GetTypeName(FireEmitterComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00421bc4 with catch @ 00421c54
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::SimpleGlowComponent::SimpleGlowComponent()



