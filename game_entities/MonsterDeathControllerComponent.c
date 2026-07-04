// Caver::MonsterDeathControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99352-99360 (impl)
MonsterDeathControllerComponent * Caver::MonsterDeathControllerComponent::Create(void)

{
  MonsterDeathControllerComponent *this;
  
  this = operator_new(200);
  MonsterDeathControllerComponent(this);
  return this;
}


// Caver::MonsterDeathControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:133807-133811 (impl)
code * Caver::MonsterDeathControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::MonsterDeathControllerComponent::MonsterDeathControllerComponent()
// source: libswordigo_v1.4.12.so.c:155121-155184 (impl)
// address: 0x00212881
void __thiscall
Caver::MonsterDeathControllerComponent::MonsterDeathControllerComponent
          (MonsterDeathControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  MonsterDeathControllerComponent *pMVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (MonsterDeathControllerComponent)0x0;
  pMVar6 = this + 0x48;
  *(undefined8 *)pMVar6 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c21b8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2178;
  *(undefined ***)this = &PTR__MonsterDeathControllerComponent_007c2060;
  *(MonsterDeathControllerComponent **)(this + 0x58) = pMVar6;
  *(MonsterDeathControllerComponent **)(this + 0x60) = pMVar6;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0xa4) = 0x41a0000000000000;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xb4] = (MonsterDeathControllerComponent)0x0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  FUN_00666bb8(local_58,"particleEmitter",auStack_60);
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


