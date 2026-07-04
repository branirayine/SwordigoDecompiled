// Caver::ParticleFieldComponent::Create()
// source: libswordigo_v1.4.12.so.c:99492-99500 (impl)
ParticleFieldComponent * Caver::ParticleFieldComponent::Create(void)

{
  ParticleFieldComponent *this;
  
  this = operator_new(0x78);
  ParticleFieldComponent(this);
  return this;
}


// Caver::ParticleFieldComponent::ParticleFieldComponent()
// source: libswordigo_v1.4.12.so.c:169063-169083 (impl)
// address: 0x0021be19
void __thiscall Caver::ParticleFieldComponent::ParticleFieldComponent(ParticleFieldComponent *this)

{
  ParticleFieldComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ParticleFieldComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)pPVar1 = 0;
  *(undefined ***)this = &PTR__Component_007c37f0;
  *(undefined8 *)(this + 0x50) = 0;
  *(ParticleFieldComponent **)(this + 0x58) = pPVar1;
  *(ParticleFieldComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3948;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3908;
  return;
}


// Caver::ParticleFieldComponent::InitWithComponent(Caver::ParticleFieldComponent const*)
// source: libswordigo_v1.4.12.so.c:169089-169097 (impl)
// address: 0x0021be69
void __thiscall
Caver::ParticleFieldComponent::InitWithComponent
          (ParticleFieldComponent *this,ParticleFieldComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::ParticleFieldComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:169184-169189 (impl)
// address: 0x0021be91
void Caver::ParticleFieldComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ParticleFieldComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:169207-169214 (impl)
// address: 0x0021bea7
void __thiscall
Caver::ParticleFieldComponent::SetValueForBindedProperty
          (ParticleFieldComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ParticleFieldComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:169234-169238 (impl)
// address: 0x0021beb1
int Caver::ParticleFieldComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ParticleFieldComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:169255-169259 (impl)
// address: 0x0021beb5
void Caver::ParticleFieldComponent::Update(float param_1)

{
  return;
}


// Caver::ParticleFieldComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:169329-169333 (impl)
undefined8 Caver::ParticleFieldComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ParticleFieldComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:169339-169344 (impl)
bool __thiscall
Caver::ParticleFieldComponent::ImplementsInterface(ParticleFieldComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ParticleFieldComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:169350-169358 (impl)
void __thiscall
Caver::ParticleFieldComponent::RegisterInterfaces
          (ParticleFieldComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ParticleFieldComponent::Interface()
// source: libswordigo_v1.4.12.so.c:169394-169398 (impl)
code * Caver::ParticleFieldComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ParticleFieldComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231201-231205 (impl)
// address: 0x0024a4a5
void Caver::Proto::ParticleFieldComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ParticleFieldComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231211-231218 (impl)
// address: 0x0024a4a9
long Caver::Proto::ParticleFieldComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ParticleFieldComponent::ParticleFieldComponent()
// source: libswordigo_v1.4.12.so.c:271183-271190 (impl)
// address: 0x00262be1
void __thiscall
Caver::Proto::ParticleFieldComponent::ParticleFieldComponent(ParticleFieldComponent *this)

{
  *(undefined ***)this = &PTR__ParticleFieldComponent_007c8a78;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ParticleFieldComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:271196-271201 (impl)
// address: 0x00262bf9
void __thiscall Caver::Proto::ParticleFieldComponent::SharedCtor(ParticleFieldComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ParticleFieldComponent::MergeFrom(Caver::Proto::ParticleFieldComponent const&)
// source: libswordigo_v1.4.12.so.c:271223-271250 (impl)
// address: 0x00262c39
void __thiscall
Caver::Proto::ParticleFieldComponent::MergeFrom
          (ParticleFieldComponent *this,ParticleFieldComponent *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_48,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x40fc);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_48,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_50,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::ParticleFieldComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:271269-271273 (impl)
// address: 0x00262cc1
void Caver::Proto::ParticleFieldComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ParticleFieldComponent::Clear()
// source: libswordigo_v1.4.12.so.c:271320-271325 (impl)
// address: 0x00262d1d
void __thiscall Caver::Proto::ParticleFieldComponent::Clear(ParticleFieldComponent *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


// Caver::Proto::ParticleFieldComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:271331-271370 (impl)
// address: 0x00262d23
undefined8 __thiscall
Caver::Proto::ParticleFieldComponent::MergePartialFromCodedStream
          (ParticleFieldComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  
  do {
                    // catch() { ... } // from try @ 004237f0 with catch @ 004237c0
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 004237dc to 005237ef has its CatchHandler @ 00423814
      uVar2 = (uint)*pbVar1;
      *(uint *)(param_1 + 0x20) = uVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
                    // try { // try from 004237f0 to 00523817 has its CatchHandler @ 004237c0
      uVar2 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar2;
    }
    if (uVar2 == 0) {
      return 1;
    }
    if ((uVar2 & 7) == 4) {
      return 1;
    }
                    // catch() { ... } // from try @ 004237dc with catch @ 00423814
                    // catch() { ... } // from try @ 004238ec with catch @ 00423818
                    // catch() { ... } // from try @ 0042399c with catch @ 00423818
    uVar3 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar2);
  } while ((uVar3 & 1) != 0);
  return 0;
}



// Caver::Proto::ParticleFieldComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ParticleFieldComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:271371-271377 (impl)
// const

void Caver::Proto::ParticleFieldComponent::SerializeWithCachedSizes(CodedOutputStream *param_1)

{
  return;
}


// Caver::Proto::ParticleFieldComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:271394-271401 (impl)
// address: 0x00262d71
void Caver::Proto::ParticleFieldComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ParticleFieldComponent *in_x1;
  
  MergeFrom((ParticleFieldComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ParticleFieldComponent::CopyFrom(Caver::Proto::ParticleFieldComponent const&)
// source: libswordigo_v1.4.12.so.c:271407-271434 (impl)
// address: 0x00262d75
void __thiscall
Caver::Proto::ParticleFieldComponent::CopyFrom
          (ParticleFieldComponent *this,ParticleFieldComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 00423870 to 0052387b has its CatchHandler @ 00423978
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::ParticleFieldComponent::IsInitialized() const

undefined8 Caver::Proto::ParticleFieldComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::ParticleFieldComponent::Swap(Caver::Proto::ParticleFieldComponent*)



// Caver::Proto::ParticleFieldComponent::Swap(Caver::Proto::ParticleFieldComponent*)
// source: libswordigo_v1.4.12.so.c:271435-271448 (impl)
// address: 0x00262d9b
void __thiscall
Caver::Proto::ParticleFieldComponent::Swap
          (ParticleFieldComponent *this,ParticleFieldComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


