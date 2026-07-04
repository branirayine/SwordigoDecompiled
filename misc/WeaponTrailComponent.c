// Caver::WeaponTrailComponent::Create()
// source: libswordigo_v1.4.12.so.c:99086-99094 (impl)
WeaponTrailComponent * Caver::WeaponTrailComponent::Create(void)

{
  WeaponTrailComponent *this;
  
  this = operator_new(0xd0);
  WeaponTrailComponent(this);
  return this;
}


// Caver::WeaponTrailComponent::Interface()
// source: libswordigo_v1.4.12.so.c:189918-189922 (impl)
code * Caver::WeaponTrailComponent::Interface(void)

{
  return Interface;
}


// Caver::WeaponTrailComponent::WeaponTrailComponent()
// source: libswordigo_v1.4.12.so.c:193692-193720 (impl)
// address: 0x0022cbd5
void __thiscall Caver::WeaponTrailComponent::WeaponTrailComponent(WeaponTrailComponent *this)

{
  WeaponTrailComponent *pWVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (WeaponTrailComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pWVar1 = this + 0x48;
  *(undefined8 *)pWVar1 = 0;
  *(undefined ***)this = &PTR__WeaponTrailComponent_007c57f0;
  *(undefined8 *)(this + 0x50) = 0;
  *(WeaponTrailComponent **)(this + 0x58) = pWVar1;
  *(WeaponTrailComponent **)(this + 0x60) = pWVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c5948;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c5908;
  WeaponTrail::WeaponTrail((WeaponTrail *)(this + 0x70));
  auVar2 = NEON_fmov(0x3f800000,4);
  *(long *)(this + 0xb8) = auVar2._8_8_;
  *(long *)(this + 0xb0) = auVar2._0_8_;
  *(long *)(this + 200) = auVar2._8_8_;
  *(long *)(this + 0xc0) = auVar2._0_8_;
  WeaponTrail::InitWithMaxSegments((WeaponTrail *)(this + 0x70),100);
  return;
}


// Caver::WeaponTrailComponent::InitWithComponent(Caver::WeaponTrailComponent const*)
// source: libswordigo_v1.4.12.so.c:193726-193773 (impl)
// address: 0x0022cc75
void __thiscall
Caver::WeaponTrailComponent::InitWithComponent
          (WeaponTrailComponent *this,WeaponTrailComponent *param_1)

{
  long lVar1;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  Color::FromFloatColor((Color *)(param_1 + 0xb0),extraout_x1);
  fVar2 = (float)NEON_ucvtf((uint)local_58);
  fVar3 = (float)NEON_ucvtf((uint)local_57);
  fVar4 = (float)NEON_ucvtf((uint)local_56);
  fVar5 = (float)NEON_ucvtf((uint)local_55);
  local_50 = (fVar2 / 255.0) * *(float *)(this + 0xc0);
  *(float *)(this + 0xb0) = fVar2 / 255.0;
  *(float *)(this + 0xb4) = fVar3 / 255.0;
  fStack_4c = (fVar3 / 255.0) * *(float *)(this + 0xc4);
  *(float *)(this + 0xb8) = fVar4 / 255.0;
  *(float *)(this + 0xbc) = fVar5 / 255.0;
  local_48 = (fVar4 / 255.0) * *(float *)(this + 200);
  fStack_44 = (fVar5 / 255.0) * *(float *)(this + 0xcc);
  Color::FromFloatColor((Color *)&local_50,extraout_x1_00);
  *(undefined4 *)(this + 0x78) = local_3c;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponTrailComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:193994-194004 (impl)
// address: 0x0022ce75
void __thiscall
Caver::WeaponTrailComponent::ValueForBindedProperty(WeaponTrailComponent *this,int param_1)

{
  if (param_1 != 0) {
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xb0),(FloatColor *)0x0);
  return;
}


// Caver::WeaponTrailComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:194026-194078 (impl)
// address: 0x0022ce95
void __thiscall
Caver::WeaponTrailComponent::SetValueForBindedProperty
          (WeaponTrailComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Color aCStack_58 [16];
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    BindingValue::FloatColorValue();
    Color::FromFloatColor(aCStack_58,extraout_x1);
    fVar2 = (float)NEON_ucvtf((uint)local_48);
    fVar3 = (float)NEON_ucvtf((uint)local_47);
    fVar4 = (float)NEON_ucvtf((uint)local_46);
    fVar5 = (float)NEON_ucvtf((uint)local_45);
    local_40 = (fVar2 / 255.0) * *(float *)(this + 0xc0);
    *(float *)(this + 0xb0) = fVar2 / 255.0;
    *(float *)(this + 0xb4) = fVar3 / 255.0;
    fStack_3c = (fVar3 / 255.0) * *(float *)(this + 0xc4);
    *(float *)(this + 0xb8) = fVar4 / 255.0;
    *(float *)(this + 0xbc) = fVar5 / 255.0;
    local_38 = (fVar4 / 255.0) * *(float *)(this + 200);
    fStack_34 = (fVar5 / 255.0) * *(float *)(this + 0xcc);
    Color::FromFloatColor((Color *)&local_40,extraout_x1_00);
    *(undefined4 *)(this + 0x78) = local_2c;
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponTrailComponent::ResetTrail()
// source: libswordigo_v1.4.12.so.c:194111-194117 (impl)
// address: 0x0022cf21
void __thiscall Caver::WeaponTrailComponent::ResetTrail(WeaponTrailComponent *this)

{
  WeaponTrail::Clear((WeaponTrail *)(this + 0x70));
  this[0x94] = (WeaponTrailComponent)0x0;
  return;
}


// Caver::WeaponTrailComponent::AddSegment(Caver::Vector3 const&, Caver::Vector3 const&, float)
// source: libswordigo_v1.4.12.so.c:194123-194130 (impl)
// address: 0x0022cf37
void __thiscall
Caver::WeaponTrailComponent::AddSegment
          (WeaponTrailComponent *this,Vector3 *param_1,Vector3 *param_2,float param_3)

{
  WeaponTrail::AddSegment((WeaponTrail *)(this + 0x70),param_1,param_2,param_3);
  return;
}


// Caver::WeaponTrailComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:194136-194141 (impl)
// address: 0x0022cf3d
void __thiscall Caver::WeaponTrailComponent::Update(WeaponTrailComponent *this,float param_1)

{
  WeaponTrail::Update((WeaponTrail *)(this + 0x70),param_1);
  return;
}


// Caver::WeaponTrailComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:194273-194278 (impl)
bool __thiscall
Caver::WeaponTrailComponent::ImplementsInterface(WeaponTrailComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::WeaponTrailComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:194284-194292 (impl)
void __thiscall
Caver::WeaponTrailComponent::RegisterInterfaces
          (WeaponTrailComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::WeaponTrailComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231630-231639 (impl)
// address: 0x0024a82d
void __thiscall
Caver::Proto::WeaponTrailComponent::InitAsDefaultInstance(WeaponTrailComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::WeaponTrailComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231645-231652 (impl)
// address: 0x0024a83d
long Caver::Proto::WeaponTrailComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::WeaponTrailComponent::WeaponTrailComponent()
// source: libswordigo_v1.4.12.so.c:281669-281677 (impl)
// address: 0x002688f5
void __thiscall Caver::Proto::WeaponTrailComponent::WeaponTrailComponent(WeaponTrailComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__WeaponTrailComponent_007c92e8;
  return;
}


// Caver::Proto::WeaponTrailComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:281683-281690 (impl)
// address: 0x0026890d
void __thiscall Caver::Proto::WeaponTrailComponent::SharedCtor(WeaponTrailComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::WeaponTrailComponent::MergeFrom(Caver::Proto::WeaponTrailComponent const&)
// source: libswordigo_v1.4.12.so.c:281714-281762 (impl)
// address: 0x00268951
void __thiscall
Caver::Proto::WeaponTrailComponent::MergeFrom
          (WeaponTrailComponent *this,WeaponTrailComponent *param_1)

{
  WeaponTrailComponent *pWVar1;
  WeaponTrailComponent WVar2;
  long lVar3;
  LogMessage *pLVar4;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x539d);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    WVar2 = param_1[0x18];
  }
  else {
    WVar2 = param_1[0x18];
  }
  if (((byte)WVar2 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x10) = this_00;
    }
    pWVar1 = default_instance_;
    if (*(long *)(param_1 + 0x10) != 0) {
      pWVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pWVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::WeaponTrailComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:281786-281850 (impl)
// address: 0x00268a61
void __thiscall Caver::Proto::WeaponTrailComponent::SharedDtor(WeaponTrailComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0042c840. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
                    // try { // try from 0042c844 to 0052c847 has its CatchHandler @ 0042c954
  return;
}



// Caver::Proto::WeaponTrailComponent::~WeaponTrailComponent()

void __thiscall
Caver::Proto::WeaponTrailComponent::~WeaponTrailComponent(WeaponTrailComponent *this)

{
  *(undefined ***)this = &PTR__WeaponTrailComponent_007c92e8;
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
                    // try { // try from 0042c890 to 0052c893 has its CatchHandler @ 0042c944
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::WeaponTrailComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::WeaponTrailComponent::SetCachedSize(WeaponTrailComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::WeaponTrailComponent::New() const

void Caver::Proto::WeaponTrailComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x20);
                    // try { // try from 0042c8ec to 0052c8ef has its CatchHandler @ 0042ca60
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *puVar1 = &PTR__WeaponTrailComponent_007c92e8;
  return;
}



// Caver::Proto::WeaponTrailComponent::Clear()



// Caver::Proto::WeaponTrailComponent::Clear()
// source: libswordigo_v1.4.12.so.c:281851-281866 (impl)
// address: 0x00268ac9
void __thiscall Caver::Proto::WeaponTrailComponent::Clear(WeaponTrailComponent *this)

{
  if ((((byte)this[0x18] & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0)) {
                    // try { // try from 0042c92c to 0052c92f has its CatchHandler @ 0042c9ec
    FloatColor::Clear(*(FloatColor **)(this + 0x10));
  }
                    // try { // try from 0042c930 to 0052c9a3 has its CatchHandler @ 0042c7cc
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::WeaponTrailComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::WeaponTrailComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:281867-281967 (impl)
// address: 0x00268ae9
void __thiscall
Caver::Proto::WeaponTrailComponent::MergePartialFromCodedStream
          (WeaponTrailComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  FloatColor *this_00;
  uint local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 0042c890 with catch @ 0042c944
                    // catch() { ... } // from try @ 0042c844 with catch @ 0042c954
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar2 = *pbVar1, (char)bVar2 < '\0'))) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_0042c998;
LAB_0042c9d0:
                    // try { // try from 0042c9d0 to 0052c9d3 has its CatchHandler @ 0042caa8
      this_00 = *(FloatColor **)(this + 0x10);
                    // catch() { ... } // from try @ 0042c9a4 with catch @ 0042c9d8
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (FloatColor *)0x0) {
        this_00 = operator_new(0x20);
                    // catch() { ... } // from try @ 0042c92c with catch @ 0042c9ec
        FloatColor::FloatColor(this_00);
                    // catch() { ... } // from try @ 0042c8bc with catch @ 0042c9f4
        *(FloatColor **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
                    // try { // try from 0042ca24 to 0052ca27 has its CatchHandler @ 0042ca44
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_0042ca30;
        goto LAB_0042caac;
      }
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_0042ca30:
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0042caac;
                    // catch() { ... } // from try @ 0042ca24 with catch @ 0042ca44
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
                    // catch() { ... } // from try @ 0042c8ec with catch @ 0042ca60
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042caac;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
                    // try { // try from 0042ca94 to 0052ca9f has its CatchHandler @ 0042caa8
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
                    // try { // try from 0042caa0 to 0052cab3 has its CatchHandler @ 0042c7cc
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
                    // catch() { ... } // from try @ 0042c9d0 with catch @ 0042caa8
                    // catch() { ... } // from try @ 0042ca94 with catch @ 0042caa8
LAB_0042cab8:
                    // try { // try from 0042cac4 to 0052cac7 has its CatchHandler @ 0042cad8
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
                    // try { // try from 0042cac8 to 0052caeb has its CatchHandler @ 0042cab4
                    // catch() { ... } // from try @ 0042cac4 with catch @ 0042cad8
        return;
      }
    }
    uVar4 = (uint)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 10) goto LAB_0042c9d0;
LAB_0042c998:
                    // try { // try from 0042c9a4 to 0052c9a7 has its CatchHandler @ 0042c9d8
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
                    // catch() { ... } // from try @ 0042cac8 with catch @ 0042cab4
      uVar7 = 1;
      goto LAB_0042cab8;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  } while ((uVar6 & 1) != 0);
LAB_0042caac:
  uVar7 = 0;
  goto LAB_0042cab8;
}



// Caver::Proto::WeaponTrailComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::WeaponTrailComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:282028-282035 (impl)
// address: 0x00268c75
void Caver::Proto::WeaponTrailComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  WeaponTrailComponent *in_x1;
  
  MergeFrom((WeaponTrailComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::WeaponTrailComponent::CopyFrom(Caver::Proto::WeaponTrailComponent const&)
// source: libswordigo_v1.4.12.so.c:282041-282052 (impl)
// address: 0x00268c79
void __thiscall
Caver::Proto::WeaponTrailComponent::CopyFrom
          (WeaponTrailComponent *this,WeaponTrailComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::WeaponTrailComponent::Swap(Caver::Proto::WeaponTrailComponent*)
// source: libswordigo_v1.4.12.so.c:282069-282118 (impl)
// address: 0x00268c9f
void __thiscall
Caver::Proto::WeaponTrailComponent::Swap(WeaponTrailComponent *this,WeaponTrailComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
                    // try { // try from 0042cc14 to 0052cc27 has its CatchHandler @ 0042cc4c
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
                    // try { // try from 0042cc28 to 0052cc4f has its CatchHandler @ 0042cbf8
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::WeaponTrailComponent::GetTypeName() const

void __thiscall Caver::Proto::WeaponTrailComponent::GetTypeName(WeaponTrailComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 0042cc14 with catch @ 0042cc4c
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042cd60 with catch @ 0042cc5c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042cf48 with catch @ 0042cc5c
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::PortalComponent::PortalComponent()



