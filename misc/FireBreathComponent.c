// Caver::FireBreathComponent::Create()
// source: libswordigo_v1.4.12.so.c:99800-99808 (impl)
FireBreathComponent * Caver::FireBreathComponent::Create(void)

{
  FireBreathComponent *this;
  
  this = operator_new(0x108);
  FireBreathComponent(this);
  return this;
}


// Caver::FireBreathComponent::FireBreathComponent()
// source: libswordigo_v1.4.12.so.c:137302-137372 (impl)
// address: 0x002059cd
void __thiscall Caver::FireBreathComponent::FireBreathComponent(FireBreathComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  SpellComponent::SpellComponent((SpellComponent *)this);
  *(undefined ***)this = &PTR__FireBreathComponent_007c00b0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0228;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c01e8;
  *(undefined ***)(this + 0xc0) = &PTR_Interface_007c0268;
  auVar6 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined ***)(this + 0xd8) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(long *)(this + 0xf8) = auVar6._8_8_;
  *(long *)(this + 0xf0) = auVar6._0_8_;
  *(undefined4 *)(this + 0x100) = 0;
  FUN_00666bb8(local_58,"particleEmitter",auStack_60);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_58,(ComponentOutletBase *)(this + 0xc0),true);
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
  FUN_00666bb8(local_58,"swooshSound",auStack_60);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_58,(ComponentOutletBase *)(this + 0xd8),true);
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


// Caver::FireBreathComponent::InitWithComponent(Caver::FireBreathComponent const*)
// source: libswordigo_v1.4.12.so.c:137378-137392 (impl)
// address: 0x00205b7d
void __thiscall
Caver::FireBreathComponent::InitWithComponent
          (FireBreathComponent *this,FireBreathComponent *param_1)

{
  undefined8 uVar1;
  
  SpellComponent::InitWithComponent((SpellComponent *)this,(SpellComponent *)param_1);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  uVar1 = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(this + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar1;
  return;
}


// Caver::FireBreathComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:137650-137660 (impl)
// address: 0x00205dbd
void __thiscall
Caver::FireBreathComponent::ValueForBindedProperty(FireBreathComponent *this,int param_1)

{
  if (param_1 == 0x66) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xf0),(FloatColor *)0x66);
    return;
  }
  SpellComponent::ValueForBindedProperty((SpellComponent *)this,param_1);
  return;
}


// Caver::FireBreathComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:137682-137707 (impl)
// address: 0x00205de1
void __thiscall
Caver::FireBreathComponent::SetValueForBindedProperty
          (FireBreathComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0x66) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xf8) = uStack_30;
    *(undefined8 *)(this + 0xf0) = local_38;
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


// Caver::FireBreathComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:137768-137773 (impl)
// address: 0x00205e5d
void Caver::FireBreathComponent::Prepare(void)

{
  SpellComponent::Prepare();
  return;
}


// Caver::FireBreathComponent::StartChanneling()
// source: libswordigo_v1.4.12.so.c:137779-137783 (impl)
// address: 0x00205e61
void Caver::FireBreathComponent::StartChanneling(void)

{
  return;
}


// Caver::FireBreathComponent::StopChanneling()
// source: libswordigo_v1.4.12.so.c:137789-137794 (impl)
// address: 0x00205e63
void __thiscall Caver::FireBreathComponent::StopChanneling(FireBreathComponent *this)

{
  *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  return;
}


