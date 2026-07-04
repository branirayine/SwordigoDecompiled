// Caver::DimensionObjectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99744-99752 (impl)
DimensionObjectComponent * Caver::DimensionObjectComponent::Create(void)

{
  DimensionObjectComponent *this;
  
  this = operator_new(0x70);
  DimensionObjectComponent(this);
  return this;
}


// Caver::DimensionObjectComponent::DimensionObjectComponent()
// source: libswordigo_v1.4.12.so.c:136543-136564 (impl)
// address: 0x00205485
void __thiscall
Caver::DimensionObjectComponent::DimensionObjectComponent(DimensionObjectComponent *this)

{
  DimensionObjectComponent *pDVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (DimensionObjectComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pDVar1 = this + 0x48;
  *(undefined8 *)pDVar1 = 0;
  *(undefined ***)this = &PTR__Component_007bfd50;
  *(undefined8 *)(this + 0x50) = 0;
  *(DimensionObjectComponent **)(this + 0x58) = pDVar1;
  *(DimensionObjectComponent **)(this + 0x60) = pDVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bfea8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bfe68;
  return;
}


// Caver::DimensionObjectComponent::InitWithComponent(Caver::DimensionObjectComponent const*)
// source: libswordigo_v1.4.12.so.c:136570-136578 (impl)
// address: 0x002054d5
void __thiscall
Caver::DimensionObjectComponent::InitWithComponent
          (DimensionObjectComponent *this,DimensionObjectComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::DimensionObjectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:136665-136670 (impl)
// address: 0x002054fd
void Caver::DimensionObjectComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::DimensionObjectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:136688-136695 (impl)
// address: 0x00205513
void Caver::DimensionObjectComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  Component::SetValueForBindedProperty((Component *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::DimensionObjectComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:136738-136819 (impl)
// address: 0x00205521
void __thiscall Caver::DimensionObjectComponent::Prepare(DimensionObjectComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SceneObjectGroup *pSVar5;
  long lVar6;
  int *piVar7;
  string *psVar8;
  undefined1 auStack_58 [8];
  long local_50;
  SceneObjectGroup *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  psVar8 = *(string **)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(&local_50,"dimension",auStack_58);
  Scene::GroupWithIdentifier(psVar8,SUB81(&local_50,0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if (local_48[0] == (SceneObjectGroup *)0x0) {
    pSVar5 = operator_new(0x50);
    SceneObjectGroup::SceneObjectGroup(pSVar5);
    *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
    if ((local_48[0] != (SceneObjectGroup *)0x0) &&
       (iVar1 = *(int *)(local_48[0] + 8), *(int *)(local_48[0] + 8) = iVar1 + -1, iVar1 + -1 == 0))
    {
      lVar6 = *(long *)local_48[0];
      local_48[0] = pSVar5;
      (**(code **)(lVar6 + 8))();
      pSVar5 = local_48[0];
    }
    local_48[0] = pSVar5;
    pSVar5 = local_48[0];
    FUN_00666bb8(&local_50,"dimension",auStack_58);
    SceneObjectGroup::SetIdentifier(pSVar5,(string *)&local_50);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_50 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    local_48[0][0x4a] = (SceneObjectGroup)0x0;
    local_48[0][0x48] = (SceneObjectGroup)0x1;
    Scene::AddGroup(*(Scene **)(*(long *)(this + 0x28) + 0x20),(intrusive_ptr *)local_48);
  }
  SceneObjectGroup::AddObject(local_48[0],*(SceneObject **)(this + 0x28));
  if ((local_48[0] != (SceneObjectGroup *)0x0) &&
     (iVar1 = *(int *)(local_48[0] + 8), *(int *)(local_48[0] + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_48[0] + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DimensionObjectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:136868-136872 (impl)
undefined8 Caver::DimensionObjectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::DimensionObjectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:136878-136883 (impl)
bool __thiscall
Caver::DimensionObjectComponent::ImplementsInterface(DimensionObjectComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::DimensionObjectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:136889-136897 (impl)
void __thiscall
Caver::DimensionObjectComponent::RegisterInterfaces
          (DimensionObjectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::DimensionObjectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:136923-136927 (impl)
code * Caver::DimensionObjectComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::DimensionObjectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232093-232097 (impl)
// address: 0x0024ac05
void Caver::Proto::DimensionObjectComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::DimensionObjectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:232103-232110 (impl)
// address: 0x0024ac09
long Caver::Proto::DimensionObjectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::DimensionObjectComponent::DimensionObjectComponent()
// source: libswordigo_v1.4.12.so.c:292992-292999 (impl)
// address: 0x0026f751
void __thiscall
Caver::Proto::DimensionObjectComponent::DimensionObjectComponent(DimensionObjectComponent *this)

{
  *(undefined ***)this = &PTR__DimensionObjectComponent_007c9b58;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::DimensionObjectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:293005-293010 (impl)
// address: 0x0026f769
void __thiscall Caver::Proto::DimensionObjectComponent::SharedCtor(DimensionObjectComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::DimensionObjectComponent::MergeFrom(Caver::Proto::DimensionObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:293033-293082 (impl)
// address: 0x0026f7a9
void __thiscall
Caver::Proto::DimensionObjectComponent::MergeFrom
          (DimensionObjectComponent *this,DimensionObjectComponent *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
                    // try { // try from 00437508 to 0053750f has its CatchHandler @ 00438118
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_48,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x6530);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_48,"CHECK failed: (&from) != (this): ");
                    // try { // try from 00437534 to 00537547 has its CatchHandler @ 004381e4
    google::protobuf::internal::LogFinisher::operator=(aLStack_50,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 00437558 to 00537563 has its CatchHandler @ 00438174
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::DimensionObjectComponent::~DimensionObjectComponent()

void __thiscall
Caver::Proto::DimensionObjectComponent::~DimensionObjectComponent(DimensionObjectComponent *this)

{
  *(undefined ***)this = &PTR__DimensionObjectComponent_007c9b58;
                    // try { // try from 0043758c to 00537593 has its CatchHandler @ 004380bc
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::DimensionObjectComponent::SharedDtor()



// Caver::Proto::DimensionObjectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:293083-293087 (impl)
// address: 0x0026f831
void Caver::Proto::DimensionObjectComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::DimensionObjectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:293136-293147 (impl)
// address: 0x0026f88d
void __thiscall Caver::Proto::DimensionObjectComponent::Clear(DimensionObjectComponent *this)

{
                    // try { // try from 0043760c to 00537617 has its CatchHandler @ 0043807c
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



// Caver::Proto::DimensionObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::DimensionObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:293148-293183 (impl)
// address: 0x0026f893
undefined8 __thiscall
Caver::Proto::DimensionObjectComponent::MergePartialFromCodedStream
          (DimensionObjectComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 00437638 to 0053763f has its CatchHandler @ 00437fe8
      uVar2 = (uint)*pbVar1;
      *(uint *)(param_1 + 0x20) = uVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar2 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar2;
                    // try { // try from 00437664 to 00537673 has its CatchHandler @ 004380bc
    }
    if (uVar2 == 0) {
      return 1;
    }
    if ((uVar2 & 7) == 4) {
      return 1;
    }
    uVar3 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar2);
  } while ((uVar3 & 1) != 0);
  return 0;
}



// Caver::Proto::DimensionObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::DimensionObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:293184-293222 (impl)
// const

void Caver::Proto::DimensionObjectComponent::SerializeWithCachedSizes(CodedOutputStream *param_1)

{
                    // try { // try from 00437694 to 005376a7 has its CatchHandler @ 004380b4
  return;
}



// Caver::Proto::DimensionObjectComponent::ByteSize() const

undefined8 __thiscall
Caver::Proto::DimensionObjectComponent::ByteSize(DimensionObjectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  return 0;
}



// Caver::Proto::DimensionObjectComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void __thiscall
Caver::Proto::DimensionObjectComponent::CheckTypeAndMergeFrom
          (DimensionObjectComponent *this,MessageLite *param_1)

{
  MergeFrom(this,(DimensionObjectComponent *)param_1);
  return;
}



// Caver::Proto::DimensionObjectComponent::CopyFrom(Caver::Proto::DimensionObjectComponent const&)



// Caver::Proto::DimensionObjectComponent::CopyFrom(Caver::Proto::DimensionObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:293223-293251 (impl)
// address: 0x0026f8e5
void __thiscall
Caver::Proto::DimensionObjectComponent::CopyFrom
          (DimensionObjectComponent *this,DimensionObjectComponent *param_1)

{
                    // try { // try from 004376b8 to 005376c3 has its CatchHandler @ 00438044
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 004376e4 to 005376eb has its CatchHandler @ 00437f8c
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::DimensionObjectComponent::IsInitialized() const

undefined8 Caver::Proto::DimensionObjectComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::DimensionObjectComponent::Swap(Caver::Proto::DimensionObjectComponent*)



// Caver::Proto::DimensionObjectComponent::Swap(Caver::Proto::DimensionObjectComponent*)
// source: libswordigo_v1.4.12.so.c:293252-293293 (impl)
// address: 0x0026f90b
void __thiscall
Caver::Proto::DimensionObjectComponent::Swap
          (DimensionObjectComponent *this,DimensionObjectComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
                    // try { // try from 00437710 to 0053771f has its CatchHandler @ 00437fe8
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::DimensionObjectComponent::GetTypeName() const

void __thiscall Caver::Proto::DimensionObjectComponent::GetTypeName(DimensionObjectComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00437740 to 00537753 has its CatchHandler @ 00437f88
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 00437764 to 0053776f has its CatchHandler @ 00437f4c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::DimensionSpellComponent::DimensionSpellComponent()