// Caver::MonsterDeathControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:155319-155324 (impl)
// address: 0x00212a69
void Caver::MonsterDeathControllerComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::MonsterDeathControllerComponent::FindOriginAndRadius()
// source: libswordigo_v1.4.12.so.c:155528-155639 (impl)
// address: 0x00212c51
void __thiscall
Caver::MonsterDeathControllerComponent::FindOriginAndRadius(MonsterDeathControllerComponent *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  CollisionShapeComponent *this_00;
  Vector2 *pVVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_110 [4];
  float local_10c;
  float local_104;
  float local_100 [2];
  float local_f8;
  float local_f0;
  float fStack_ec;
  undefined1 auStack_e8 [12];
  float fStack_dc;
  undefined1 auStack_d8 [8];
  float local_d0 [2];
  undefined1 auStack_c8 [12];
  float local_bc;
  undefined1 auStack_b8 [8];
  float local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [16];
  undefined8 local_90;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  lVar8 = *(long *)(this + 0x28);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  uVar4 = *(undefined4 *)(lVar8 + 0x70);
  uVar1 = *(undefined4 *)(lVar8 + 0x74);
  uVar2 = *(undefined4 *)(lVar8 + 0x78);
  *(undefined4 *)(this + 0xa4) = uVar2;
  *(undefined4 *)(this + 0xa8) = 0x40a00000;
  *(undefined4 *)(this + 0x9c) = uVar4;
  *(undefined4 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(this + 0x88) = uVar4;
  *(undefined4 *)(this + 0x8c) = uVar1;
  *(undefined4 *)(this + 0x90) = uVar2;
  puVar11 = *(undefined8 **)(*(long *)(this + 0xb8) + 0xc0);
  puVar3 = *(undefined8 **)(*(long *)(this + 0xb8) + 200);
  if (puVar11 != puVar3) {
    bVar6 = false;
    do {
      uVar7 = (**(code **)(*(long *)*puVar11 + 0xa0))
                        ((long *)*puVar11,CollisionShapeComponent::Interface);
      if ((uVar7 & 1) != 0) {
        this_00 = (CollisionShapeComponent *)*puVar11;
        CollisionShapeComponent::SetEnabled(this_00,false);
        (**(code **)(*(long *)this_00 + 0xe0))(local_a0,this_00);
        fVar12 = (float)local_a0._0_8_ + (float)local_a0._8_8_ * 0.5;
        fVar13 = SUB84(local_a0._0_8_,4) + SUB84(local_a0._8_8_,4) * 0.5;
        local_90 = CONCAT44(fVar13,fVar12);
        if (this_00[0x17b] != (CollisionShapeComponent)0x0) {
          if ((!bVar6) ||
             (fVar12 * fVar12 + fVar13 * fVar13 <
              *(float *)(this + 0x94) * *(float *)(this + 0x94) +
              *(float *)(this + 0x98) * *(float *)(this + 0x98))) {
            *(undefined8 *)(this + 0x94) = local_90;
            SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0xb8));
            uVar1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
            *(undefined8 *)(this + 0x9c) = local_a8;
            *(undefined4 *)(this + 0xa4) = uVar1;
            (**(code **)(*(long *)this_00 + 0xe0))(auStack_b8,this_00);
            fVar12 = local_b0;
            (**(code **)(*(long *)this_00 + 0xe0))(auStack_c8,this_00);
            if (local_bc <= fVar12) {
              (**(code **)(*(long *)this_00 + 0xe0))(auStack_e8,this_00);
              pfVar9 = &fStack_dc;
            }
            else {
              (**(code **)(*(long *)this_00 + 0xe0))(auStack_d8,this_00);
              pfVar9 = local_d0;
            }
            pVVar10 = *(Vector2 **)(this + 0xb8);
            *(float *)(this + 0xa8) = *pfVar9 * 0.45 * *(float *)(pVVar10 + 0x8c);
            (**(code **)(*(long *)this_00 + 0xe0))(local_100,this_00);
            fVar12 = local_100[0] + local_f8 * 0.5;
            (**(code **)(*(long *)this_00 + 0xe0))(auStack_110,this_00);
            fStack_ec = local_10c + local_104;
            local_f0 = fVar12;
            SceneObject::WorldPointFromLocalPoint(pVVar10);
            uVar1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
            *(undefined8 *)(this + 0x88) = local_a8;
            *(undefined4 *)(this + 0x90) = uVar1;
          }
          bVar6 = true;
        }
      }
      puVar11 = puVar11 + 1;
    } while (puVar3 != puVar11);
  }
  if (*(long *)(lVar5 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MonsterDeathControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:155999-156003 (impl)
// address: 0x00213311
void Caver::MonsterDeathControllerComponent::Prepare(void)

{
  return;
}


// Caver::MonsterDeathControllerComponent::Explode()
// source: libswordigo_v1.4.12.so.c:156009-156089 (impl)
// address: 0x00213319
void __thiscall
Caver::MonsterDeathControllerComponent::Explode(MonsterDeathControllerComponent *this)

{
  ComponentOutletBase *this_00;
  long lVar1;
  int iVar2;
  int iVar3;
  Vector2 *this_01;
  ParticleEmitterComponent *this_02;
  int *piVar4;
  long lVar5;
  ParticleEmitterComponent *this_03;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  fVar7 = *(float *)(this + 0xa8);
  iVar6 = 0;
  this_00 = (ComponentOutletBase *)(this + 0x70);
  do {
    this_01 = (Vector2 *)fastrandom();
    Vector2::FromAngle(this_01,((float)iVar6 / 10.0) * 6.2831855 +
                               ((float)(int)this_01 / (float)FASTRANDOM_MAX) * 0.25 * 1.5707964);
    iVar2 = fastrandom();
    local_c0 = *(undefined8 *)(this + 0x9c);
    local_b8 = *(undefined4 *)(this + 0xa4);
    fVar9 = (float)iVar2 / (float)FASTRANDOM_MAX + 0.5;
    fVar8 = ((fVar7 + fVar7) / 0.6) * fVar9;
    local_d0 = CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar8,(float)local_b0 * fVar8);
    local_c8 = 0;
    local_d8[0] = 0x595959;
    this_03 = *(ParticleEmitterComponent **)(this + 0x80);
    this_02 = this_03;
    if (this_03 == (ParticleEmitterComponent *)0x0) {
      ComponentOutletBase::Connect(this_00,(Component *)this);
      this_03 = *(ParticleEmitterComponent **)(this + 0x80);
      this_02 = this_03;
      if (this_03 == (ParticleEmitterComponent *)0x0) {
        ComponentOutletBase::Connect(this_00,(Component *)this);
        this_02 = *(ParticleEmitterComponent **)(this + 0x80);
      }
    }
    iVar2 = ParticleEmitterComponent::RandomParticleType(this_02);
    iVar3 = fastrandom();
    piVar4 = (int *)ParticleEmitterComponent::AddParticle
                              (this_03,iVar2,(Vector3 *)&local_c0,(Vector3 *)&local_d0,
                               ((float)iVar3 / (float)FASTRANDOM_MAX) * 6.2831855,(Color *)local_d8,
                               0.6);
    if (piVar4 != (int *)0x0) {
      iVar2 = fastrandom();
      piVar4[9] = (int)(((float)iVar2 / (float)FASTRANDOM_MAX) * 6.2831855);
      fVar8 = *(float *)(this + 0xa8);
      lVar5 = *(long *)(this + 0x80);
      if (lVar5 == 0) {
        ComponentOutletBase::Connect(this_00,(Component *)this);
        lVar5 = *(long *)(this + 0x80);
      }
      lVar5 = (**(code **)(*(long *)(lVar5 + (long)*piVar4 * 0x18 + 0x78) + 0x18))();
      fVar8 = ((fVar9 + fVar9) * fVar8) / *(float *)(lVar5 + 0x80);
      piVar4[10] = (int)fVar8;
      piVar4[0xb] = (int)fVar8;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 10);
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MonsterDeathControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:156095-156145 (impl)
// address: 0x00213569
void __thiscall
Caver::MonsterDeathControllerComponent::Update(MonsterDeathControllerComponent *this,float param_1)

{
  long lVar1;
  SceneObject *this_00;
  float fVar2;
  
  fVar2 = *(float *)(this + 0xac);
  *(float *)(this + 0xac) = fVar2 + param_1;
  if (*(int *)(this + 0xc0) == 1) {
    if (fVar2 + param_1 <= 0.01) {
      return;
    }
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar1 = *(long *)(this + 0x80);
    }
    *(undefined1 *)(lVar1 + 0x169) = 1;
    *(undefined4 *)(this + 0xc0) = 2;
    return;
  }
  if (*(int *)(this + 0xc0) != 0) {
    return;
  }
  lVar1 = *(long *)(this + 0xb8);
  this_00 = *(SceneObject **)(this + 0x28);
  if (ABS(*(float *)(lVar1 + 0x70) - *(float *)(this_00 + 0x70)) <= 0.0001) {
    fVar2 = *(float *)(lVar1 + 0x74);
    if (ABS(fVar2 - *(float *)(this_00 + 0x74)) <= 0.0001) goto LAB_0039b4e0;
  }
  else {
    fVar2 = *(float *)(lVar1 + 0x74);
  }
  *(float *)(this_00 + 0x70) = *(float *)(lVar1 + 0x70);
  *(float *)(this_00 + 0x74) = fVar2;
  if (this_00[0xb4] == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
    this_00 = *(SceneObject **)(this + 0x28);
    lVar1 = *(long *)(this + 0xb8);
  }
LAB_0039b4e0:
  *(undefined4 *)(this_00 + 0x78) = *(undefined4 *)(lVar1 + 0x78);
  *(undefined4 *)(this + 0xb0) = 0x3f333333;
  Explode(this);
  *(undefined1 *)(*(long *)(this + 0xb8) + 0xe8) = 1;
  *(undefined4 *)(this + 0xc0) = 1;
  return;
}


// Caver::MonsterDeathControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:156163-156167 (impl)
// address: 0x002135eb
undefined8 Caver::MonsterDeathControllerComponent::HandleMessage(int param_1,void *param_2)

{
  return 0;
}


// Caver::MonsterDeathControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:156235-156239 (impl)
undefined8 Caver::MonsterDeathControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::MonsterDeathControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:156245-156251 (impl)
bool __thiscall
Caver::MonsterDeathControllerComponent::ImplementsInterface
          (MonsterDeathControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::MonsterDeathControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:156257-156265 (impl)
void __thiscall
Caver::MonsterDeathControllerComponent::RegisterInterfaces
          (MonsterDeathControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::MonsterDeathControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231481-231485 (impl)
// address: 0x0024a6f1
void Caver::Proto::MonsterDeathControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MonsterDeathControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231491-231498 (impl)
// address: 0x0024a6f5
long Caver::Proto::MonsterDeathControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MonsterDeathControllerComponent::MonsterDeathControllerComponent()
// source: libswordigo_v1.4.12.so.c:277874-277889 (impl)
// address: 0x00266499
void __thiscall
Caver::Proto::MonsterDeathControllerComponent::MonsterDeathControllerComponent
          (MonsterDeathControllerComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MonsterDeathControllerComponent_007c9018;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 00428df4 to 00528df7 has its CatchHandler @ 00428ecc
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::SharedCtor()



// Caver::Proto::MonsterDeathControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:277890-277982 (impl)
// address: 0x002664b1
void __thiscall
Caver::Proto::MonsterDeathControllerComponent::SharedCtor(MonsterDeathControllerComponent *this)

{
                    // try { // try from 00428df8 to 00528e33 has its CatchHandler @ 00428c7c
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::MonsterDeathControllerComponent(Caver::Proto::MonsterDeathControllerComponent
// const&)

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::MonsterDeathControllerComponent
          (MonsterDeathControllerComponent *this,MonsterDeathControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MonsterDeathControllerComponent_007c9018;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
                    // try { // try from 00428e34 to 00528e37 has its CatchHandler @ 00428ec8
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::MergeFrom(Caver::Proto::MonsterDeathControllerComponent
// const&)

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::MergeFrom
          (MonsterDeathControllerComponent *this,MonsterDeathControllerComponent *param_1)

{
  MonsterDeathControllerComponent MVar1;
  long lVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 00428e34 with catch @ 00428ec8
                    // catch() { ... } // from try @ 00428df4 with catch @ 00428ecc
                    // catch() { ... } // from try @ 00428db4 with catch @ 00428ed0
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x4cd8);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // catch() { ... } // from try @ 00428d18 with catch @ 00428ee4
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar1 = param_1[0x10];
  }
  else {
    MVar1 = param_1[0x10];
  }
  if (((byte)MVar1 & 1) != 0) {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::MonsterDeathControllerComponent::~MonsterDeathControllerComponent()

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::~MonsterDeathControllerComponent
          (MonsterDeathControllerComponent *this)

{
  *(undefined ***)this = &PTR__MonsterDeathControllerComponent_007c9018;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::SharedDtor()



// Caver::Proto::MonsterDeathControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:277983-277987 (impl)
// address: 0x00266591
void Caver::Proto::MonsterDeathControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::MonsterDeathControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:278042-278051 (impl)
// address: 0x002665f1
void __thiscall
Caver::Proto::MonsterDeathControllerComponent::Clear(MonsterDeathControllerComponent *this)

{
  if (this[0x10] != (MonsterDeathControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::MonsterDeathControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:278057-278133 (impl)
// address: 0x00266601
void __thiscall
Caver::Proto::MonsterDeathControllerComponent::MergePartialFromCodedStream
          (MonsterDeathControllerComponent *this,CodedInputStream *param_1)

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
  
                    // try { // try from 00428fd4 to 0052900f has its CatchHandler @ 00429828
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar4 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 8) goto LAB_00429054;
LAB_0042901c:
      if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
        uVar6 = 1;
        goto LAB_004290d0;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar5 & 1) == 0) {
LAB_004290cc:
        uVar6 = 0;
        goto LAB_004290d0;
      }
    }
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 8) goto LAB_0042901c;
LAB_00429054:
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0042905c to 00529067 has its CatchHandler @ 004297ec
    if ((pbVar7 <= pbVar1) || ((char)*pbVar1 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
                    // try { // try from 00429088 to 005290c3 has its CatchHandler @ 00429790
      if ((uVar5 & 1) != 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        goto LAB_00429094;
      }
      goto LAB_004290cc;
    }
    pbVar8 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar8;
LAB_00429094:
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  } while ((pbVar8 != pbVar7) || (*(int *)(param_1 + 0x2c) == 0));
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x24] = (CodedInputStream)0x1;
LAB_004290d0:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
                    // try { // try from 004290e4 to 005290f7 has its CatchHandler @ 0042978c
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MonsterDeathControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:278134-278228 (impl)
// const

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::SerializeWithCachedSizes
          (MonsterDeathControllerComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
                    // try { // try from 00429108 to 00529113 has its CatchHandler @ 00429754
  google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::ByteSize() const

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::ByteSize(MonsterDeathControllerComponent *this)

{
  uint uVar1;
  int iVar2;
  
  if (((byte)this[0x10] & 1) == 0) {
    iVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
                    // try { // try from 0042913c to 00529177 has its CatchHandler @ 004296f8
    if ((int)uVar1 < 0) {
      iVar2 = 0xb;
    }
    else if (uVar1 < 0x80) {
      iVar2 = 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      iVar2 = iVar2 + 1;
    }
  }
  *(int *)(this + 8) = iVar2;
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::MonsterDeathControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MonsterDeathControllerComponent *in_x1;
  
  MergeFrom((MonsterDeathControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::CopyFrom(Caver::Proto::MonsterDeathControllerComponent
// const&)

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::CopyFrom
          (MonsterDeathControllerComponent *this,MonsterDeathControllerComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 00429198 to 005291ab has its CatchHandler @ 004296f4
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 004291bc to 005291c7 has its CatchHandler @ 004296bc
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::IsInitialized() const

undefined8 Caver::Proto::MonsterDeathControllerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::MonsterDeathControllerComponent::Swap(Caver::Proto::MonsterDeathControllerComponent*)



// Caver::Proto::MonsterDeathControllerComponent::Swap(Caver::Proto::MonsterDeathControllerComponent*)
// source: libswordigo_v1.4.12.so.c:278229-278276 (impl)
// address: 0x00266731
void __thiscall
Caver::Proto::MonsterDeathControllerComponent::Swap
          (MonsterDeathControllerComponent *this,MonsterDeathControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
                    // try { // try from 004291e8 to 00529223 has its CatchHandler @ 00429660
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::MonsterDeathControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::MonsterDeathControllerComponent::GetTypeName(MonsterDeathControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 00429244 to 00529257 has its CatchHandler @ 0042965c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::GenericMonsterControllerComponent::GenericMonsterControllerComponent()



