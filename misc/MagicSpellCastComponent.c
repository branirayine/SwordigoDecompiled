// Caver::MagicSpellCastComponent::Create()
// source: libswordigo_v1.4.12.so.c:99786-99794 (impl)
MagicSpellCastComponent * Caver::MagicSpellCastComponent::Create(void)

{
  MagicSpellCastComponent *this;
  
  this = operator_new(0xa8);
  MagicSpellCastComponent(this);
  return this;
}


// Caver::MagicSpellCastComponent::MagicSpellCastComponent()
// source: libswordigo_v1.4.12.so.c:143875-143953 (impl)
// address: 0x0020b0ad
void __thiscall
Caver::MagicSpellCastComponent::MagicSpellCastComponent(MagicSpellCastComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  MagicSpellCastComponent *pMVar5;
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
  this[0x30] = (MagicSpellCastComponent)0x0;
  pMVar5 = this + 0x48;
  *(undefined8 *)pMVar5 = 0;
  *(MagicSpellCastComponent **)(this + 0x58) = pMVar5;
  *(MagicSpellCastComponent **)(this + 0x60) = pMVar5;
  *(undefined ***)this = &PTR__MagicSpellCastComponent_007c0b50;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0ca8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0c68;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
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
  FUN_00666bb8(local_68,"soundEffect",auStack_70);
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


// Caver::MagicSpellCastComponent::InitWithComponent(Caver::MagicSpellCastComponent const*)
// source: libswordigo_v1.4.12.so.c:143959-143969 (impl)
// address: 0x0020b215
void __thiscall
Caver::MagicSpellCastComponent::InitWithComponent
          (MagicSpellCastComponent *this,MagicSpellCastComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  return;
}


// Caver::MagicSpellCastComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:144098-144103 (impl)
// address: 0x0020b309
void Caver::MagicSpellCastComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::MagicSpellCastComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:144121-144128 (impl)
// address: 0x0020b31f
void Caver::MagicSpellCastComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  Component::SetValueForBindedProperty((Component *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::MagicSpellCastComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:144169-144174 (impl)
// address: 0x0020b32d
void __thiscall Caver::MagicSpellCastComponent::Prepare(MagicSpellCastComponent *this)

{
  *(undefined4 *)(this + 0xa0) = 0x3e19999a;
  return;
}


// Caver::MagicSpellCastComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:144180-144296 (impl)
// address: 0x0020b339
void __thiscall Caver::MagicSpellCastComponent::Update(MagicSpellCastComponent *this,float param_1)

{
  ComponentOutletBase *this_00;
  long lVar1;
  int iVar2;
  int iVar3;
  SoundEffectComponent *pSVar4;
  ulong uVar5;
  Vector2 *this_01;
  ParticleEmitterComponent *this_02;
  long lVar6;
  long lVar7;
  ParticleEmitterComponent *this_03;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  pSVar4 = *(SoundEffectComponent **)(this + 0x98);
  if (pSVar4 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    pSVar4 = *(SoundEffectComponent **)(this + 0x98);
    if (pSVar4 == (SoundEffectComponent *)0x0) goto LAB_0038bac0;
  }
  uVar5 = SoundEffectComponent::IsPlaying(pSVar4);
  if ((uVar5 & 1) == 0) {
    pSVar4 = *(SoundEffectComponent **)(this + 0x98);
    if (pSVar4 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pSVar4 = *(SoundEffectComponent **)(this + 0x98);
    }
    SoundEffectComponent::Play(pSVar4);
  }
LAB_0038bac0:
  if ((*(long *)(this + 0x80) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) != 0)) {
    fVar8 = *(float *)(this + 0xa0) + param_1;
    *(float *)(this + 0xa0) = fVar8;
    if (0.015 < fVar8) {
      lVar7 = *(long *)(this + 0x28);
      fVar9 = *(float *)(lVar7 + 0x78);
      fVar10 = *(float *)(lVar7 + 0x8c);
      uVar12 = *(undefined8 *)(lVar7 + 0x70);
      fVar13 = fVar10 * 10.0;
      this_00 = (ComponentOutletBase *)(this + 0x70);
      do {
        *(float *)(this + 0xa0) = fVar8 + -0.015;
        this_01 = (Vector2 *)fastrandom();
        Vector2::FromAngle(this_01,((float)(int)this_01 / (float)FASTRANDOM_MAX) * 6.2831855);
        iVar2 = fastrandom();
        fVar11 = ((float)iVar2 / (float)FASTRANDOM_MAX) * 0.5 + 1.0;
        fVar8 = fVar13 * fVar11;
        local_b0 = CONCAT44((float)((ulong)uVar12 >> 0x20) +
                            (float)((ulong)local_a0 >> 0x20) * fVar8,
                            (float)uVar12 + (float)local_a0 * fVar8);
        lVar7 = *(long *)(this + 0x28);
        local_a8 = fVar9 + 0.0;
        iVar2 = fastrandom();
        fVar11 = ((fVar13 * 1.3) / 0.2) * fVar11;
        local_c0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar7 + 0x68) >> 0x20) *
                            ((float)iVar2 / (float)FASTRANDOM_MAX) -
                            (float)((ulong)local_a0 >> 0x20) * fVar11,
                            (float)*(undefined8 *)(lVar7 + 0x68) *
                            ((float)iVar2 / (float)FASTRANDOM_MAX) - (float)local_a0 * fVar11);
        local_b8 = 0;
        local_c8[0] = 0x595959;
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
        lVar7 = ParticleEmitterComponent::AddParticle
                          (this_03,iVar2,(Vector3 *)&local_b0,(Vector3 *)&local_c0,
                           ((float)iVar3 / (float)FASTRANDOM_MAX) * 6.2831855,(Color *)local_c8,0.2)
        ;
        iVar2 = fastrandom();
        *(float *)(lVar7 + 0x24) = ((float)iVar2 / (float)FASTRANDOM_MAX) * 6.2831855;
        lVar6 = *(long *)(this + 0x80);
        if (lVar6 == 0) {
          ComponentOutletBase::Connect(this_00,(Component *)this);
          lVar6 = *(long *)(this + 0x80);
        }
        lVar6 = (**(code **)(*(long *)(lVar6 + 0x78) + 0x18))();
        fVar8 = *(float *)(lVar6 + 0x80);
        *(undefined4 *)(lVar7 + 0x28) = 0;
        *(float *)(lVar7 + 0x2c) = (fVar10 * 30.0) / fVar8;
        fVar8 = *(float *)(this + 0xa0);
      } while (0.015 < fVar8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicSpellCastComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:144410-144415 (impl)
bool __thiscall
Caver::MagicSpellCastComponent::ImplementsInterface(MagicSpellCastComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::MagicSpellCastComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:144421-144429 (impl)
void __thiscall
Caver::MagicSpellCastComponent::RegisterInterfaces
          (MagicSpellCastComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::MagicSpellCastComponent::Interface()
// source: libswordigo_v1.4.12.so.c:144465-144469 (impl)
code * Caver::MagicSpellCastComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::MagicSpellCastComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231938-231942 (impl)
// address: 0x0024aab5
void Caver::Proto::MagicSpellCastComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MagicSpellCastComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231948-231955 (impl)
// address: 0x0024aab9
long Caver::Proto::MagicSpellCastComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MagicSpellCastComponent::MagicSpellCastComponent()
// source: libswordigo_v1.4.12.so.c:289897-289905 (impl)
// address: 0x0026db21
void __thiscall
Caver::Proto::MagicSpellCastComponent::MagicSpellCastComponent(MagicSpellCastComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MagicSpellCastComponent_007c9888;
  return;
}


// Caver::Proto::MagicSpellCastComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:289911-289917 (impl)
// address: 0x0026db3d
void __thiscall Caver::Proto::MagicSpellCastComponent::SharedCtor(MagicSpellCastComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::MagicSpellCastComponent::MergeFrom(Caver::Proto::MagicSpellCastComponent const&)
// source: libswordigo_v1.4.12.so.c:289940-289984 (impl)
// address: 0x0026db85
void __thiscall
Caver::Proto::MagicSpellCastComponent::MergeFrom
          (MagicSpellCastComponent *this,MagicSpellCastComponent *param_1)

{
  undefined4 uVar1;
  MagicSpellCastComponent MVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x607f);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  MVar2 = param_1[0x14];
  uVar5 = (uint)(byte)MVar2;
  if (MVar2 != (MagicSpellCastComponent)0x0) {
    if (((byte)MVar2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x14);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::MagicSpellCastComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:290003-290007 (impl)
// address: 0x0026dc35
void Caver::Proto::MagicSpellCastComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::MagicSpellCastComponent::Clear()
// source: libswordigo_v1.4.12.so.c:290055-290073 (impl)
// address: 0x0026dc95
void __thiscall Caver::Proto::MagicSpellCastComponent::Clear(MagicSpellCastComponent *this)

{
  if (this[0x14] != (MagicSpellCastComponent)0x0) {
                    // try { // try from 00434a18 to 00534a4b has its CatchHandler @ 00434a18
                    // catch() { ... } // from try @ 00434a18 with catch @ 00434a18
                    // catch() { ... } // from try @ 00434a64 with catch @ 00434a18
                    // catch() { ... } // from try @ 00434b1c with catch @ 00434a18
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



// Caver::Proto::MagicSpellCastComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::MagicSpellCastComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:290074-290189 (impl)
// address: 0x0026dca5
void __thiscall
Caver::Proto::MagicSpellCastComponent::MergePartialFromCodedStream
          (MagicSpellCastComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00434a4c:
  do {
                    // try { // try from 00434a4c to 00534a57 has its CatchHandler @ 00434afc
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00434a8c;
LAB_00434bb0:
      uVar5 = 1;
      goto LAB_00434bbc;
    }
                    // try { // try from 00434a60 to 00534a63 has its CatchHandler @ 00434a90
    uVar6 = (ulong)bVar1;
                    // try { // try from 00434a64 to 00534b0f has its CatchHandler @ 00434a18
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00434bb0;
LAB_00434a8c:
    iVar3 = (int)(uVar6 >> 3);
                    // catch() { ... } // from try @ 00434a60 with catch @ 00434a90
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00434ab4;
        goto LAB_00434b68;
      }
LAB_00434b04:
      if (((uint)uVar6 & 7) == 4) goto LAB_00434bb0;
                    // try { // try from 00434b10 to 00534b13 has its CatchHandler @ 00434b14
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
                    // catch() { ... } // from try @ 00434b10 with catch @ 00434b14
      if ((uVar4 & 1) == 0) {
LAB_00434bb8:
        uVar5 = 0;
        goto LAB_00434bbc;
      }
      goto LAB_00434a4c;
    }
    if ((uVar6 & 7) != 0) goto LAB_00434b04;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
                    // catch() { ... } // from try @ 00434a4c with catch @ 00434afc
    }
    else {
                    // try { // try from 00434b1c to 00534b27 has its CatchHandler @ 00434a18
                    // catch() { ... } // from try @ 00434b18 with catch @ 00434b24
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00434bb8;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00434ab4:
        if ((char)*pbVar8 < '\0') goto LAB_00434b68;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00434b68:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00434bb8;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00434bbc:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::MagicSpellCastComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MagicSpellCastComponent::CopyFrom(Caver::Proto::MagicSpellCastComponent const&)
// source: libswordigo_v1.4.12.so.c:290287-290317 (impl)
// address: 0x0026de59
void __thiscall
Caver::Proto::MagicSpellCastComponent::CopyFrom
          (MagicSpellCastComponent *this,MagicSpellCastComponent *param_1)

{
                    // catch() { ... } // from try @ 00434ccc with catch @ 00434cfc
  if (param_1 != this) {
                    // try { // try from 00434d10 to 00534d3f has its CatchHandler @ 00434d10
                    // catch() { ... } // from try @ 00434d10 with catch @ 00434d10
                    // catch() { ... } // from try @ 00434f38 with catch @ 00434d10
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::MagicSpellCastComponent::IsInitialized() const

undefined8 Caver::Proto::MagicSpellCastComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::MagicSpellCastComponent::Swap(Caver::Proto::MagicSpellCastComponent*)



// Caver::Proto::MagicSpellCastComponent::Swap(Caver::Proto::MagicSpellCastComponent*)
// source: libswordigo_v1.4.12.so.c:290318-290368 (impl)
// address: 0x0026de7f
void __thiscall
Caver::Proto::MagicSpellCastComponent::Swap
          (MagicSpellCastComponent *this,MagicSpellCastComponent *param_1)

{
  undefined4 uVar1;
  
                    // try { // try from 00434d40 to 00534d53 has its CatchHandler @ 00435320
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
                    // try { // try from 00434d60 to 00534d6b has its CatchHandler @ 004352b4
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::MagicSpellCastComponent::GetTypeName() const

void __thiscall Caver::Proto::MagicSpellCastComponent::GetTypeName(MagicSpellCastComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 00434d94 to 00534dcf has its CatchHandler @ 00435250
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::FireBreathComponent::FireBreathComponent()



