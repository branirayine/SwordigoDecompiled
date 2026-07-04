// Caver::BlendAnimationComponent::BlendAnimationComponent()
// source: libswordigo_v1.4.12.so.c:65339-65378 (impl)
// address: 0x001d4e79
void __thiscall
Caver::BlendAnimationComponent::BlendAnimationComponent(BlendAnimationComponent *this)

{
  int iVar1;
  AnimBlendNode *this_00;
  long *plVar2;
  BlendAnimationComponent *pBVar3;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (BlendAnimationComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pBVar3 = this + 0x48;
  *(undefined8 *)pBVar3 = 0;
  *(undefined ***)this = &PTR__BlendAnimationComponent_007b9c90;
  *(undefined8 *)(this + 0x50) = 0;
  *(BlendAnimationComponent **)(this + 0x58) = pBVar3;
  *(BlendAnimationComponent **)(this + 0x60) = pBVar3;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (BlendAnimationComponent)0x0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b9df0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b9db0;
  *(undefined8 *)(this + 0x98) = 0;
  this_00 = operator_new(0x30);
  AnimBlendNode::AnimBlendNode(this_00);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar2 = *(long **)(this + 0x78);
  *(AnimBlendNode **)(this + 0x78) = this_00;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}


// Caver::BlendAnimationComponent::InitWithComponent(Caver::BlendAnimationComponent const*)
// source: libswordigo_v1.4.12.so.c:65384-65406 (impl)
// address: 0x001d4f49
void __thiscall
Caver::BlendAnimationComponent::InitWithComponent
          (BlendAnimationComponent *this,BlendAnimationComponent *param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  lVar2 = *(long *)(param_1 + 0x78);
  lVar1 = *(long *)(this + 0x78);
  *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
  fVar3 = *(float *)(lVar2 + 0x28);
  if (fVar3 <= 0.0) {
    fVar3 = *(float *)(lVar2 + 0x24);
  }
  *(float *)(lVar1 + 0x28) = fVar3;
  return;
}


// Caver::BlendAnimationComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:65412-65440 (impl)
// address: 0x001d4f89
void __thiscall
Caver::BlendAnimationComponent::LoadFromProtobufMessage
          (BlendAnimationComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::BlendAnimationComponent::extension,
                     DAT_007e9330);
  uVar2 = *(uint *)(lVar1 + 0x1c);
  if ((uVar2 & 1) != 0) {
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(lVar1 + 0xc);
    uVar2 = *(uint *)(lVar1 + 0x1c);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(lVar1 + 0x10);
    uVar2 = *(uint *)(lVar1 + 0x1c);
  }
  lVar3 = *(long *)(this + 0x78);
  *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar1 + 0x14);
  if ((uVar2 >> 3 & 1) != 0) {
    *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(lVar1 + 0x18);
  }
  return;
}


// Caver::BlendAnimationComponent::ConnectOutlets()
// source: libswordigo_v1.4.12.so.c:65494-65522 (impl)
// address: 0x001d5071
void __thiscall Caver::BlendAnimationComponent::ConnectOutlets(BlendAnimationComponent *this)

{
  AnimationComponent *pAVar1;
  long lVar2;
  
  if ((this[0x70] == (BlendAnimationComponent)0x0) &&
     (*(SceneObject **)(this + 0x28) != (SceneObject *)0x0)) {
    this[0x70] = (BlendAnimationComponent)0x1;
    if (*(long *)(this + 0x88) == 0) {
      pAVar1 = (AnimationComponent *)
               SceneObject::ComponentWithIdentifier
                         (*(SceneObject **)(this + 0x28),*(int *)(this + 0x80));
      setAnimation1(this,pAVar1);
      lVar2 = *(long *)(this + 0x98);
    }
    else {
      lVar2 = *(long *)(this + 0x98);
    }
    if (lVar2 == 0) {
      pAVar1 = (AnimationComponent *)
               SceneObject::ComponentWithIdentifier
                         (*(SceneObject **)(this + 0x28),*(int *)(this + 0x90));
      setAnimation2(this,pAVar1);
      return;
    }
  }
  return;
}


// Caver::BlendAnimationComponent::setAnimation1(Caver::AnimationComponent*)
// source: libswordigo_v1.4.12.so.c:65528-65585 (impl)
void __thiscall
Caver::BlendAnimationComponent::setAnimation1
          (BlendAnimationComponent *this,AnimationComponent *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (param_1 == (AnimationComponent *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x88);
  *(undefined4 *)(this + 0x80) = uVar4;
  *(AnimationComponent **)(this + 0x88) = param_1;
  if ((plVar2 == (long *)0x0) ||
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 != 0)) {
    lVar5 = *(long *)(this + 0x78);
  }
  else {
    (**(code **)(*plVar2 + 8))();
    lVar5 = *(long *)(this + 0x78);
  }
  if (param_1 == (AnimationComponent *)0x0) {
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  else {
    plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x108))(param_1);
    if (plVar2 != (long *)0x0) {
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
    }
    plVar3 = *(long **)(lVar5 + 0x10);
    *(long **)(lVar5 + 0x10) = plVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0031e908. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}