// Caver::FireBreathComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:137800-137880 (impl)
// address: 0x00205e71
void Caver::FireBreathComponent::Update(float param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  Component *in_x0;
  ParticleEmitterComponent *this;
  SoundEffectComponent *pSVar4;
  ulong uVar5;
  FloatColor *in_x1;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  ParticleEmitterComponent *this_00;
  float fVar6;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  Color aCStack_90 [8];
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(in_x0 + 0xd0) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0xc0),in_x0), in_x1 = extraout_x1
     , *(long *)(in_x0 + 0xd0) != 0)) {
    fVar6 = *(float *)(in_x0 + 0x100) + param_1;
    *(float *)(in_x0 + 0x100) = fVar6;
    if (0.05 < fVar6) {
      do {
        *(float *)(in_x0 + 0x100) = fVar6 + -0.05;
        Color::FromFloatColor((Color *)(in_x0 + 0xf0),in_x1);
        this_00 = *(ParticleEmitterComponent **)(in_x0 + 0xd0);
        this = this_00;
        if (this_00 == (ParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0xc0),in_x0);
          this_00 = *(ParticleEmitterComponent **)(in_x0 + 0xd0);
          this = this_00;
          if (this_00 == (ParticleEmitterComponent *)0x0) {
            ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0xc0),in_x0);
            this = *(ParticleEmitterComponent **)(in_x0 + 0xd0);
          }
        }
        iVar2 = ParticleEmitterComponent::RandomParticleType(this);
        local_a0 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x70);
        local_98 = *(undefined4 *)(*(long *)(in_x0 + 0x28) + 0x78);
        local_b0 = CONCAT44((float)((ulong)*(undefined8 *)(in_x0 + 0x84) >> 0x20) * 300.0,
                            (float)*(undefined8 *)(in_x0 + 0x84) * 300.0);
        local_a8 = *(float *)(in_x0 + 0x8c) * 300.0;
        iVar3 = fastrandom();
        ParticleEmitterComponent::AddParticle
                  (this_00,iVar2,(Vector3 *)&local_a0,(Vector3 *)&local_b0,
                   ((float)iVar3 / (float)FASTRANDOM_MAX) * 6.2831855,aCStack_90,0.5);
        fVar6 = *(float *)(in_x0 + 0x100);
        in_x1 = extraout_x1_00;
      } while (0.05 < fVar6);
    }
  }
  pSVar4 = *(SoundEffectComponent **)(in_x0 + 0xe8);
  if (pSVar4 == (SoundEffectComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0xd8),in_x0);
    pSVar4 = *(SoundEffectComponent **)(in_x0 + 0xe8);
    if (pSVar4 == (SoundEffectComponent *)0x0) goto LAB_00382d2c;
  }
  uVar5 = SoundEffectComponent::IsPlaying(pSVar4);
  if ((uVar5 & 1) == 0) {
    pSVar4 = *(SoundEffectComponent **)(in_x0 + 0xe8);
    if (pSVar4 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0xd8),in_x0);
      pSVar4 = *(SoundEffectComponent **)(in_x0 + 0xe8);
    }
    SoundEffectComponent::Play(pSVar4);
  }
LAB_00382d2c:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::FireBreathComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:137978-137983 (impl)
bool __thiscall
Caver::FireBreathComponent::ImplementsInterface(FireBreathComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == SpellComponent::Interface;
}


// Caver::FireBreathComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:137989-137997 (impl)
void __thiscall
Caver::FireBreathComponent::RegisterInterfaces(FireBreathComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)SpellComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::FireBreathComponent::ShouldChannel()
// source: libswordigo_v1.4.12.so.c:138033-138037 (impl)
undefined8 Caver::FireBreathComponent::ShouldChannel(void)

{
  return 1;
}


