// Caver::DimensionSpellComponent::Create()
// source: libswordigo_v1.4.12.so.c:99730-99738 (impl)
DimensionSpellComponent * Caver::DimensionSpellComponent::Create(void)

{
  DimensionSpellComponent *this;
  
  this = operator_new(0xc0);
  DimensionSpellComponent(this);
  return this;
}


// Caver::DimensionSpellComponent::DimensionSpellComponent()
// source: libswordigo_v1.4.12.so.c:136933-136942 (impl)
// address: 0x00205755
void __thiscall
Caver::DimensionSpellComponent::DimensionSpellComponent(DimensionSpellComponent *this)

{
  SpellComponent::SpellComponent((SpellComponent *)this);
  *(undefined ***)this = &PTR__SpellComponent_007bfef0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0068;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0028;
  return;
}


// Caver::DimensionSpellComponent::InitWithComponent(Caver::DimensionSpellComponent const*)
// source: libswordigo_v1.4.12.so.c:136948-136955 (impl)
// address: 0x00205779
void __thiscall
Caver::DimensionSpellComponent::InitWithComponent
          (DimensionSpellComponent *this,DimensionSpellComponent *param_1)

{
  SpellComponent::InitWithComponent((SpellComponent *)this,(SpellComponent *)param_1);
  return;
}


// Caver::DimensionSpellComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:137040-137047 (impl)
// address: 0x00205799
void Caver::DimensionSpellComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  SpellComponent::ValueForBindedProperty((SpellComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::DimensionSpellComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:137065-137073 (impl)
// address: 0x002057af
void Caver::DimensionSpellComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  SpellComponent::SetValueForBindedProperty
            ((SpellComponent *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::DimensionSpellComponent::Cast()
// source: libswordigo_v1.4.12.so.c:137116-137122 (impl)
// address: 0x002057c3
void __thiscall Caver::DimensionSpellComponent::Cast(DimensionSpellComponent *this)

{
  SpellComponent::Cast((SpellComponent *)this);
  this[0xb8] = (DimensionSpellComponent)0x1;
  return;
}


// Caver::DimensionSpellComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:137204-137209 (impl)
bool __thiscall
Caver::DimensionSpellComponent::ImplementsInterface(DimensionSpellComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == SpellComponent::Interface;
}


// Caver::DimensionSpellComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:137215-137224 (impl)
void __thiscall
Caver::DimensionSpellComponent::RegisterInterfaces
          (DimensionSpellComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)SpellComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::DimensionSpellComponent::Interface()
// source: libswordigo_v1.4.12.so.c:137280-137284 (impl)
code * Caver::DimensionSpellComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::DimensionSpellComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232116-232120 (impl)
// address: 0x0024ac35
void Caver::Proto::DimensionSpellComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::DimensionSpellComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:232126-232133 (impl)
// address: 0x0024ac39
long Caver::Proto::DimensionSpellComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::DimensionSpellComponent::DimensionSpellComponent()
// source: libswordigo_v1.4.12.so.c:293294-293301 (impl)
// address: 0x0026f959
void __thiscall
Caver::Proto::DimensionSpellComponent::DimensionSpellComponent(DimensionSpellComponent *this)

{
  *(undefined ***)this = &PTR__DimensionSpellComponent_007c9bd0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::DimensionSpellComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:293307-293312 (impl)
// address: 0x0026f971
void __thiscall Caver::Proto::DimensionSpellComponent::SharedCtor(DimensionSpellComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::DimensionSpellComponent::MergeFrom(Caver::Proto::DimensionSpellComponent const&)
// source: libswordigo_v1.4.12.so.c:293335-293383 (impl)
// address: 0x0026f9b1
void __thiscall
Caver::Proto::DimensionSpellComponent::MergeFrom
          (DimensionSpellComponent *this,DimensionSpellComponent *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004377ec to 005377ff has its CatchHandler @ 00437f84
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_48,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x65a5);
                    // try { // try from 00437810 to 0053781b has its CatchHandler @ 00437f14
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_48,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_50,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_48);
  }
                    // try { // try from 0043783c to 00537843 has its CatchHandler @ 00437e5c
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::DimensionSpellComponent::~DimensionSpellComponent()

void __thiscall
Caver::Proto::DimensionSpellComponent::~DimensionSpellComponent(DimensionSpellComponent *this)

{
  *(undefined ***)this = &PTR__DimensionSpellComponent_007c9bd0;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::DimensionSpellComponent::SharedDtor()



// Caver::Proto::DimensionSpellComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:293384-293388 (impl)
// address: 0x0026fa39
void Caver::Proto::DimensionSpellComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::DimensionSpellComponent::Clear()
// source: libswordigo_v1.4.12.so.c:293436-293441 (impl)
// address: 0x0026fa95
void __thiscall Caver::Proto::DimensionSpellComponent::Clear(DimensionSpellComponent *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


// Caver::Proto::DimensionSpellComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:293447-293482 (impl)
// address: 0x0026fa9b
undefined8 __thiscall
Caver::Proto::DimensionSpellComponent::MergePartialFromCodedStream
          (DimensionSpellComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      uVar2 = (uint)*pbVar1;
      *(uint *)(param_1 + 0x20) = uVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 0043793c to 00537977 has its CatchHandler @ 00437dc4
    }
    else {
      uVar2 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar2;
    }
    if (uVar2 == 0) {
      return 1;
    }
    if ((uVar2 & 7) == 4) {
      return 1;
    }
    uVar3 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar2);
  } while ((uVar3 & 1) != 0);
                    // try { // try from 00437978 to 005382c7 has its CatchHandler @ 004373ac
  return 0;
}



// Caver::Proto::DimensionSpellComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::DimensionSpellComponent::CopyFrom(Caver::Proto::DimensionSpellComponent const&)
// source: libswordigo_v1.4.12.so.c:293520-293531 (impl)
// address: 0x0026faed
void __thiscall
Caver::Proto::DimensionSpellComponent::CopyFrom
          (DimensionSpellComponent *this,DimensionSpellComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::DimensionSpellComponent::Swap(Caver::Proto::DimensionSpellComponent*)
// source: libswordigo_v1.4.12.so.c:293547-293560 (impl)
// address: 0x0026fb13
void __thiscall
Caver::Proto::DimensionSpellComponent::Swap
          (DimensionSpellComponent *this,DimensionSpellComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


