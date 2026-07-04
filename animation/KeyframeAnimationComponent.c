// Caver::KeyframeAnimationComponent::KeyframeAnimationComponent()
// source: libswordigo_v1.4.12.so.c:66302-66371 (impl)
// address: 0x001d5755
void __thiscall
Caver::KeyframeAnimationComponent::KeyframeAnimationComponent(KeyframeAnimationComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  AnimKeysNode *this_00;
  long *plVar5;
  KeyframeAnimationComponent *pKVar6;
  int *piVar7;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (KeyframeAnimationComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pKVar6 = this + 0x48;
  *(undefined8 *)pKVar6 = 0;
  *(KeyframeAnimationComponent **)(this + 0x58) = pKVar6;
  *(KeyframeAnimationComponent **)(this + 0x60) = pKVar6;
  *(undefined ***)this = &PTR__KeyframeAnimationComponent_007b9e50;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b9fb0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b9f70;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined1 **)(this + 0x88) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x90) = 0;
  FUN_00666bb8(local_58,"model",auStack_60);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_58,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58[0] + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  this_00 = operator_new(0x50);
  AnimKeysNode::AnimKeysNode(this_00);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar5 = *(long **)(this + 0x90);
  *(AnimKeysNode **)(this + 0x90) = this_00;
  if ((plVar5 != (long *)0x0) &&
     (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::KeyframeAnimationComponent::InitWithComponent(Caver::KeyframeAnimationComponent const*)
// source: libswordigo_v1.4.12.so.c:66377-66415 (impl)
// address: 0x001d58b9
void __thiscall
Caver::KeyframeAnimationComponent::InitWithComponent
          (KeyframeAnimationComponent *this,KeyframeAnimationComponent *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  if (*(int *)(this + 0x78) != *(int *)(param_1 + 0x78)) {
    plVar2 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  FUN_0066a6a8(this + 0x88,param_1 + 0x88);
  lVar5 = *(long *)(param_1 + 0x90);
  if (*(long *)(lVar5 + 0x18) != 0) {
    FUN_0066a6a8(this + 0x88);
    AnimKeysNode::InitWithAnimation(*(AnimKeysNode **)(this + 0x90),(shared_ptr *)(lVar5 + 0x18));
  }
  uVar3 = Component::ShouldPrepare((Component *)this);
  if ((uVar3 & 1) != 0) {
    (**(code **)(*(long *)this + 0x40))(this);
  }
  lVar5 = *(long *)(param_1 + 0x90);
  lVar4 = *(long *)(this + 0x90);
  *(undefined1 *)(lVar4 + 0x2c) = *(undefined1 *)(lVar5 + 0x2c);
  *(undefined1 *)(lVar4 + 0x38) = *(undefined1 *)(lVar5 + 0x38);
  *(undefined4 *)(lVar4 + 0x30) = *(undefined4 *)(lVar5 + 0x30);
  return;
}


// Caver::KeyframeAnimationComponent::LoadAnimation()
// source: libswordigo_v1.4.12.so.c:66447-66503 (impl)
// address: 0x001d5955
void __thiscall Caver::KeyframeAnimationComponent::LoadAnimation(KeyframeAnimationComponent *this)

{
  long lVar1;
  Model *pMVar2;
  ulong uVar3;
  string *psVar4;
  long lVar5;
  ModelComponent *this_00;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((*(long *)(this + 0x80) != 0) ||
      (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
      *(long *)(this + 0x80) != 0)) && (*(long *)(*(long *)(this + 0x90) + 0x18) == 0)) {
    pMVar2 = (Model *)ModelLibrary::sharedLibrary();
    this_00 = *(ModelComponent **)(this + 0x80);
    if (this_00 == (ModelComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      this_00 = *(ModelComponent **)(this + 0x80);
      psVar4 = *(string **)(this_00 + 0x78);
    }
    else {
      psVar4 = *(string **)(this_00 + 0x78);
    }
    if (psVar4 == (string *)0x0) {
      ModelComponent::LoadModel(this_00);
      psVar4 = *(string **)(this_00 + 0x78);
    }
    ModelLibrary::AnimationForModel(pMVar2,psVar4);
    if (local_48 != 0) {
      FUN_0066a6a8(this + 0x88);
      AnimKeysNode::InitWithAnimation(*(AnimKeysNode **)(this + 0x90),(shared_ptr *)&local_48);
      uVar3 = Component::ShouldPrepare((Component *)this);
      if ((uVar3 & 1) != 0) {
        (**(code **)(*(long *)this + 0x40))(this);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar5 = local_40[2];
      local_40[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::KeyframeAnimationComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:66509-66525 (impl)
// address: 0x001d59fd
void __thiscall Caver::KeyframeAnimationComponent::Prepare(KeyframeAnimationComponent *this)

{
  AnimKeysNode *this_00;
  
  RegisterLibrary(this);
  this_00 = *(AnimKeysNode **)(this + 0x90);
  if (*(long *)(this_00 + 0x18) == 0) {
    LoadAnimation(this);
    this_00 = *(AnimKeysNode **)(this + 0x90);
    if (*(long *)(this_00 + 0x18) == 0) {
      return;
    }
  }
  AnimKeysNode::CreateBufferIfNeccessary(this_00);
  return;
}


// Caver::KeyframeAnimationComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:66532-66572 (impl)
// address: 0x001d5a25
void __thiscall Caver::KeyframeAnimationComponent::RegisterLibrary(KeyframeAnimationComponent *this)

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
  FUN_00666bb8(local_38,&DAT_00683eab,auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_SetRunning_007b9fc0);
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


// Caver::KeyframeAnimationComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:66578-66614 (impl)
// address: 0x001d5a95
void __thiscall
Caver::KeyframeAnimationComponent::LoadFromProtobufMessage
          (KeyframeAnimationComponent *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::KeyframeAnimationComponent::extension,
                     DAT_007e9320);
  if (((*(byte *)(lVar2 + 0x20) & 1) != 0) && (*(int *)(this + 0x78) != *(int *)(lVar2 + 0xc))) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  uVar4 = *(uint *)(lVar2 + 0x20);
  if ((uVar4 >> 1 & 1) != 0) {
    FUN_0066a6a8(this + 0x88,*(undefined8 *)(lVar2 + 0x10));
    uVar4 = *(uint *)(lVar2 + 0x20);
  }
  lVar5 = *(long *)(this + 0x90);
  *(undefined1 *)(lVar5 + 0x2c) = *(undefined1 *)(lVar2 + 0x18);
  if ((uVar4 >> 3 & 1) != 0) {
    *(undefined1 *)(lVar5 + 0x38) = *(undefined1 *)(lVar2 + 0x19);
  }
  *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(lVar2 + 0x1c);
  return;
}


// Caver::KeyframeAnimationComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:67029-67117 (impl)
// address: 0x001d5e01
void __thiscall
Caver::KeyframeAnimationComponent::ValueForBindedProperty
          (KeyframeAnimationComponent *this,int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  KeyframeAnimationComponent *pKVar5;
  int extraout_w1;
  long lVar6;
  long lVar7;
  float fVar8;
  long *local_40;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  pKVar5 = this;
  switch(param_1) {
  case 100:
    local_40 = *(long **)(this + 0x80);
    if (local_40 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      local_40 = *(long **)(this + 0x80);
      if (local_40 != (long *)0x0) goto LAB_00320fb0;
    }
    else {
LAB_00320fb0:
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    Component::ValueForBindedOutlet((intrusive_ptr *)this);
    if ((local_40 != (long *)0x0) &&
       (iVar3 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_40 + 8))();
    }
    break;
  case 0x65:
    BindingValue::ValueWithString((BindingValue *)(this + 0x88),(string *)(ulong)(uint)param_1);
    break;
  case 0x66:
    lVar6 = *(long *)(*(long *)(this + 0x90) + 0x18);
    if (lVar6 == 0) {
      LoadAnimation(this);
      lVar6 = *(long *)(*(long *)(this + 0x90) + 0x18);
      param_1 = extraout_w1;
      if (lVar6 != 0) goto LAB_00320ef8;
      uVar1 = 0;
    }
    else {
LAB_00320ef8:
      uVar1 = *(uint *)(lVar6 + 8);
    }
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,param_1);
    break;
  case 0x67:
    lVar6 = *(long *)(*(long *)(this + 0x90) + 0x18);
    if (lVar6 == 0) {
      pKVar5 = (KeyframeAnimationComponent *)LoadAnimation(this);
      lVar6 = *(long *)(*(long *)(this + 0x90) + 0x18);
      if (lVar6 == 0) {
        fVar8 = 0.0;
        goto LAB_00320f6c;
      }
    }
    fVar8 = *(float *)(lVar6 + 0x20);
    goto LAB_00320f6c;
  case 0x68:
    bVar2 = *(byte *)(*(long *)(this + 0x90) + 0x2c);
    goto LAB_00320f58;
  case 0x69:
    bVar2 = *(byte *)(*(long *)(this + 0x90) + 0x38);
LAB_00320f58:
    BindingValue::ValueWithBool((BindingValue *)(ulong)bVar2,SUB41(param_1,0));
    break;
  case 0x6a:
    fVar8 = *(float *)(*(long *)(this + 0x90) + 0x30);
LAB_00320f6c:
    BindingValue::ValueWithFloat((BindingValue *)pKVar5,fVar8);
    break;
  default:
    Component::ValueForBindedProperty((int)this);
  }
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::KeyframeAnimationComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:67137-67228 (impl)
// address: 0x001d5f7d
void __thiscall
Caver::KeyframeAnimationComponent::SetValueForBindedProperty
          (KeyframeAnimationComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Model *pMVar5;
  ulong uVar6;
  string *psVar7;
  long lVar8;
  int *piVar9;
  ModelComponent *this_00;
  long local_50;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  switch(param_1) {
  case 0x65:
    FUN_0066a528(&local_40,*(undefined8 *)(param_2 + 8));
    if (((*(long *)(this + 0x80) != 0) ||
        (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
        *(long *)(this + 0x80) != 0)) && (*(long *)(local_40 + -0x18) != 0)) {
      pMVar5 = (Model *)ModelLibrary::sharedLibrary();
      this_00 = *(ModelComponent **)(this + 0x80);
      if (this_00 == (ModelComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(ModelComponent **)(this + 0x80);
      }
      psVar7 = *(string **)(this_00 + 0x78);
      if (psVar7 == (string *)0x0) {
        ModelComponent::LoadModel(this_00);
        psVar7 = *(string **)(this_00 + 0x78);
      }
      ModelLibrary::AnimationForModel(pMVar5,psVar7);
      if (local_50 != 0) {
        FUN_0066a6a8(this + 0x88);
        AnimKeysNode::InitWithAnimation(*(AnimKeysNode **)(this + 0x90),(shared_ptr *)&local_50);
        uVar6 = Component::ShouldPrepare((Component *)this);
        if ((uVar6 & 1) != 0) {
          (**(code **)(*(long *)this + 0x40))(this);
        }
      }
      if ((local_48 != (long *)0x0) &&
         (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*local_48 + 0x10))(local_48);
        lVar8 = local_48[2];
        local_48[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*local_48 + 0x18))(local_48);
        }
      }
    }
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_40 + -8);
      do {
        iVar1 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    break;
  case 0x68:
    *(undefined1 *)(*(long *)(this + 0x90) + 0x2c) = **(undefined1 **)(param_2 + 8);
    break;
  case 0x69:
    *(undefined1 *)(*(long *)(this + 0x90) + 0x38) = **(undefined1 **)(param_2 + 8);
    break;
  case 0x6a:
    *(undefined4 *)(*(long *)(this + 0x90) + 0x30) = **(undefined4 **)(param_2 + 8);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::KeyframeAnimationComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:67538-67542 (impl)
undefined8 Caver::KeyframeAnimationComponent::ShouldSave(void)

{
  return 1;
}


// Caver::KeyframeAnimationComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:67558-67564 (impl)
bool __thiscall
Caver::KeyframeAnimationComponent::ImplementsInterface
          (KeyframeAnimationComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == AnimationComponent::Interface;
}


// Caver::KeyframeAnimationComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:67570-67579 (impl)
void __thiscall
Caver::KeyframeAnimationComponent::RegisterInterfaces
          (KeyframeAnimationComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)AnimationComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::KeyframeAnimationComponent::animationNode()
// source: libswordigo_v1.4.12.so.c:67605-67610 (impl)
undefined8 __thiscall
Caver::KeyframeAnimationComponent::animationNode(KeyframeAnimationComponent *this)

{
  return *(undefined8 *)(this + 0x90);
}


// Caver::KeyframeAnimationComponent::Interface()
// source: libswordigo_v1.4.12.so.c:67616-67620 (impl)
code * Caver::KeyframeAnimationComponent::Interface(void)

{
  return Interface;
}


// Caver::KeyframeAnimationComponent::Create()
// source: libswordigo_v1.4.12.so.c:98648-98656 (impl)
KeyframeAnimationComponent * Caver::KeyframeAnimationComponent::Create(void)

{
  KeyframeAnimationComponent *this;
  
  this = operator_new(0x98);
  KeyframeAnimationComponent(this);
  return this;
}


// Caver::Proto::KeyframeAnimationComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230076-230080 (impl)
// address: 0x00249b45
void Caver::Proto::KeyframeAnimationComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::KeyframeAnimationComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230086-230093 (impl)
// address: 0x00249b49
long Caver::Proto::KeyframeAnimationComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::KeyframeAnimationComponent::KeyframeAnimationComponent()
// source: libswordigo_v1.4.12.so.c:238775-238786 (impl)
// address: 0x0024fc11
void __thiscall
Caver::Proto::KeyframeAnimationComponent::KeyframeAnimationComponent
          (KeyframeAnimationComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__KeyframeAnimationComponent_007c7650;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::KeyframeAnimationComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:238792-238801 (impl)
// address: 0x0024fc39
void __thiscall
Caver::Proto::KeyframeAnimationComponent::SharedCtor(KeyframeAnimationComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::KeyframeAnimationComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:238959-238999 (impl)
// address: 0x0024fdd9
void __thiscall
Caver::Proto::KeyframeAnimationComponent::SharedDtor(KeyframeAnimationComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::KeyframeAnimationComponent::Clear()
// source: libswordigo_v1.4.12.so.c:239087-239103 (impl)
// address: 0x0024fe6d
void __thiscall Caver::Proto::KeyframeAnimationComponent::Clear(KeyframeAnimationComponent *this)

{
  long *plVar1;
  
  if (this[0x20] != (KeyframeAnimationComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)this[0x20] >> 1 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined2 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::KeyframeAnimationComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:239109-239300 (impl)
// address: 0x0024fea9
void __thiscall
Caver::Proto::KeyframeAnimationComponent::MergePartialFromCodedStream
          (KeyframeAnimationComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_0040449c:
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar8) || (bVar1 = *pbVar8, (char)bVar1 < '\0')) {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar5 = (ulong)uVar3;
      *(uint *)(param_1 + 0x20) = uVar3;
      if (uVar3 != 0) goto LAB_004044dc;
LAB_00404750:
      uVar4 = 1;
      goto LAB_0040475c;
    }
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_00404750;
LAB_004044dc:
    uVar3 = (uint)uVar5;
                    // try { // try from 004044f4 to 0050453f has its CatchHandler @ 004044f4
                    // catch() { ... } // from try @ 004044f4 with catch @ 004044f4
                    // catch() { ... } // from try @ 004045d4 with catch @ 004044f4
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 < pbVar7) && (-1 < (char)*pbVar8)) {
          pbVar9 = pbVar8 + 1;
          local_4c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
                    // try { // try from 004045d4 to 005046ab has its CatchHandler @ 004044f4
          if ((uVar5 & 1) == 0) goto LAB_00404758;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_4c;
        uVar3 = *(uint *)(this + 0x20) | 1;
        *(uint *)(this + 0x20) = uVar3;
        if ((pbVar9 < pbVar7) && (*pbVar9 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_0040460c:
          psVar6 = *(string **)(this + 0x10);
          *(uint *)(this + 0x20) = uVar3 | 2;
                    // catch() { ... } // from try @ 004045bc with catch @ 00404618
                    // catch() { ... } // from try @ 004045a4 with catch @ 0040461c
          if (psVar6 == (string *)&_default_name_) {
                    // catch() { ... } // from try @ 0040458c with catch @ 00404620
                    // catch() { ... } // from try @ 00404574 with catch @ 00404624
            psVar6 = operator_new(8);
                    // catch() { ... } // from try @ 0040455c with catch @ 00404628
            *(undefined1 **)psVar6 = &DAT_007fd2f8;
            *(string **)(this + 0x10) = psVar6;
          }
          uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
          if ((uVar5 & 1) == 0) goto LAB_00404758;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
            pbVar8 = pbVar8 + 1;
            *(byte **)(param_1 + 8) = pbVar8;
            if (pbVar8 < pbVar7) {
LAB_0040456c:
              if ((char)*pbVar8 < '\0') goto LAB_00404668;
                    // try { // try from 00404574 to 0050458b has its CatchHandler @ 00404624
              pbVar9 = pbVar8 + 1;
              local_4c = (uint)*pbVar8;
              *(byte **)(param_1 + 8) = pbVar9;
            }
            else {
LAB_00404668:
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar5 & 1) == 0) goto LAB_00404758;
              pbVar9 = *(byte **)(param_1 + 8);
              pbVar7 = *(byte **)(param_1 + 0x10);
            }
            this[0x18] = (KeyframeAnimationComponent)(local_4c != 0);
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
                    // catch() { ... } // from try @ 00404540 with catch @ 004046a8
            if ((pbVar9 < pbVar7) && (*pbVar9 == 0x25)) {
              *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_004046b4:
              uVar5 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar5 & 1) == 0) goto LAB_00404758;
              *(uint *)(this + 0x1c) = local_4c;
              *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
              pbVar8 = *(byte **)(param_1 + 8);
              pbVar7 = *(byte **)(param_1 + 0x10);
              if ((pbVar8 < pbVar7) && (*pbVar8 == 0x28)) {
                pbVar8 = pbVar8 + 1;
                *(byte **)(param_1 + 8) = pbVar8;
                if (pbVar8 < pbVar7) {
LAB_0040453c:
                    // try { // try from 00404540 to 0050455b has its CatchHandler @ 004046a8
                  if ((char)*pbVar8 < '\0') goto LAB_00404700;
                  pbVar9 = pbVar8 + 1;
                  local_4c = (uint)*pbVar8;
                  *(byte **)(param_1 + 8) = pbVar9;
                }
                else {
LAB_00404700:
                  uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_4c);
                  if ((uVar5 & 1) == 0) goto LAB_00404758;
                  pbVar9 = *(byte **)(param_1 + 8);
                  pbVar7 = *(byte **)(param_1 + 0x10);
                }
                this[0x19] = (KeyframeAnimationComponent)(local_4c != 0);
                *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
                if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar4 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_0040475c;
                }
              }
            }
          }
        }
        goto LAB_0040449c;
      }
      break;
    case 2:
      if ((uVar3 & 7) == 2) {
                    // try { // try from 004045a4 to 005045bb has its CatchHandler @ 0040461c
        uVar3 = *(uint *)(this + 0x20);
        goto LAB_0040460c;
      }
      break;
    case 3:
                    // try { // try from 0040455c to 00504573 has its CatchHandler @ 00404628
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_0040456c;
        goto LAB_00404668;
      }
      break;
    case 4:
                    // try { // try from 0040458c to 005045a3 has its CatchHandler @ 00404620
      if ((uVar3 & 7) == 5) goto LAB_004046b4;
      break;
    case 5:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_0040453c;
        goto LAB_00404700;
      }
    }
    if ((uVar3 & 7) == 4) goto LAB_00404750;
                    // try { // try from 004045bc to 005045d3 has its CatchHandler @ 00404618
    uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
    if ((uVar5 & 1) == 0) {
LAB_00404758:
      uVar4 = 0;
LAB_0040475c:
      if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar4);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::KeyframeAnimationComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::KeyframeAnimationComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:239301-239332 (impl)
// const

void __thiscall
Caver::Proto::KeyframeAnimationComponent::SerializeWithCachedSizes
          (KeyframeAnimationComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x18],param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(5,(bool)this[0x19],param_1);
    return;
  }
  return;
}


// Caver::Proto::KeyframeAnimationComponent::Swap(Caver::Proto::KeyframeAnimationComponent*)
// source: libswordigo_v1.4.12.so.c:239449-239479 (impl)
// address: 0x002501e1
void __thiscall
Caver::Proto::KeyframeAnimationComponent::Swap
          (KeyframeAnimationComponent *this,KeyframeAnimationComponent *param_1)

{
  undefined4 uVar1;
  KeyframeAnimationComponent KVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    KVar2 = this[0x18];
    this[0x18] = param_1[0x18];
    param_1[0x18] = KVar2;
    KVar2 = this[0x19];
    this[0x19] = param_1[0x19];
    param_1[0x19] = KVar2;
    uVar3 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar3;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