// Caver::FireBreathComponent::Interface()
// source: libswordigo_v1.4.12.so.c:138105-138109 (impl)
code * Caver::FireBreathComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::FireBreathComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231961-231969 (impl)
// address: 0x0024aae5
void __thiscall Caver::Proto::FireBreathComponent::InitAsDefaultInstance(FireBreathComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::FireBreathComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231975-231982 (impl)
// address: 0x0024aaf5
long Caver::Proto::FireBreathComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::FireBreathComponent::FireBreathComponent()
// source: libswordigo_v1.4.12.so.c:290369-290384 (impl)
// address: 0x0026dee9
void __thiscall Caver::Proto::FireBreathComponent::FireBreathComponent(FireBreathComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
                    // try { // try from 00434df8 to 00534e0b has its CatchHandler @ 0043524c
  *(undefined ***)this = &PTR__FireBreathComponent_007c9900;
  *(undefined8 *)(this + 8) = 0;
  return;
}



// Caver::Proto::FireBreathComponent::SharedCtor()



// Caver::Proto::FireBreathComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:290385-290393 (impl)
// address: 0x0026df0d
void __thiscall Caver::Proto::FireBreathComponent::SharedCtor(FireBreathComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::FireBreathComponent::FireBreathComponent(Caver::Proto::FireBreathComponent const&)
// source: libswordigo_v1.4.12.so.c:290399-290418 (impl)
// address: 0x0026df1d
void __thiscall
Caver::Proto::FireBreathComponent::FireBreathComponent
          (FireBreathComponent *this,FireBreathComponent *param_1)

{
                    // try { // try from 00434e1c to 00534e27 has its CatchHandler @ 00435214
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__FireBreathComponent_007c9900;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  MergeFrom(this,param_1);
                    // try { // try from 00434e48 to 00534e83 has its CatchHandler @ 004351b8
  return;
}



// Caver::Proto::FireBreathComponent::MergeFrom(Caver::Proto::FireBreathComponent const&)



// Caver::Proto::FireBreathComponent::MergeFrom(Caver::Proto::FireBreathComponent const&)
// source: libswordigo_v1.4.12.so.c:290419-290511 (impl)
// address: 0x0026df5d
void __thiscall
Caver::Proto::FireBreathComponent::MergeFrom(FireBreathComponent *this,FireBreathComponent *param_1)

{
  FireBreathComponent *pFVar1;
  undefined4 uVar2;
  FireBreathComponent FVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x6168);
                    // try { // try from 00434ec8 to 00534ed3 has its CatchHandler @ 0043517c
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    FVar3 = param_1[0x20];
  }
  else {
    FVar3 = param_1[0x20];
  }
  if (FVar3 == (FireBreathComponent)0x0) goto LAB_00434f7c;
  uVar6 = (uint)(byte)FVar3;
  if (((byte)FVar3 & 1) == 0) {
                    // try { // try from 00434ea4 to 00534eb7 has its CatchHandler @ 004351b4
    if (((byte)FVar3 >> 1 & 1) != 0) {
LAB_00434f14:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
                    // try { // try from 00434efc to 00534f37 has its CatchHandler @ 00435120
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00434f14;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x18);
                    // try { // try from 00434f38 to 00535323 has its CatchHandler @ 00434d10
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x18) = this_00;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pFVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pFVar1 + 0x18));
  }
LAB_00434f7c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::FireBreathComponent::~FireBreathComponent()

void __thiscall Caver::Proto::FireBreathComponent::~FireBreathComponent(FireBreathComponent *this)

