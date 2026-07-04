// Caver::SpawnPointComponent::SpawnPointComponent()
// source: libswordigo_v1.4.12.so.c:85868-85891 (impl)
// address: 0x001e2289
void __thiscall Caver::SpawnPointComponent::SpawnPointComponent(SpawnPointComponent *this)

{
  SpawnPointComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SpawnPointComponent)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__Component_007bb9b0;
  *(SpawnPointComponent **)(this + 0x60) = pSVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 1;
  *(undefined4 *)(this + 0x74) = 0;
  *(SpawnPointComponent **)(this + 0x58) = pSVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bbb08;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bbac8;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}


// Caver::SpawnPointComponent::InitWithComponent(Caver::SpawnPointComponent const*)
// source: libswordigo_v1.4.12.so.c:85897-85910 (impl)
// address: 0x001e22e9
void __thiscall
Caver::SpawnPointComponent::InitWithComponent
          (SpawnPointComponent *this,SpawnPointComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x70) = uVar1;
  return;
}


// Caver::SpawnPointComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:86285-86339 (impl)
// address: 0x001e2635
void __thiscall
Caver::SpawnPointComponent::ValueForBindedProperty(SpawnPointComponent *this,int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  char *pcVar6;
  string *psVar7;
  int *piVar8;
  string asStack_50 [8];
  long local_48 [2];
  long local_38;
  
  psVar7 = asStack_50;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if (param_1 == 1) {
    BindingValue::ValueWithVector3((BindingValue *)(this + 0x74),(Vector3 *)0x1);
  }
  else if (param_1 == 0) {
    uVar2 = *(uint *)(this + 0x70);
    pcVar6 = "ui_controls_left";
    if (-1 < (int)uVar2) {
      pcVar6 = "ui_controls_right";
    }
    FUN_00666bb8(local_48,pcVar6 + 0xc);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar2,(int)local_48,psVar7);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  else {
    Component::ValueForBindedProperty((int)this);
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SpawnPointComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:86357-86385 (impl)
// address: 0x001e26e1
void __thiscall
Caver::SpawnPointComponent::SetValueForBindedProperty
          (SpawnPointComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined4 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 1) {
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 0x74) = local_38;
    *(undefined4 *)(this + 0x7c) = local_30;
  }
  else if (param_1 == 0) {
    *(undefined4 *)(this + 0x70) = **(undefined4 **)(param_2 + 8);
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpawnPointComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:86426-86430 (impl)
// address: 0x001e275b
int Caver::SpawnPointComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::SpawnPointComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:86495-86499 (impl)
undefined8 Caver::SpawnPointComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SpawnPointComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:86515-86520 (impl)
bool __thiscall
Caver::SpawnPointComponent::ImplementsInterface(SpawnPointComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SpawnPointComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:86526-86533 (impl)
void __thiscall
Caver::SpawnPointComponent::RegisterInterfaces(SpawnPointComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SpawnPointComponent::Interface()
// source: libswordigo_v1.4.12.so.c:86559-86563 (impl)
code * Caver::SpawnPointComponent::Interface(void)

{
  return Interface;
}


// Caver::SpawnPointComponent::Create()
// source: libswordigo_v1.4.12.so.c:99534-99542 (impl)
SpawnPointComponent * Caver::SpawnPointComponent::Create(void)

{
  SpawnPointComponent *this;
  
  this = operator_new(0x80);
  SpawnPointComponent(this);
  return this;
}


// Caver::Proto::SpawnPointComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231681-231689 (impl)
// address: 0x0024a899
void __thiscall Caver::Proto::SpawnPointComponent::InitAsDefaultInstance(SpawnPointComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::SpawnPointComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231695-231702 (impl)
// address: 0x0024a8a9
long Caver::Proto::SpawnPointComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SpawnPointComponent::SpawnPointComponent()
// source: libswordigo_v1.4.12.so.c:282793-282801 (impl)
// address: 0x002693c1
void __thiscall Caver::Proto::SpawnPointComponent::SpawnPointComponent(SpawnPointComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__SpawnPointComponent_007c93d8;
  return;
}


// Caver::Proto::SpawnPointComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:282807-282814 (impl)
// address: 0x002693dd
void __thiscall Caver::Proto::SpawnPointComponent::SharedCtor(SpawnPointComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SpawnPointComponent::SpawnPointComponent(Caver::Proto::SpawnPointComponent const&)
// source: libswordigo_v1.4.12.so.c:282820-282831 (impl)
// address: 0x002693e9
void __thiscall
Caver::Proto::SpawnPointComponent::SpawnPointComponent
          (SpawnPointComponent *this,SpawnPointComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__SpawnPointComponent_007c93d8;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SpawnPointComponent::MergeFrom(Caver::Proto::SpawnPointComponent const&)
// source: libswordigo_v1.4.12.so.c:282837-282895 (impl)
// address: 0x00269425
void __thiscall
Caver::Proto::SpawnPointComponent::MergeFrom(SpawnPointComponent *this,SpawnPointComponent *param_1)

{
  SpawnPointComponent *pSVar1;
  undefined4 uVar2;
  SpawnPointComponent SVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector3 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x557c);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar3 = param_1[0x18];
  }
  else {
    SVar3 = param_1[0x18];
  }
  if (SVar3 != (SpawnPointComponent)0x0) {
    uVar6 = (uint)(byte)SVar3;
    if (((byte)SVar3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x18);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      this_00 = *(Vector3 **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      if (this_00 == (Vector3 *)0x0) {
        this_00 = operator_new(0x20);
        Vector3::Vector3(this_00);
        *(Vector3 **)(this + 0x10) = this_00;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pSVar1 = param_1;
      }
      Vector3::MergeFrom(this_00,*(Vector3 **)(pSVar1 + 0x10));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SpawnPointComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:282916-282926 (impl)
// address: 0x00269549
void __thiscall Caver::Proto::SpawnPointComponent::SharedDtor(SpawnPointComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0042d9c0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::SpawnPointComponent::Clear()
// source: libswordigo_v1.4.12.so.c:282980-282990 (impl)
// address: 0x002695b1
void __thiscall Caver::Proto::SpawnPointComponent::Clear(SpawnPointComponent *this)

{
  if (((this[0x18] != (SpawnPointComponent)0x0) &&
      (*(undefined4 *)(this + 0xc) = 0, ((byte)this[0x18] >> 1 & 1) != 0)) &&
     (*(Vector3 **)(this + 0x10) != (Vector3 *)0x0)) {
    Vector3::Clear(*(Vector3 **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SpawnPointComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:282996-283122 (impl)
// address: 0x002695d1
void __thiscall
Caver::Proto::SpawnPointComponent::MergePartialFromCodedStream
          (SpawnPointComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  Vector3 *this_00;
  uint local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 0042d554 with catch @ 0042dadc
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_0042daf0:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = uVar5 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar5;
      if ((int)uVar5 != 0) goto LAB_0042db30;
LAB_0042dcc0:
      uVar6 = 1;
      goto LAB_0042dccc;
    }
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // catch() { ... } // from try @ 0042d530 with catch @ 0042db14
    if (bVar2 == 0) goto LAB_0042dcc0;
LAB_0042db30:
    iVar4 = (int)(uVar8 >> 3);
    uVar7 = (uint)uVar8;
    if (iVar4 != 1) {
      if ((iVar4 == 2) && ((uVar7 & 7) == 2)) {
        uVar7 = *(uint *)(this + 0x18);
        goto LAB_0042dbe8;
      }
LAB_0042db8c:
      if ((uVar7 & 7) == 4) goto LAB_0042dcc0;
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar7);
      if ((uVar5 & 1) == 0) {
LAB_0042dcc8:
        uVar6 = 0;
        goto LAB_0042dccc;
      }
      goto LAB_0042daf0;
    }
    if ((uVar8 & 7) != 0) goto LAB_0042db8c;
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((pbVar1 < pbVar9) && (-1 < (char)*pbVar1)) {
                    // catch() { ... } // from try @ 0042d4a8 with catch @ 0042db74
      pbVar10 = pbVar1 + 1;
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar10;
    }
    else {
                    // catch() { ... } // from try @ 0042d484 with catch @ 0042dbac
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
                    // catch() { ... } // from try @ 0042d428 with catch @ 0042dbb0
      if ((uVar5 & 1) == 0) goto LAB_0042dcc8;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_4c;
    uVar7 = *(uint *)(this + 0x18) | 1;
    *(uint *)(this + 0x18) = uVar7;
    if ((pbVar10 < pbVar9) && (*pbVar10 == 0x12)) {
      *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_0042dbe8:
      this_00 = *(Vector3 **)(this + 0x10);
      *(uint *)(this + 0x18) = uVar7 | 2;
      if (this_00 == (Vector3 *)0x0) {
        this_00 = operator_new(0x20);
        Vector3::Vector3(this_00);
        *(Vector3 **)(this + 0x10) = this_00;
      }
                    // catch() { ... } // from try @ 0042d3fc with catch @ 0042dc0c
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
        local_4c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar5 & 1) == 0) goto LAB_0042dcc8;
      }
                    // catch() { ... } // from try @ 0042d3d8 with catch @ 0042dc44
      iVar4 = *(int *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 0042d37c with catch @ 0042dc48
      *(int *)(param_1 + 0x38) = iVar4 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_0042dcc8;
      iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar5 = Vector3::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar5 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042dcc8;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
                    // catch() { ... } // from try @ 0042d348 with catch @ 0042dca4
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0042dccc:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
                    // catch() { ... } // from try @ 0042d324 with catch @ 0042dcdc
                    // catch() { ... } // from try @ 0042d2c0 with catch @ 0042dce0
        return;
      }
    }
  } while( true );
}


// Caver::Proto::SpawnPointComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:283127-283153 (impl)
// const

void __thiscall
Caver::Proto::SpawnPointComponent::SerializeWithCachedSizes
          (SpawnPointComponent *this,CodedOutputStream *param_1)

{
  SpawnPointComponent *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x18);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x18);
  }
  if ((uVar2 >> 1 & 1) == 0) {
                    // catch() { ... } // from try @ 0042d290 with catch @ 0042dd44
    return;
  }
  pSVar1 = default_instance_;
  if (*(long *)(this + 0x10) != 0) {
    pSVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (2,*(MessageLite **)(pSVar1 + 0x10),param_1);
  return;
}


// Caver::Proto::SpawnPointComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:283218-283225 (impl)
// address: 0x0026981d
void Caver::Proto::SpawnPointComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SpawnPointComponent *in_x1;
  
  MergeFrom((SpawnPointComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SpawnPointComponent::CopyFrom(Caver::Proto::SpawnPointComponent const&)
// source: libswordigo_v1.4.12.so.c:283231-283258 (impl)
// address: 0x00269821
void __thiscall
Caver::Proto::SpawnPointComponent::CopyFrom(SpawnPointComponent *this,SpawnPointComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 0042de74 to 0052de7b has its CatchHandler @ 0042dfa8
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 0042de7c to 0052deef has its CatchHandler @ 0042de24
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::SpawnPointComponent::IsInitialized() const

undefined8 Caver::Proto::SpawnPointComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::SpawnPointComponent::Swap(Caver::Proto::SpawnPointComponent*)



// Caver::Proto::SpawnPointComponent::Swap(Caver::Proto::SpawnPointComponent*)
// source: libswordigo_v1.4.12.so.c:283259-283281 (impl)
// address: 0x00269847
void __thiscall
Caver::Proto::SpawnPointComponent::Swap(SpawnPointComponent *this,SpawnPointComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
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