// Caver::BlendAnimationComponent::setAnimation2(Caver::AnimationComponent*)
// source: libswordigo_v1.4.12.so.c:65591-65648 (impl)
void __thiscall
Caver::BlendAnimationComponent::setAnimation2
          (BlendAnimationComponent *this,AnimationComponent *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (param_1 == (AnimationComponent *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x98);
  *(undefined4 *)(this + 0x90) = uVar4;
  *(AnimationComponent **)(this + 0x98) = param_1;
  if ((plVar2 == (long *)0x0) ||
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 != 0)) {
    lVar5 = *(long *)(this + 0x78);
  }
  else {
    (**(code **)(*plVar2 + 8))();
    lVar5 = *(long *)(this + 0x78);
  }
  if (param_1 == (AnimationComponent *)0x0) {
    plVar2 = *(long **)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x18) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  else {
    plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x108))(param_1);
    if (plVar2 != (long *)0x0) {
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
    }
    plVar3 = *(long **)(lVar5 + 0x18);
    *(long **)(lVar5 + 0x18) = plVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0031ea54. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}


// Caver::BlendAnimationComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:65927-66021 (impl)
// address: 0x001d5405
void Caver::BlendAnimationComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  long lVar2;
  BindingValue *this;
  AnimationComponent *pAVar3;
  undefined4 in_w1;
  undefined4 *in_x8;
  long lVar4;
  long lVar5;
  float fVar6;
  long *local_40;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  switch(in_w1) {
  case 0:
    if ((this[0x70] == (BindingValue)0x0) && (*(SceneObject **)(this + 0x28) != (SceneObject *)0x0))
    {
      this[0x70] = (BindingValue)0x1;
      if (*(long *)(this + 0x88) == 0) {
        pAVar3 = (AnimationComponent *)
                 SceneObject::ComponentWithIdentifier
                           (*(SceneObject **)(this + 0x28),*(int *)(this + 0x80));
        setAnimation1((BlendAnimationComponent *)this,pAVar3);
      }
      if (*(long *)(this + 0x98) == 0) {
        pAVar3 = (AnimationComponent *)
                 SceneObject::ComponentWithIdentifier
                           (*(SceneObject **)(this + 0x28),*(int *)(this + 0x90));
        setAnimation2((BlendAnimationComponent *)this,pAVar3);
      }
    }
    local_40 = *(long **)(this + 0x88);
    if (local_40 != (long *)0x0) {
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    Component::ValueForBindedOutlet((intrusive_ptr *)this);
    break;
  case 1:
    if ((this[0x70] == (BindingValue)0x0) && (*(SceneObject **)(this + 0x28) != (SceneObject *)0x0))
    {
      this[0x70] = (BindingValue)0x1;
      if (*(long *)(this + 0x88) == 0) {
        pAVar3 = (AnimationComponent *)
                 SceneObject::ComponentWithIdentifier
                           (*(SceneObject **)(this + 0x28),*(int *)(this + 0x80));
        setAnimation1((BlendAnimationComponent *)this,pAVar3);
      }
      if (*(long *)(this + 0x98) == 0) {
        pAVar3 = (AnimationComponent *)
                 SceneObject::ComponentWithIdentifier
                           (*(SceneObject **)(this + 0x28),*(int *)(this + 0x90));
        setAnimation2((BlendAnimationComponent *)this,pAVar3);
      }
    }
    local_40 = *(long **)(this + 0x98);
    if (local_40 != (long *)0x0) {
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    Component::ValueForBindedOutlet((intrusive_ptr *)this);
    break;
  case 2:
    lVar5 = *(long *)(this + 0x78);
LAB_0031f380:
    fVar6 = *(float *)(lVar5 + 0x24);
    goto LAB_0031f384;
  case 3:
    lVar5 = *(long *)(this + 0x78);
    fVar6 = *(float *)(lVar5 + 0x28);
    if (fVar6 <= 0.0) goto LAB_0031f380;
LAB_0031f384:
    BindingValue::ValueWithFloat(this,fVar6);
    goto LAB_0031f3f4;
  default:
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
    goto LAB_0031f3f4;
  }
  if ((local_40 != (long *)0x0) &&
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_40 + 8))();
  }
