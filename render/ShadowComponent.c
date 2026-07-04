// Caver::ShadowComponent::ShadowComponent()
// source: libswordigo_v1.4.12.so.c:81370-81401 (impl)
// address: 0x001df3d9
void __thiscall Caver::ShadowComponent::ShadowComponent(ShadowComponent *this)

{
  ShadowComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (ShadowComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  pSVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pSVar1 = 0;
  this[0x78] = (ShadowComponent)0x1;
  *(undefined ***)this = &PTR__ShadowComponent_007bb270;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  this[0xbc] = (ShadowComponent)0x0;
  *(undefined8 *)(this + 0xac) = 0;
  *(ShadowComponent **)(this + 0x58) = pSVar1;
  *(ShadowComponent **)(this + 0x60) = pSVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb3c8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bb388;
  *(undefined8 *)(this + 0xb4) = 0;
  return;
}


// Caver::ShadowComponent::InitWithComponent(Caver::ShadowComponent const*)
// source: libswordigo_v1.4.12.so.c:81407-81420 (impl)
// address: 0x001df451
void __thiscall
Caver::ShadowComponent::InitWithComponent(ShadowComponent *this,ShadowComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  return;
}


// Caver::ShadowComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:81700-81717 (impl)
// address: 0x001df6ad
void __thiscall Caver::ShadowComponent::ValueForBindedProperty(ShadowComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithVector3((BindingValue *)(this + 0x84),(Vector3 *)0x2);
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 0) {
      BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x7c));
      return;
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x80));
  return;
}


// Caver::ShadowComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:81749-81780 (impl)
// address: 0x001df6e5
void __thiscall
Caver::ShadowComponent::SetValueForBindedProperty
          (ShadowComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined4 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 2) {
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 0x84) = local_38;
    *(undefined4 *)(this + 0x8c) = local_30;
  }
  else if (param_1 == 1) {
    *(undefined4 *)(this + 0x80) = **(undefined4 **)(param_2 + 8);
  }
  else if (param_1 == 0) {
    *(undefined4 *)(this + 0x7c) = **(undefined4 **)(param_2 + 8);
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


// Caver::ShadowComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:81824-81828 (impl)
// address: 0x001df76b
int Caver::ShadowComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ShadowComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:81845-81911 (impl)
// address: 0x001df771
void __thiscall Caver::ShadowComponent::Prepare(ShadowComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  string *psVar7;
  int *piVar8;
  undefined1 auStack_58 [8];
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 0xa8) = 0x43160000;
  lVar5 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ModelComponent::Interface);
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x70);
  *(long *)(this + 0x70) = lVar5;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_50,"shadow",auStack_58);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_50,0));
  if (local_48 != (long *)0x0) {
    *(int *)(local_48 + 1) = (int)local_48[1] + 1;
  }
  plVar6 = *(long **)(this + 0xd8);
  *(long **)(this + 0xd8) = local_48;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShadowComponent::UpdateShadowBounds()
// source: libswordigo_v1.4.12.so.c:81917-81952 (impl)
// address: 0x001df85d
void __thiscall Caver::ShadowComponent::UpdateShadowBounds(ShadowComponent *this)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Matrix4 aMStack_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x70) + 0xe0))(aMStack_98);
  SceneObject::WorldMatrix();
  Rectangle::TransformedRectangle(aMStack_98);
  *(undefined8 *)(this + 0x98) = uStack_80;
  *(undefined8 *)(this + 0x90) = local_88;
  fVar3 = *(float *)(*(long *)(this + 0x28) + 0x78);
  fVar2 = (float)(**(code **)(**(long **)(this + 0x70) + 0xe8))();
  *(float *)(this + 0xa0) = fVar3 + fVar2 * *(float *)(*(long *)(this + 0x28) + 0x8c);
  fVar4 = *(float *)(*(long *)(this + 0x28) + 0x78);
  fVar2 = (float)(**(code **)(**(long **)(this + 0x70) + 0xf0))();
  fVar3 = *(float *)(*(long *)(this + 0x28) + 0x8c);
  *(float *)(this + 0xb0) = *(float *)(this + 0x94) - *(float *)(this + 0xa8);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0x90);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0x98);
  *(float *)(this + 0xb8) = *(float *)(this + 0xa8) + *(float *)(this + 0x9c) * 0.5;
  *(float *)(this + 0xa4) = fVar4 + fVar2 * fVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShadowComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:82532-82536 (impl)
