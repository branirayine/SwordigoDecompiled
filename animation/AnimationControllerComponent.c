// Caver::AnimationControllerComponent::AnimationControllerComponent()
// source: libswordigo_v1.4.12.so.c:63525-63606 (impl)
// address: 0x001d3b7d
void __thiscall
Caver::AnimationControllerComponent::AnimationControllerComponent
          (AnimationControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  AnimationControllerComponent *pAVar5;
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
  this[0x30] = (AnimationControllerComponent)0x0;
  pAVar5 = this + 0x48;
  *(undefined8 *)pAVar5 = 0;
  *(AnimationControllerComponent **)(this + 0x58) = pAVar5;
  *(AnimationControllerComponent **)(this + 0x60) = pAVar5;
  *(undefined ***)this = &PTR__AnimationControllerComponent_007b9880;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b99e0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b99a0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007b9a48;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  this[0xa8] = (AnimationControllerComponent)0x0;
  *(undefined8 *)(this + 0xa0) = 0;
  FUN_00666bb8(local_68,"model",auStack_70);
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
  FUN_00666bb8(local_68,"defaultAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_68,(ComponentOutletBase *)(this + 0x88),false);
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


// Caver::AnimationControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:63859-63870 (impl)
// address: 0x001d3ed1
void __thiscall
Caver::AnimationControllerComponent::ValueForBindedProperty
          (AnimationControllerComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xa8],true);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::AnimationControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:63893-63904 (impl)
// address: 0x001d3ef5
void __thiscall
Caver::AnimationControllerComponent::SetValueForBindedProperty
          (AnimationControllerComponent *this,int param_1,BindingValue *param_2)

{
  if (param_1 == 2) {
    this[0xa8] = **(AnimationControllerComponent **)(param_2 + 8);
    return;
  }
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::AnimationControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:63950-63984 (impl)
// address: 0x001d3f21
void __thiscall Caver::AnimationControllerComponent::Prepare(AnimationControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  RegisterLibrary(this);
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar2 = *(long **)(this + 0x98);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  plVar2 = (long *)(**(code **)(*plVar2 + 0x108))();
  if (plVar2 != (long *)0x0) {
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
  }
  plVar3 = *(long **)(this + 0xa0);
  *(long **)(this + 0xa0) = plVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0031ca30. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}


// Caver::AnimationControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:63991-64032 (impl)
// address: 0x001d3fb9
void __thiscall
Caver::AnimationControllerComponent::RegisterLibrary(AnimationControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"AnimationController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_BlendToAnimation_007b99f0);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::AnimationControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:64038-64081 (impl)
// address: 0x001d4029
void __thiscall
Caver::AnimationControllerComponent::Update(AnimationControllerComponent *this,float param_1)

{
  int iVar1;
  long *plVar2;
  ModelInstance *pMVar3;
  
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  pMVar3 = *(ModelInstance **)(this + 0xb0);
  if (pMVar3 == (ModelInstance *)0x0) {
    pMVar3 = *(ModelInstance **)(this + 0xa0);
    if (pMVar3 != (ModelInstance *)0x0) {
      if (plVar2[0x11] == 0) {
        (**(code **)(*plVar2 + 0x40))(plVar2);
      }
      AnimNode::UpdateWithModelInstance(param_1,pMVar3);
      return;
    }
  }
  else {
    if (plVar2[0x11] == 0) {
      (**(code **)(*plVar2 + 0x40))(plVar2);
    }
    AnimNode::UpdateWithModelInstance(param_1,pMVar3);
    plVar2 = *(long **)(this + 0xb0);
    if (((0.999 < *(float *)(plVar2 + 4)) &&
        (*(undefined8 *)(this + 0xb0) = 0, plVar2 != (long *)0x0)) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0031cc58. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::AnimationControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:64318-64322 (impl)
undefined8 Caver::AnimationControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::AnimationControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:64338-64344 (impl)
bool __thiscall
Caver::AnimationControllerComponent::ImplementsInterface
          (AnimationControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::AnimationControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:64350-64358 (impl)
void __thiscall
Caver::AnimationControllerComponent::RegisterInterfaces
          (AnimationControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::AnimationControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:64521-64525 (impl)
code * Caver::AnimationControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::AnimationControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98914-98922 (impl)
AnimationControllerComponent * Caver::AnimationControllerComponent::Create(void)

{
  AnimationControllerComponent *this;
  
  this = operator_new(0xb8);
  AnimationControllerComponent(this);
  return this;
}


// Caver::Proto::AnimationControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230540-230544 (impl)
// address: 0x00249f31
void Caver::Proto::AnimationControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::AnimationControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230550-230557 (impl)
// address: 0x00249f35
long Caver::Proto::AnimationControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::AnimationControllerComponent::AnimationControllerComponent()
// source: libswordigo_v1.4.12.so.c:251592-251603 (impl)
// address: 0x002583a9
void __thiscall
Caver::Proto::AnimationControllerComponent::AnimationControllerComponent
          (AnimationControllerComponent *this)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 00411690 with catch @ 00411794
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0xd) = 0;
  *(undefined ***)this = &PTR__AnimationControllerComponent_007c7e48;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::AnimationControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:251609-251727 (impl)
// address: 0x002583c5
void __thiscall
Caver::Proto::AnimationControllerComponent::SharedCtor(AnimationControllerComponent *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0xd) = 0;
                    // try { // try from 004117b8 to 0051182f has its CatchHandler @ 00411850
  *(undefined8 *)(this + 8) = 0;
  return;
}



// Caver::Proto::AnimationControllerComponent::AnimationControllerComponent(Caver::Proto::AnimationControllerComponent
// const&)

void __thiscall
Caver::Proto::AnimationControllerComponent::AnimationControllerComponent
          (AnimationControllerComponent *this,AnimationControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0xd) = 0;
  *(undefined ***)this = &PTR__AnimationControllerComponent_007c7e48;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::AnimationControllerComponent::MergeFrom(Caver::Proto::AnimationControllerComponent
// const&)

void __thiscall
Caver::Proto::AnimationControllerComponent::MergeFrom
          (AnimationControllerComponent *this,AnimationControllerComponent *param_1)

{
  undefined4 uVar1;
  AnimationControllerComponent AVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00411830 to 00511853 has its CatchHandler @ 0041163c
  if (param_1 == this) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004117b8 with catch @ 00411850
                    // catch() { ... } // from try @ 00411868 with catch @ 00411854
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x2373);
                    // try { // try from 00411864 to 00511867 has its CatchHandler @ 00411878
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 00411868 to 0051188b has its CatchHandler @ 00411854
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
                    // catch() { ... } // from try @ 00411864 with catch @ 00411878
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  AVar2 = param_1[0x18];
  uVar5 = (uint)(byte)AVar2;
  if (AVar2 == (AnimationControllerComponent)0x0) goto LAB_004118a4;
  if (((byte)AVar2 & 1) == 0) {
    if (((byte)AVar2 >> 1 & 1) != 0) {
LAB_004118e4:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
                    // catch() { ... } // from try @ 004118e0 with catch @ 004118f8
      uVar5 = *(uint *)(param_1 + 0x18);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x18);
                    // try { // try from 004118e0 to 005118eb has its CatchHandler @ 004118f8
    if ((uVar5 >> 1 & 1) != 0) goto LAB_004118e4;
  }
  if ((uVar5 >> 2 & 1) != 0) {
                    // catch() { ... } // from try @ 00411944 with catch @ 00411894
    AVar2 = param_1[0x14];
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
    this[0x14] = AVar2;
  }
LAB_004118a4:
                    // try { // try from 004118ac to 005118b3 has its CatchHandler @ 00411950
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::AnimationControllerComponent::~AnimationControllerComponent()

void __thiscall
Caver::Proto::AnimationControllerComponent::~AnimationControllerComponent
          (AnimationControllerComponent *this)

{
  *(undefined ***)this = &PTR__AnimationControllerComponent_007c7e48;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::AnimationControllerComponent::SharedDtor()



// Caver::Proto::AnimationControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:251728-251732 (impl)
// address: 0x002584d5
void Caver::Proto::AnimationControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::AnimationControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:251789-251799 (impl)
// address: 0x00258539
void __thiscall
Caver::Proto::AnimationControllerComponent::Clear(AnimationControllerComponent *this)

{
  if (this[0x18] != (AnimationControllerComponent)0x0) {
    this[0x14] = (AnimationControllerComponent)0x0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::AnimationControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:251805-251955 (impl)
// address: 0x0025854d
void __thiscall
Caver::Proto::AnimationControllerComponent::MergePartialFromCodedStream
          (AnimationControllerComponent *this,CodedInputStream *param_1)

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
LAB_004119f8:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
                    // try { // try from 00411a24 to 00511a9f has its CatchHandler @ 004119b4
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00411a38;
LAB_00411be8:
                    // try { // try from 00411be8 to 00511bf3 has its CatchHandler @ 00411bf4
      uVar5 = 1;
      goto LAB_00411bf4;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00411be8;
LAB_00411a38:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if ((uVar6 & 7) != 0) goto LAB_00411ae8;
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00411a98;
        goto LAB_00411b4c;
      }
      if ((iVar3 == 3) && ((uVar6 & 7) == 0)) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar7) goto LAB_00411a68;
        goto LAB_00411b98;
      }
LAB_00411ae8:
      if (((uint)uVar6 & 7) == 4) goto LAB_00411be8;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00411bf0:
        uVar5 = 0;
        goto LAB_00411bf4;
      }
      goto LAB_004119f8;
    }
    if ((uVar6 & 7) != 0) goto LAB_00411ae8;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00411ac8 to 00511ad3 has its CatchHandler @ 004119b4
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
                    // catch() { ... } // from try @ 00411aa0 with catch @ 00411ad0
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00411bf0;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
                    // catch() { ... } // from try @ 00411bcc with catch @ 00411b1c
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
                    // try { // try from 00411b34 to 00511b3b has its CatchHandler @ 00411bd8
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00411a98:
        if ((char)*pbVar8 < '\0') goto LAB_00411b4c;
                    // try { // try from 00411aa0 to 00511ac7 has its CatchHandler @ 00411ad0
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00411b4c:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00411bf0;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
                    // try { // try from 00411b68 to 00511b73 has its CatchHandler @ 00411b80
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
                    // catch() { ... } // from try @ 00411b68 with catch @ 00411b80
      if ((pbVar9 < pbVar7) && (*pbVar9 == 0x18)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar7) {
LAB_00411a68:
          if ((char)*pbVar9 < '\0') goto LAB_00411b98;
          pbVar8 = pbVar9 + 1;
          local_3c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar8;
                    // catch() { ... } // from try @ 00411a20 with catch @ 00411a80
        }
        else {
LAB_00411b98:
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
                    // try { // try from 00411ba4 to 00511bcb has its CatchHandler @ 00411bd4
          if ((uVar4 & 1) == 0) goto LAB_00411bf0;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        this[0x14] = (AnimationControllerComponent)(local_3c != 0);
        *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
                    // try { // try from 00411bcc to 00511be7 has its CatchHandler @ 00411b1c
                    // catch() { ... } // from try @ 00411ba4 with catch @ 00411bd4
        if ((pbVar8 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
                    // catch() { ... } // from try @ 00411b34 with catch @ 00411bd8
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00411bf4:
                    // catch() { ... } // from try @ 00411be8 with catch @ 00411bf4
                    // try { // try from 00411bf8 to 00511bfb has its CatchHandler @ 00411c00
                    // catch() { ... } // from try @ 00411bf8 with catch @ 00411c00
          if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
    }
  } while( true );
}



// Caver::Proto::AnimationControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::AnimationControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:251956-251981 (impl)
// const

void __thiscall
Caver::Proto::AnimationControllerComponent::SerializeWithCachedSizes
          (AnimationControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
                    // catch() { ... } // from try @ 00411c98 with catch @ 00411c28
                    // catch() { ... } // from try @ 00411d3c with catch @ 00411c28
  uVar1 = *(uint *)(this + 0x18);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x18);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x18);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x14],param_1);
    return;
  }
  return;
}


// Caver::Proto::AnimationControllerComponent::Swap(Caver::Proto::AnimationControllerComponent*)
// source: libswordigo_v1.4.12.so.c:252101-252156 (impl)
// address: 0x00258797
void __thiscall
Caver::Proto::AnimationControllerComponent::Swap
          (AnimationControllerComponent *this,AnimationControllerComponent *param_1)

{
  undefined4 uVar1;
  AnimationControllerComponent AVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    AVar2 = this[0x14];
    this[0x14] = param_1[0x14];
    param_1[0x14] = AVar2;
                    // try { // try from 00411ddc to 00511ddf has its CatchHandler @ 00411e3c
    uVar1 = *(undefined4 *)(this + 0x18);
                    // try { // try from 00411de0 to 00511e5b has its CatchHandler @ 00411d70
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::AnimationControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::AnimationControllerComponent::GetTypeName(AnimationControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 00411ddc with catch @ 00411e3c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::CharAnimControllerComponent::CharAnimControllerComponent()