LAB_0031f3f4:
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BlendAnimationComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:66039-66064 (impl)
// address: 0x001d5521
void __thiscall
Caver::BlendAnimationComponent::SetValueForBindedProperty
          (BlendAnimationComponent *this,int param_1,BindingValue *param_2)

{
  AnimationComponent *pAVar1;
  
  switch(param_1) {
  case 0:
    pAVar1 = (AnimationComponent *)
             Component::ComponentWithIdentifier((Component *)this,**(int **)(param_2 + 8));
    setAnimation1(this,pAVar1);
    return;
  case 1:
    pAVar1 = (AnimationComponent *)
             Component::ComponentWithIdentifier((Component *)this,**(int **)(param_2 + 8));
    setAnimation2(this,pAVar1);
    return;
  case 2:
    *(undefined4 *)(*(long *)(this + 0x78) + 0x24) = **(undefined4 **)(param_2 + 8);
    break;
  case 3:
    *(undefined4 *)(*(long *)(this + 0x78) + 0x28) = **(undefined4 **)(param_2 + 8);
  }
  return;
}


// Caver::BlendAnimationComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:66182-66186 (impl)
undefined8 Caver::BlendAnimationComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BlendAnimationComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:66212-66217 (impl)
bool __thiscall
Caver::BlendAnimationComponent::ImplementsInterface(BlendAnimationComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == AnimationComponent::Interface;
}


// Caver::BlendAnimationComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:66223-66232 (impl)
void __thiscall
Caver::BlendAnimationComponent::RegisterInterfaces
          (BlendAnimationComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)AnimationComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BlendAnimationComponent::animationNode()
// source: libswordigo_v1.4.12.so.c:66258-66285 (impl)
undefined8 __thiscall Caver::BlendAnimationComponent::animationNode(BlendAnimationComponent *this)

{
  AnimationComponent *pAVar1;
  long lVar2;
  
  if ((this[0x70] == (BlendAnimationComponent)0x0) &&
     (*(SceneObject **)(this + 0x28) != (SceneObject *)0x0)) {
    this[0x70] = (BlendAnimationComponent)0x1;
    if (*(long *)(this + 0x88) == 0) {
      pAVar1 = (AnimationComponent *)
               SceneObject::ComponentWithIdentifier
                         (*(SceneObject **)(this + 0x28),*(int *)(this + 0x80));
      setAnimation1(this,pAVar1);
      lVar2 = *(long *)(this + 0x98);
    }
    else {
      lVar2 = *(long *)(this + 0x98);
    }
    if (lVar2 == 0) {
      pAVar1 = (AnimationComponent *)
               SceneObject::ComponentWithIdentifier
                         (*(SceneObject **)(this + 0x28),*(int *)(this + 0x90));
      setAnimation2(this,pAVar1);
    }
  }
  return *(undefined8 *)(this + 0x78);
}


// Caver::BlendAnimationComponent::Interface()
// source: libswordigo_v1.4.12.so.c:66291-66295 (impl)
code * Caver::BlendAnimationComponent::Interface(void)

{
  return Interface;
}


// Caver::BlendAnimationComponent::Create()
// source: libswordigo_v1.4.12.so.c:98662-98670 (impl)
BlendAnimationComponent * Caver::BlendAnimationComponent::Create(void)

{
  BlendAnimationComponent *this;
  
  this = operator_new(0xa0);
  BlendAnimationComponent(this);
  return this;
}