{
  *(undefined ***)this = &PTR__FireBreathComponent_007c9900;
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::FireBreathComponent::SharedDtor()



// Caver::Proto::FireBreathComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:290512-290522 (impl)
// address: 0x0026e095
void __thiscall Caver::Proto::FireBreathComponent::SharedDtor(FireBreathComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00435064. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::FireBreathComponent::Clear()
// source: libswordigo_v1.4.12.so.c:290575-290588 (impl)
// address: 0x0026e105
void __thiscall Caver::Proto::FireBreathComponent::Clear(FireBreathComponent *this)

{
  if (this[0x20] != (FireBreathComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)this[0x20] >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0))
    {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::FireBreathComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:290594-290744 (impl)
// address: 0x0026e129
void __thiscall
Caver::Proto::FireBreathComponent::MergePartialFromCodedStream
          (FireBreathComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  FloatColor *this_00;
  uint local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 00434ec8 with catch @ 0043517c
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_00435198:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar1 = *pbVar10, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_004351d8;
LAB_004353ec:
      uVar5 = 1;
      goto LAB_004353f8;
    }
    uVar7 = (ulong)bVar1;
                    // catch() { ... } // from try @ 00434ea4 with catch @ 004351b4
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
                    // catch() { ... } // from try @ 00434e48 with catch @ 004351b8
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_004353ec;
LAB_004351d8:
    iVar3 = (int)(uVar7 >> 3);
    uVar6 = (uint)uVar7;
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if ((uVar7 & 7) != 0) goto LAB_0043526c;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00434e1c with catch @ 00435214
        if (pbVar9 < pbVar8) goto LAB_0043521c;
        goto LAB_004352d0;
      }
      if ((iVar3 == 3) && ((uVar6 & 7) == 2)) {
        uVar6 = *(uint *)(this + 0x20);
        goto LAB_00435314;
      }
LAB_0043526c:
      if ((uVar6 & 7) == 4) goto LAB_004353ec;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
      if ((uVar4 & 1) == 0) {
LAB_004353f4:
        uVar5 = 0;
        goto LAB_004353f8;
      }
      goto LAB_00435198;
    }
    if ((uVar7 & 7) != 0) goto LAB_0043526c;
    pbVar10 = *(byte **)(param_1 + 8);
    pbVar8 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00434df8 with catch @ 0043524c
                    // catch() { ... } // from try @ 00434d94 with catch @ 00435250
    if ((pbVar10 < pbVar8) && (-1 < (char)*pbVar10)) {
      pbVar9 = pbVar10 + 1;
      local_4c = (uint)*pbVar10;
      *(byte **)(param_1 + 8) = pbVar9;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar4 & 1) == 0) goto LAB_004353f4;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_4c;
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
                    // catch() { ... } // from try @ 00434d60 with catch @ 004352b4
    if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
      pbVar9 = pbVar9 + 1;
      *(byte **)(param_1 + 8) = pbVar9;
      if (pbVar9 < pbVar8) {
LAB_0043521c:
        if ((char)*pbVar9 < '\0') goto LAB_004352d0;
        pbVar10 = pbVar9 + 1;
        local_4c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar10;
      }
      else {
LAB_004352d0:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar4 & 1) == 0) goto LAB_004353f4;
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_4c;
      uVar6 = *(uint *)(this + 0x20) | 2;
      *(uint *)(this + 0x20) = uVar6;
      if ((pbVar10 < pbVar8) && (*pbVar10 == 0x1a)) {
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00435314:
        this_00 = *(FloatColor **)(this + 0x18);
        *(uint *)(this + 0x20) = uVar6 | 4;
                    // catch() { ... } // from try @ 00434d40 with catch @ 00435320
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x18) = this_00;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar4 & 1) == 0) goto LAB_004353f4;
        }
        iVar3 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar3 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar3) goto LAB_004353f4;
        iVar3 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
        uVar4 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar4 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004353f4;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar3);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_004353f8:
          if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
    }
  } while( true );
}


// Caver::Proto::FireBreathComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:290866-290873 (impl)
// address: 0x0026e401
void Caver::Proto::FireBreathComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  FireBreathComponent *in_x1;
  
  MergeFrom((FireBreathComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::FireBreathComponent::CopyFrom(Caver::Proto::FireBreathComponent const&)
// source: libswordigo_v1.4.12.so.c:290879-290906 (impl)
// address: 0x0026e405
void __thiscall
Caver::Proto::FireBreathComponent::CopyFrom(FireBreathComponent *this,FireBreathComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 004355e8 to 005355ef has its CatchHandler @ 0043567c
                    // try { // try from 004355f0 to 0053569f has its CatchHandler @ 004354e4
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::FireBreathComponent::IsInitialized() const

undefined8 Caver::Proto::FireBreathComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::FireBreathComponent::Swap(Caver::Proto::FireBreathComponent*)



// Caver::Proto::FireBreathComponent::Swap(Caver::Proto::FireBreathComponent*)
// source: libswordigo_v1.4.12.so.c:290907-290932 (impl)
// address: 0x0026e42b
void __thiscall
Caver::Proto::FireBreathComponent::Swap(FireBreathComponent *this,FireBreathComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