ShadowComponent __thiscall Caver::ShadowComponent::ShouldSave(ShadowComponent *this)

{
  return this[0x78];
}


// Caver::ShadowComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:82542-82546 (impl)
bool __thiscall Caver::ShadowComponent::ImplementsInterface(ShadowComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ShadowComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:82552-82559 (impl)
void __thiscall
Caver::ShadowComponent::RegisterInterfaces(ShadowComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ShadowComponent::Interface()
// source: libswordigo_v1.4.12.so.c:82585-82589 (impl)
code * Caver::ShadowComponent::Interface(void)

{
  return Interface;
}


// Caver::ShadowComponent::Create()
// source: libswordigo_v1.4.12.so.c:98872-98880 (impl)
ShadowComponent * Caver::ShadowComponent::Create(void)

{
  ShadowComponent *this;
  
  this = operator_new(0xe0);
  ShadowComponent(this);
  return this;
}


// Caver::Proto::ShadowComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230490-230498 (impl)
// address: 0x00249ec5
void __thiscall Caver::Proto::ShadowComponent::InitAsDefaultInstance(ShadowComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::ShadowComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230504-230511 (impl)
// address: 0x00249ed5
long Caver::Proto::ShadowComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ShadowComponent::ShadowComponent()
// source: libswordigo_v1.4.12.so.c:250444-250454 (impl)
// address: 0x00257955
void __thiscall Caver::Proto::ShadowComponent::ShadowComponent(ShadowComponent *this)

{
                    // catch() { ... } // from try @ 0040e988 with catch @ 0041060c
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__ShadowComponent_007c7d58;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ShadowComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:250460-250468 (impl)
// address: 0x00257979
void __thiscall Caver::Proto::ShadowComponent::SharedCtor(ShadowComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::ShadowComponent::ShadowComponent(Caver::Proto::ShadowComponent const&)
// source: libswordigo_v1.4.12.so.c:250474-250492 (impl)
// address: 0x00257989
void __thiscall
Caver::Proto::ShadowComponent::ShadowComponent(ShadowComponent *this,ShadowComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
                    // try { // try from 00410658 to 00510893 has its CatchHandler @ 0040e548
  *(undefined8 *)(this + 0x18) = 0;
                    // catch() { ... } // from try @ 0040e92c with catch @ 0041065c
  *(undefined ***)this = &PTR__ShadowComponent_007c7d58;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::ShadowComponent::MergeFrom(Caver::Proto::ShadowComponent const&)



// Caver::Proto::ShadowComponent::MergeFrom(Caver::Proto::ShadowComponent const&)
// source: libswordigo_v1.4.12.so.c:250493-250568 (impl)
// address: 0x002579c9
void __thiscall
Caver::Proto::ShadowComponent::MergeFrom(ShadowComponent *this,ShadowComponent *param_1)

{
  ShadowComponent *pSVar1;
  undefined4 uVar2;
  ShadowComponent SVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector3 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 0040e918 with catch @ 004106b8
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x219e);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
                    // catch() { ... } // from try @ 0040e904 with catch @ 0041070c
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
                    // catch() { ... } // from try @ 0040e838 with catch @ 00410714
    SVar3 = param_1[0x20];
  }
  else {
    SVar3 = param_1[0x20];
  }
  if (SVar3 == (ShadowComponent)0x0) goto LAB_004107a4;
  uVar6 = (uint)(byte)SVar3;
  if (((byte)SVar3 & 1) == 0) {
    if (((byte)SVar3 >> 1 & 1) != 0) {
LAB_0041073c:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
                    // catch() { ... } // from try @ 0040e824 with catch @ 0041074c
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0041073c;
  }
                    // catch() { ... } // from try @ 0040e800 with catch @ 00410754
  if ((uVar6 >> 2 & 1) != 0) {
    this_00 = *(Vector3 **)(this + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    if (this_00 == (Vector3 *)0x0) {
      this_00 = operator_new(0x20);
      Vector3::Vector3(this_00);
      *(Vector3 **)(this + 0x18) = this_00;
    }
                    // catch() { ... } // from try @ 0040e7ec with catch @ 0041078c
    pSVar1 = default_instance_;
                    // catch() { ... } // from try @ 0040e7c8 with catch @ 00410794
    if (*(long *)(param_1 + 0x18) != 0) {
      pSVar1 = param_1;
    }
    Vector3::MergeFrom(this_00,*(Vector3 **)(pSVar1 + 0x18));
  }
LAB_004107a4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ShadowComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:250593-250605 (impl)
// address: 0x00257b01
void __thiscall Caver::Proto::ShadowComponent::SharedDtor(ShadowComponent *this)

{
                    // catch() { ... } // from try @ 0040ebac with catch @ 0041086c
                    // catch() { ... } // from try @ 0040eb84 with catch @ 00410870
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0041088c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::ShadowComponent::Clear()
// source: libswordigo_v1.4.12.so.c:250658-250670 (impl)
// address: 0x00257b71
void __thiscall Caver::Proto::ShadowComponent::Clear(ShadowComponent *this)

{
  if (this[0x20] != (ShadowComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)this[0x20] >> 2 & 1) != 0) && (*(Vector3 **)(this + 0x18) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::ShadowComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:250676-250833 (impl)
// address: 0x00257b95
void __thiscall
Caver::Proto::ShadowComponent::MergePartialFromCodedStream
          (ShadowComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  Vector3 *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_004109c0:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 0040fd38 with catch @ 004109c8
                    // catch() { ... } // from try @ 00410894 with catch @ 004109c8
                    // catch() { ... } // from try @ 00410a7c with catch @ 004109cc
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_00410a00;
LAB_00410bc8:
      uVar7 = 1;
      goto LAB_00410bd4;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 004109e4 to 005109eb has its CatchHandler @ 00410a88
    if (bVar3 == 0) goto LAB_00410bc8;
LAB_00410a00:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
      if (iVar5 == 2) {
                    // catch() { ... } // from try @ 00410a18 with catch @ 00410a30
        if ((uVar8 & 7) == 5) {
LAB_00410a90:
                    // try { // try from 00410a98 to 00510aa3 has its CatchHandler @ 00410aa4
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00410bd0;
                    // catch() { ... } // from try @ 00410a98 with catch @ 00410aa4
                    // try { // try from 00410aa8 to 00510aab has its CatchHandler @ 00410ab0
          *(uint *)(this + 0x10) = local_4c;
          uVar8 = *(uint *)(this + 0x20) | 2;
                    // catch() { ... } // from try @ 00410aa8 with catch @ 00410ab0
          *(uint *)(this + 0x20) = uVar8;
                    // catch() { ... } // from try @ 00410b64 with catch @ 00410ab4
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
                    // try { // try from 00410acc to 00510ad3 has its CatchHandler @ 00410b70
            *(char **)(param_1 + 8) = pcVar2 + 1;
            goto LAB_00410ad4;
          }
        }
        else {
LAB_00410b24:
          if ((uVar8 & 7) == 4) goto LAB_00410bc8;
          uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
          if ((uVar6 & 1) == 0) {
LAB_00410bd0:
            uVar7 = 0;
            goto LAB_00410bd4;
          }
        }
      }
      else {
                    // try { // try from 00410a18 to 00510a23 has its CatchHandler @ 00410a30
        if ((iVar5 != 3) || ((uVar8 & 7) != 2)) goto LAB_00410b24;
        uVar8 = *(uint *)(this + 0x20);
LAB_00410ad4:
        this_00 = *(Vector3 **)(this + 0x18);
        *(uint *)(this + 0x20) = uVar8 | 4;
        if (this_00 == (Vector3 *)0x0) {
          this_00 = operator_new(0x20);
          Vector3::Vector3(this_00);
          *(Vector3 **)(this + 0x18) = this_00;
        }
        pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 00410b00 to 00510b0b has its CatchHandler @ 00410b18
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_4c = (uint)*pbVar1;
                    // catch() { ... } // from try @ 00410b00 with catch @ 00410b18
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
                    // try { // try from 00410b3c to 00510b63 has its CatchHandler @ 00410b6c
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00410bd0;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00410bd0;
                    // try { // try from 00410b64 to 00510b7f has its CatchHandler @ 00410ab4
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // catch() { ... } // from try @ 00410b3c with catch @ 00410b6c
                    // catch() { ... } // from try @ 00410acc with catch @ 00410b70
        uVar6 = Vector3::MergePartialFromCodedStream(this_00,param_1);
                    // try { // try from 00410b80 to 00510b8b has its CatchHandler @ 00410b8c
        if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00410bd0;
                    // catch() { ... } // from try @ 00410b80 with catch @ 00410b8c
                    // try { // try from 00410b90 to 00510b93 has its CatchHandler @ 00410b98
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    // catch() { ... } // from try @ 00410b90 with catch @ 00410b98
                    // try { // try from 00410b9c to 00510bfb has its CatchHandler @ 00410b9c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410b9c with catch @ 00410b9c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410c00 with catch @ 00410b9c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410dac with catch @ 00410b9c
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar7 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00410bd4:
          if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
                    // try { // try from 00410bfc to 00510bff has its CatchHandler @ 00410d60
            __stack_chk_fail(uVar7);
          }
          return;
        }
      }
      goto LAB_004109c0;
    }
    if ((uVar8 & 7) != 5) goto LAB_00410b24;
                    // try { // try from 00410a54 to 00510a7b has its CatchHandler @ 00410a84
    uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
    if ((uVar6 & 1) == 0) goto LAB_00410bd0;
    *(uint *)(this + 0xc) = local_4c;
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    pcVar2 = *(char **)(param_1 + 8);
                    // try { // try from 00410a7c to 00510a97 has its CatchHandler @ 004109cc
                    // catch() { ... } // from try @ 00410a54 with catch @ 00410a84
    if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
                    // catch() { ... } // from try @ 004109e4 with catch @ 00410a88
      *(char **)(param_1 + 8) = pcVar2 + 1;
      goto LAB_00410a90;
    }
  } while( true );
}



// Caver::Proto::ShadowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ShadowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:250834-250863 (impl)
// const

void __thiscall
Caver::Proto::ShadowComponent::SerializeWithCachedSizes
          (ShadowComponent *this,CodedOutputStream *param_1)

{
  ShadowComponent *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(1,*(float *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pSVar1 + 0x18),param_1);
    return;
  }
  return;
}


// Caver::Proto::ShadowComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:250910-250917 (impl)
// address: 0x00257e0d
void Caver::Proto::ShadowComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ShadowComponent *in_x1;
  
  MergeFrom((ShadowComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ShadowComponent::CopyFrom(Caver::Proto::ShadowComponent const&)
// source: libswordigo_v1.4.12.so.c:250923-250950 (impl)
// address: 0x00257e11
void __thiscall
Caver::Proto::ShadowComponent::CopyFrom(ShadowComponent *this,ShadowComponent *param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410bfc with catch @ 00410d60
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 00410d84 to 00510dab has its CatchHandler @ 00410db4
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::ShadowComponent::IsInitialized() const

undefined8 Caver::Proto::ShadowComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::ShadowComponent::Swap(Caver::Proto::ShadowComponent*)



// Caver::Proto::ShadowComponent::Swap(Caver::Proto::ShadowComponent*)
// source: libswordigo_v1.4.12.so.c:250951-251005 (impl)
// address: 0x00257e37
void __thiscall Caver::Proto::ShadowComponent::Swap(ShadowComponent *this,ShadowComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x20);
                    // try { // try from 00410dac to 00510db7 has its CatchHandler @ 00410b9c
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410d84 with catch @ 00410db4
                    // try { // try from 00410db8 to 00510dfb has its CatchHandler @ 00410db8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410db8 with catch @ 00410db8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410e00 with catch @ 00410db8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00410ed0 with catch @ 00410db8
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
  }
  return;
}



// Caver::Proto::ShadowComponent::GetTypeName() const

void __thiscall Caver::Proto::ShadowComponent::GetTypeName(ShadowComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
                    // try { // try from 00410dfc to 00510dff has its CatchHandler @ 00410e84
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00410e00 to 00510ea7 has its CatchHandler @ 00410db8
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::SoundEffectComponent::SoundEffectComponent()