// Caver::Proto::BlendAnimationComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230099-230103 (impl)
// address: 0x00249b75
void Caver::Proto::BlendAnimationComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BlendAnimationComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230109-230116 (impl)
// address: 0x00249b79
long Caver::Proto::BlendAnimationComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BlendAnimationComponent::BlendAnimationComponent()
// source: libswordigo_v1.4.12.so.c:239506-239515 (impl)
// address: 0x00250261
void __thiscall
Caver::Proto::BlendAnimationComponent::BlendAnimationComponent(BlendAnimationComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__BlendAnimationComponent_007c76c8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::BlendAnimationComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:239521-239528 (impl)
// address: 0x00250285
void __thiscall Caver::Proto::BlendAnimationComponent::SharedCtor(BlendAnimationComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::BlendAnimationComponent::MergeFrom(Caver::Proto::BlendAnimationComponent const&)
// source: libswordigo_v1.4.12.so.c:239552-239640 (impl)
// address: 0x002502d5
void __thiscall
Caver::Proto::BlendAnimationComponent::MergeFrom
          (BlendAnimationComponent *this,BlendAnimationComponent *param_1)

{
  undefined4 uVar1;
  BlendAnimationComponent BVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
                    // try { // try from 00404aec to 00504b37 has its CatchHandler @ 00404aec
                    // catch() { ... } // from try @ 00404aec with catch @ 00404aec
                    // catch() { ... } // from try @ 00404b9c with catch @ 00404aec
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0xe75);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  BVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)BVar2;
  if (BVar2 == (BlendAnimationComponent)0x0) goto LAB_00404b3c;
  if (((byte)BVar2 & 1) == 0) {
    if (((byte)BVar2 >> 1 & 1) != 0) {
LAB_00404b7c:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
                    // try { // try from 00404b84 to 00504b9b has its CatchHandler @ 00404be0
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
                    // try { // try from 00404b6c to 00504b83 has its CatchHandler @ 00404be4
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00404b7c;
  }
  if ((uVar5 >> 2 & 1) != 0) {
                    // try { // try from 00404b9c to 00504c6b has its CatchHandler @ 00404aec
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
                    // try { // try from 00404b38 to 00504b53 has its CatchHandler @ 00404c68
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
  }
LAB_00404b3c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00404b54 to 00504b6b has its CatchHandler @ 00404be8
  return;
}



// Caver::Proto::BlendAnimationComponent::~BlendAnimationComponent()

void __thiscall
Caver::Proto::BlendAnimationComponent::~BlendAnimationComponent(BlendAnimationComponent *this)

{
                    // catch() { ... } // from try @ 00404b84 with catch @ 00404be0
  *(undefined ***)this = &PTR__BlendAnimationComponent_007c76c8;
                    // catch() { ... } // from try @ 00404b6c with catch @ 00404be4
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::BlendAnimationComponent::SharedDtor()



// Caver::Proto::BlendAnimationComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:239641-239646 (impl)
// address: 0x002503a9
void Caver::Proto::BlendAnimationComponent::SharedDtor(void)

{
                    // catch() { ... } // from try @ 00404b54 with catch @ 00404be8
  return;
}


// Caver::Proto::BlendAnimationComponent::Clear()
// source: libswordigo_v1.4.12.so.c:239695-239705 (impl)
// address: 0x00250411
void __thiscall Caver::Proto::BlendAnimationComponent::Clear(BlendAnimationComponent *this)

{
                    // catch() { ... } // from try @ 00404b38 with catch @ 00404c68
  if (this[0x1c] != (BlendAnimationComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::BlendAnimationComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:239711-239846 (impl)
// address: 0x00250425
void __thiscall
Caver::Proto::BlendAnimationComponent::MergePartialFromCodedStream
          (BlendAnimationComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_00404cb0:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar8, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar2 == 0) goto LAB_00404ec4;
LAB_00404cf0:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar9) || ((char)*pbVar9 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_00404dc0;
        }
        goto LAB_00404ecc;
      }
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
LAB_00404dc0:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar7) goto LAB_00404d70;
        goto LAB_00404df4;
      }
      goto LAB_00404cb0;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) {
LAB_00404d70:
          if ((char)*pbVar8 < '\0') goto LAB_00404df4;
          pbVar9 = pbVar8 + 1;
          local_3c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00404df4:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00404ecc;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar9 < pbVar7) && (*pbVar9 == 0x1d)) {
          *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_00404e38:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00404ecc;
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_00404e7c;
          }
        }
        goto LAB_00404cb0;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 5) goto LAB_00404e38;
      break;
    case 4:
      if ((uVar4 & 7) != 5) break;
LAB_00404e7c:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_00404ecc;
      *(uint *)(this + 0x18) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00404ed0:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_00404cb0;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_00404ecc:
        uVar5 = 0;
        goto LAB_00404ed0;
      }
      goto LAB_00404cb0;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00404cf0;
  }
LAB_00404ec4:
  uVar5 = 1;
  goto LAB_00404ed0;
}


// Caver::Proto::BlendAnimationComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:239851-239878 (impl)
// const

void __thiscall
Caver::Proto::BlendAnimationComponent::SerializeWithCachedSizes
          (BlendAnimationComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::BlendAnimationComponent::CopyFrom(Caver::Proto::BlendAnimationComponent const&)
// source: libswordigo_v1.4.12.so.c:239965-239976 (impl)
// address: 0x0025067f
void __thiscall
Caver::Proto::BlendAnimationComponent::CopyFrom
          (BlendAnimationComponent *this,BlendAnimationComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::BlendAnimationComponent::Swap(Caver::Proto::BlendAnimationComponent*)
// source: libswordigo_v1.4.12.so.c:239992-240015 (impl)
// address: 0x002506a5
void __thiscall
Caver::Proto::BlendAnimationComponent::Swap
          (BlendAnimationComponent *this,BlendAnimationComponent *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


