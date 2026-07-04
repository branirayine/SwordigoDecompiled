// Caver::CharAnimControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98928-98936 (impl)
CharAnimControllerComponent * Caver::CharAnimControllerComponent::Create(void)

{
  CharAnimControllerComponent *this;
  
  this = operator_new(0x188);
  CharAnimControllerComponent(this);
  return this;
}


// Caver::CharAnimControllerComponent::CharAnimControllerComponent()
// source: libswordigo_v1.4.12.so.c:106214-106372 (impl)
// address: 0x001efeed
void __thiscall
Caver::CharAnimControllerComponent::CharAnimControllerComponent(CharAnimControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  AnimationControllerComponent::AnimationControllerComponent((AnimationControllerComponent *)this);
  *(undefined ***)this = &PTR__CharAnimControllerComponent_007bddd0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bdf30;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bdef0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0x100) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined ***)(this + 0x118) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined ***)(this + 0x130) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x160] = (CharAnimControllerComponent)0x0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  FUN_00666bb8(local_68,"standAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_68,(ComponentOutletBase *)(this + 0xb8),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"walkAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_68,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"jumpAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x66,(string *)local_68,(ComponentOutletBase *)(this + 0xe8),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"airJumpAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x67,(string *)local_68,(ComponentOutletBase *)(this + 0x100),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"fallAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x68,(string *)local_68,(ComponentOutletBase *)(this + 0x118),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"castAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x69,(string *)local_68,(ComponentOutletBase *)(this + 0x130),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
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
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharAnimControllerComponent::InitWithComponent(Caver::CharAnimControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:106378-106392 (impl)
// address: 0x001f0231
void __thiscall
Caver::CharAnimControllerComponent::InitWithComponent
          (CharAnimControllerComponent *this,CharAnimControllerComponent *param_1)

{
  AnimationControllerComponent::InitWithComponent
            ((AnimationControllerComponent *)this,(AnimationControllerComponent *)param_1);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  return;
}


// Caver::CharAnimControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:106605-106613 (impl)
// address: 0x001f042d
void Caver::CharAnimControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  AnimationControllerComponent::ValueForBindedProperty
            ((AnimationControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::CharAnimControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:106633-106642 (impl)
// address: 0x001f0443
void Caver::CharAnimControllerComponent::SetValueForBindedProperty
               (int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  AnimationControllerComponent::SetValueForBindedProperty
            ((AnimationControllerComponent *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::CharAnimControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:106663-106800 (impl)
// address: 0x001f044d
void __thiscall Caver::CharAnimControllerComponent::Prepare(CharAnimControllerComponent *this)

{
  int iVar1;
  long lVar2;
  AnimBlendNode *pAVar3;
  long *plVar4;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pAVar3 = operator_new(0x30);
  plVar4 = *(long **)(this + 200);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
    plVar4 = *(long **)(this + 200);
    if (plVar4 != (long *)0x0) goto LAB_00356c1c;
    local_50 = (long *)0x0;
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 == (long *)0x0) goto LAB_00356c48;
LAB_00356c74:
    local_58 = (long *)(**(code **)(*plVar4 + 0x108))();
    if (local_58 != (long *)0x0) {
      *(int *)(local_58 + 1) = (int)local_58[1] + 1;
    }
  }
  else {
LAB_00356c1c:
    local_50 = (long *)(**(code **)(*plVar4 + 0x108))(plVar4);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 != (long *)0x0) goto LAB_00356c74;
LAB_00356c48:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 != (long *)0x0) goto LAB_00356c74;
    local_58 = (long *)0x0;
  }
  AnimBlendNode::AnimBlendNode(pAVar3,(intrusive_ptr *)&local_50,(intrusive_ptr *)&local_58,0.1,0.1)
  ;
  *(int *)(pAVar3 + 8) = *(int *)(pAVar3 + 8) + 1;
  plVar4 = *(long **)(this + 0x148);
  *(AnimBlendNode **)(this + 0x148) = pAVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar1 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  pAVar3 = operator_new(0x30);
  plVar4 = *(long **)(this + 0xf8);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar4 = *(long **)(this + 0xf8);
    if (plVar4 != (long *)0x0) goto LAB_00356d68;
    local_50 = (long *)0x0;
    plVar4 = *(long **)(this + 0x128);
  }
  else {
LAB_00356d68:
    local_50 = (long *)(**(code **)(*plVar4 + 0x108))(plVar4);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    plVar4 = *(long **)(this + 0x128);
  }
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
    plVar4 = *(long **)(this + 0x128);
    if (plVar4 == (long *)0x0) {
      local_58 = (long *)0x0;
      goto LAB_00356de4;
    }
  }
  local_58 = (long *)(**(code **)(*plVar4 + 0x108))();
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
LAB_00356de4:
  AnimBlendNode::AnimBlendNode
            (pAVar3,(intrusive_ptr *)&local_50,(intrusive_ptr *)&local_58,0.35,0.35);
  *(int *)(pAVar3 + 8) = *(int *)(pAVar3 + 8) + 1;
  plVar4 = *(long **)(this + 0x150);
  *(AnimBlendNode **)(this + 0x150) = pAVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar1 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  pAVar3 = operator_new(0x30);
  local_50 = *(long **)(this + 0x148);
  if (local_50 != (long *)0x0) {
    *(int *)(local_50 + 1) = (int)local_50[1] + 1;
  }
  local_58 = *(long **)(this + 0x150);
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  AnimBlendNode::AnimBlendNode(pAVar3,(intrusive_ptr *)&local_50,(intrusive_ptr *)&local_58,0.1,0.1)
  ;
  *(int *)(pAVar3 + 8) = *(int *)(pAVar3 + 8) + 1;
  plVar4 = *(long **)(this + 0x158);
  *(AnimBlendNode **)(this + 0x158) = pAVar3;
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if ((local_58 != (long *)0x0) &&
     (iVar1 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CharAnimControllerComponent::Reset()
// source: libswordigo_v1.4.12.so.c:106806-106821 (impl)
// address: 0x001f072d
void __thiscall Caver::CharAnimControllerComponent::Reset(CharAnimControllerComponent *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x148);
  *(undefined1 *)(lVar1 + 0x2d) = 0;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  lVar1 = *(long *)(this + 0x150);
  *(undefined1 *)(lVar1 + 0x2d) = 0;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  lVar1 = *(long *)(this + 0x158);
  *(undefined1 *)(lVar1 + 0x2d) = 0;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  return;
}


// Caver::CharAnimControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:106839-106961 (impl)
// address: 0x001f0771
void __thiscall
Caver::CharAnimControllerComponent::Update(CharAnimControllerComponent *this,float param_1)

{
  CharAnimControllerComponent *pCVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  float fVar9;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((this[0x160] == (CharAnimControllerComponent)0x0) ||
      (plVar4 = *(long **)(this + 0x168), plVar4 == (long *)0x0)) ||
     (*(float *)((long)plVar4 + 0xc) <= *(float *)(plVar4 + 5) * 0.95)) goto LAB_003572f8;
  if (*(long *)(this + 0x158) != 0) {
    plVar4 = *(long **)(this + 0xe0);
    if (plVar4 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar4 = *(long **)(this + 0xe0);
      if (plVar4 != (long *)0x0) goto LAB_003571a4;
    }
    else {
LAB_003571a4:
      lVar5 = (**(code **)(*plVar4 + 0x108))();
      if (lVar5 != 0) {
        plVar4 = *(long **)(this + 0xe0);
        if (plVar4 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar4 = *(long **)(this + 0xe0);
          if (plVar4 != (long *)0x0) goto LAB_003571d4;
          lVar5 = 0;
LAB_003571f8:
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar4 = *(long **)(this + 0xe0);
        }
        else {
LAB_003571d4:
          lVar5 = (**(code **)(*plVar4 + 0x108))();
          plVar4 = *(long **)(this + 0xe0);
          if (plVar4 == (long *)0x0) goto LAB_003571f8;
        }
        lVar6 = (**(code **)(*plVar4 + 0x108))(plVar4);
        *(float *)(lVar5 + 0xc) = *(float *)(lVar6 + 0x28) * 0.5;
      }
    }
    local_50 = *(long **)(this + 0x158);
    pcVar8 = *(code **)(*(long *)this + 0x108);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    (*pcVar8)(0x3dcccccd,this,&local_50);
    if ((local_50 != (long *)0x0) &&
       (iVar2 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
    plVar4 = *(long **)(this + 0x168);
  }
  if (plVar4 == *(long **)(this + 0x170)) {
    *(undefined8 *)(this + 0x170) = 0;
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)(this + 0x168) = 0;
      goto LAB_003572f8;
    }
    iVar2 = (int)plVar4[1] + -1;
    *(int *)(plVar4 + 1) = iVar2;
    if (iVar2 == 0) {
      (**(code **)(*plVar4 + 8))();
      plVar4 = *(long **)(this + 0x168);
      *(undefined8 *)(this + 0x168) = 0;
      goto joined_r0x003572d8;
    }
    *(undefined8 *)(this + 0x168) = 0;
  }
  else {
    *(undefined8 *)(this + 0x168) = 0;
joined_r0x003572d8:
    if (plVar4 == (long *)0x0) goto LAB_003572f8;
  }
  iVar2 = (int)plVar4[1] + -1;
  *(int *)(plVar4 + 1) = iVar2;
  if (iVar2 == 0) {
    (**(code **)(*plVar4 + 8))();
  }
LAB_003572f8:
  lVar5 = *(long *)(this + 0x178);
  if (((0.001 < *(float *)(this + 0x180)) && (lVar5 != 0)) &&
     ((*(char *)(lVar5 + 0x2d) == '\0' &&
      (fVar9 = *(float *)(this + 0x180) - param_1, *(float *)(this + 0x180) = fVar9, fVar9 <= 0.001)
      ))) {
    *(undefined1 *)(lVar5 + 0x2d) = 1;
  }
  pCVar1 = this + 0x158;
  if (lVar5 != 0) {
    pCVar1 = this + 0x178;
  }
  plVar4 = *(long **)pCVar1;
  if (plVar4 != (long *)0x0) {
    *(int *)(plVar4 + 1) = (int)plVar4[1] + 2;
  }
  plVar7 = *(long **)(this + 0xa0);
  *(long **)(this + 0xa0) = plVar4;
  if ((plVar7 != (long *)0x0) &&
     (iVar2 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar7 + 8))();
  }
  if ((plVar4 != (long *)0x0) &&
     (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  AnimationControllerComponent::Update((AnimationControllerComponent *)this,param_1);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharAnimControllerComponent::SetCurrentRunSpeed(float)
// source: libswordigo_v1.4.12.so.c:106979-107006 (impl)
// address: 0x001f0941
void __thiscall
Caver::CharAnimControllerComponent::SetCurrentRunSpeed
          (CharAnimControllerComponent *this,float param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(this + 0xe0);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar1 = *(long **)(this + 0xe0);
    if (plVar1 == (long *)0x0) {
      return;
    }
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  if (lVar2 != 0) {
    plVar1 = *(long **)(this + 0xe0);
    if (plVar1 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar1 = *(long **)(this + 0xe0);
    }
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    *(float *)(lVar2 + 0x34) = param_1 / 100.0;
  }
  return;
}


// Caver::CharAnimControllerComponent::IsMoving()
// source: libswordigo_v1.4.12.so.c:107012-107019 (impl)
// address: 0x001f0975
bool __thiscall Caver::CharAnimControllerComponent::IsMoving(CharAnimControllerComponent *this)

{
  if (*(long *)(this + 0x148) != 0) {
    return *(char *)(*(long *)(this + 0x148) + 0x2c) == '\0';
  }
  return false;
}


// Caver::CharAnimControllerComponent::StartMoving()
// source: libswordigo_v1.4.12.so.c:107025-107064 (impl)
// address: 0x001f098b
void __thiscall Caver::CharAnimControllerComponent::StartMoving(CharAnimControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(this + 0x148) == 0) {
    return;
  }
  plVar1 = *(long **)(this + 0xe0);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar1 = *(long **)(this + 0xe0);
    if (plVar1 == (long *)0x0) goto LAB_003575ac;
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  if (lVar2 == 0) goto LAB_003575ac;
  plVar1 = *(long **)(this + 0xe0);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar1 = *(long **)(this + 0xe0);
    if (plVar1 != (long *)0x0) goto LAB_00357558;
    lVar2 = 0;
LAB_0035757c:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar1 = *(long **)(this + 0xe0);
  }
  else {
LAB_00357558:
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    plVar1 = *(long **)(this + 0xe0);
    if (plVar1 == (long *)0x0) goto LAB_0035757c;
  }
  lVar3 = (**(code **)(*plVar1 + 0x108))(plVar1);
  *(float *)(lVar2 + 0xc) = *(float *)(lVar3 + 0x28) * 0.25;
LAB_003575ac:
  *(undefined2 *)(*(long *)(this + 0x148) + 0x2c) = 0x100;
  return;
}


// Caver::CharAnimControllerComponent::StopMoving()
// source: libswordigo_v1.4.12.so.c:107070-107098 (impl)
// address: 0x001f09c9
void __thiscall Caver::CharAnimControllerComponent::StopMoving(CharAnimControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  if (*(long *)(this + 0x148) == 0) {
    return;
  }
  plVar1 = *(long **)(this + 200);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
    plVar1 = *(long **)(this + 200);
    if (plVar1 == (long *)0x0) goto LAB_00357634;
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  if (lVar2 != 0) {
    plVar1 = *(long **)(this + 200);
    if (plVar1 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      plVar1 = *(long **)(this + 200);
    }
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    *(undefined4 *)(lVar2 + 0xc) = 0;
  }
LAB_00357634:
  *(undefined2 *)(*(long *)(this + 0x148) + 0x2c) = 0x101;
  return;
}


// Caver::CharAnimControllerComponent::StartJumping(bool)
// source: libswordigo_v1.4.12.so.c:107104-107208 (impl)
// address: 0x001f09f5
void __thiscall
Caver::CharAnimControllerComponent::StartJumping(CharAnimControllerComponent *this,bool param_1)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  if (*(long *)(this + 0x158) == 0) {
    return;
  }
  if (param_1) {
    plVar3 = *(long **)(this + 0x110);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
      plVar3 = *(long **)(this + 0x110);
      if (plVar3 == (long *)0x0) goto LAB_0035782c;
    }
    lVar4 = (**(code **)(*plVar3 + 0x108))();
    if (lVar4 == 0) goto LAB_0035782c;
    plVar3 = *(long **)(this + 0x110);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
      plVar3 = *(long **)(this + 0x110);
    }
    lVar4 = (**(code **)(*plVar3 + 0x108))();
    *(undefined4 *)(lVar4 + 0xc) = 0;
    plVar3 = *(long **)(this + 0x110);
    lVar4 = *(long *)(this + 0x150);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x100),(Component *)this);
      plVar3 = *(long **)(this + 0x110);
      if (plVar3 != (long *)0x0) goto LAB_003576e0;
      plVar3 = (long *)0x0;
LAB_003577a8:
      bVar2 = true;
    }
    else {
LAB_003576e0:
      plVar3 = (long *)(**(code **)(*plVar3 + 0x108))();
      if (plVar3 == (long *)0x0) goto LAB_003577a8;
      bVar2 = false;
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 2;
    }
    plVar5 = *(long **)(lVar4 + 0x10);
    *(long **)(lVar4 + 0x10) = plVar3;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  else {
    plVar3 = *(long **)(this + 0xf8);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar3 = *(long **)(this + 0xf8);
      if (plVar3 == (long *)0x0) goto LAB_0035782c;
    }
    lVar4 = (**(code **)(*plVar3 + 0x108))();
    if (lVar4 == 0) goto LAB_0035782c;
    plVar3 = *(long **)(this + 0xf8);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar3 = *(long **)(this + 0xf8);
    }
    lVar4 = (**(code **)(*plVar3 + 0x108))();
    *(undefined4 *)(lVar4 + 0xc) = 0;
    plVar3 = *(long **)(this + 0xf8);
    lVar4 = *(long *)(this + 0x150);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
      plVar3 = *(long **)(this + 0xf8);
      if (plVar3 != (long *)0x0) goto LAB_0035777c;
      plVar3 = (long *)0x0;
LAB_003577dc:
      bVar2 = true;
    }
    else {
LAB_0035777c:
      plVar3 = (long *)(**(code **)(*plVar3 + 0x108))();
      if (plVar3 == (long *)0x0) goto LAB_003577dc;
      bVar2 = false;
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 2;
    }
    plVar5 = *(long **)(lVar4 + 0x10);
    *(long **)(lVar4 + 0x10) = plVar3;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  if ((!bVar2) && (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
LAB_0035782c:
  *(undefined2 *)(*(long *)(this + 0x158) + 0x2c) = 0x100;
  lVar4 = *(long *)(this + 0x150);
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x20) = 0;
    *(undefined2 *)(lVar4 + 0x2c) = 0x101;
  }
  return;
}


// Caver::CharAnimControllerComponent::CanStartFalling()
// source: libswordigo_v1.4.12.so.c:107214-107228 (impl)
// address: 0x001f0b21
bool __thiscall
Caver::CharAnimControllerComponent::CanStartFalling(CharAnimControllerComponent *this)

{
  float fVar1;
  
  if (*(float *)(*(long *)(this + 0x158) + 0x20) < 0.001) {
    return true;
  }
  if (0.999 < *(float *)(*(long *)(this + 0x150) + 0x20)) {
    return true;
  }
  fVar1 = (float)(**(code **)(**(long **)(*(long *)(this + 0x150) + 0x10) + 0x38))();
  return fVar1 < 0.1;
}


// Caver::CharAnimControllerComponent::StartFalling()
// source: libswordigo_v1.4.12.so.c:107234-107265 (impl)
// address: 0x001f0b81
void __thiscall Caver::CharAnimControllerComponent::StartFalling(CharAnimControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  if (*(long *)(this + 0x158) == 0) {
    return;
  }
  plVar1 = *(long **)(this + 0x128);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
    plVar1 = *(long **)(this + 0x128);
    if (plVar1 == (long *)0x0) goto LAB_00357998;
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  if (lVar2 != 0) {
    plVar1 = *(long **)(this + 0x128);
    if (plVar1 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x118),(Component *)this);
      plVar1 = *(long **)(this + 0x128);
    }
    lVar2 = (**(code **)(*plVar1 + 0x108))();
    *(undefined4 *)(lVar2 + 0xc) = 0;
  }
LAB_00357998:
  *(undefined2 *)(*(long *)(this + 0x158) + 0x2c) = 0x100;
  if (*(long *)(this + 0x150) != 0) {
    *(undefined2 *)(*(long *)(this + 0x150) + 0x2c) = 0x100;
  }
  return;
}


// Caver::CharAnimControllerComponent::StandOnGround()
// source: libswordigo_v1.4.12.so.c:107271-107278 (impl)
// address: 0x001f0bb3
void __thiscall Caver::CharAnimControllerComponent::StandOnGround(CharAnimControllerComponent *this)

{
  if (*(long *)(this + 0x158) != 0) {
    *(undefined2 *)(*(long *)(this + 0x158) + 0x2c) = 0x101;
  }
  return;
}


// Caver::CharAnimControllerComponent::IsReadyToJump()
// source: libswordigo_v1.4.12.so.c:107284-107297 (impl)
// address: 0x001f0bc1
bool __thiscall Caver::CharAnimControllerComponent::IsReadyToJump(CharAnimControllerComponent *this)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(this + 0xf8);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
    plVar1 = *(long **)(this + 0xf8);
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  return *(float *)(lVar2 + 0x28) * 0.5 < *(float *)(lVar2 + 0xc);
}


// Caver::CharAnimControllerComponent::BeginCasting()
// source: libswordigo_v1.4.12.so.c:107361-107420 (impl)
// address: 0x001f0cb5
void __thiscall Caver::CharAnimControllerComponent::BeginCasting(CharAnimControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = *(long **)(this + 0x140);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    plVar3 = *(long **)(this + 0x140);
  }
  lVar4 = (**(code **)(*plVar3 + 0x108))();
  *(undefined4 *)(lVar4 + 0xc) = 0;
  plVar3 = *(long **)(this + 0x140);
  pcVar5 = *(code **)(*(long *)this + 0x108);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    plVar3 = *(long **)(this + 0x140);
  }
  local_40 = (long *)(**(code **)(*plVar3 + 0x108))();
  if (local_40 != (long *)0x0) {
    *(int *)(local_40 + 1) = (int)local_40[1] + 1;
  }
  (*pcVar5)(0x3da3d70a,this,&local_40);
  if ((local_40 == (long *)0x0) ||
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 != 0)) {
    plVar3 = *(long **)(this + 0x140);
  }
  else {
    (**(code **)(*local_40 + 8))();
    plVar3 = *(long **)(this + 0x140);
  }
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x130),(Component *)this);
    plVar3 = *(long **)(this + 0x140);
  }
  lVar4 = (**(code **)(*plVar3 + 0x108))();
  if (lVar4 != 0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x168);
  *(long *)(this + 0x168) = lVar4;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  this[0x160] = (CharAnimControllerComponent)0x0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharAnimControllerComponent::BlendToMoveAnimation(float)
// source: libswordigo_v1.4.12.so.c:107695-107722 (impl)
// address: 0x001f11c9
void Caver::CharAnimControllerComponent::BlendToMoveAnimation(float param_1)

{
  int iVar1;
  long lVar2;
  long *in_x0;
  code *pcVar3;
  long *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_30 = (long *)in_x0[0x2b];
  pcVar3 = *(code **)(*in_x0 + 0x108);
  if (local_30 != (long *)0x0) {
    *(int *)(local_30 + 1) = (int)local_30[1] + 1;
  }
  (*pcVar3)(in_x0,&local_30);
  if ((local_30 != (long *)0x0) &&
     (iVar1 = (int)local_30[1] + -1, *(int *)(local_30 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_30 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CharAnimControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:107848-107852 (impl)
undefined8 Caver::CharAnimControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::CharAnimControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:107858-107864 (impl)
bool __thiscall
Caver::CharAnimControllerComponent::ImplementsInterface
          (CharAnimControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == AnimationControllerComponent::Interface;
}


// Caver::CharAnimControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:107870-107880 (impl)
void __thiscall
Caver::CharAnimControllerComponent::RegisterInterfaces
          (CharAnimControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)AnimationControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::CharAnimControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:107968-107972 (impl)
code * Caver::CharAnimControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::CharAnimControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230563-230567 (impl)
// address: 0x00249f61
void Caver::Proto::CharAnimControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::CharAnimControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230573-230580 (impl)
// address: 0x00249f65
long Caver::Proto::CharAnimControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CharAnimControllerComponent::CharAnimControllerComponent()
// source: libswordigo_v1.4.12.so.c:252157-252174 (impl)
// address: 0x00258809
void __thiscall
Caver::Proto::CharAnimControllerComponent::CharAnimControllerComponent
          (CharAnimControllerComponent *this)

{
                    // try { // try from 00411e5c to 00511e83 has its CatchHandler @ 00411e8c
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__CharAnimControllerComponent_007c7ec0;
  return;
}



// Caver::Proto::CharAnimControllerComponent::SharedCtor()



// Caver::Proto::CharAnimControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:252175-252184 (impl)
// address: 0x0025882d
void __thiscall
Caver::Proto::CharAnimControllerComponent::SharedCtor(CharAnimControllerComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::CharAnimControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:252326-252330 (impl)
// address: 0x00258979
void Caver::Proto::CharAnimControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::CharAnimControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:252382-252392 (impl)
// address: 0x002589e1
void __thiscall Caver::Proto::CharAnimControllerComponent::Clear(CharAnimControllerComponent *this)

{
  if (this[0x24] != (CharAnimControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::CharAnimControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:252398-252625 (impl)
// address: 0x002589fd
void __thiscall
Caver::Proto::CharAnimControllerComponent::MergePartialFromCodedStream
          (CharAnimControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00412120:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar8, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_0041247c;
LAB_00412160:
    switch((int)(uVar5 >> 3)) {
    case 4:
      if ((uVar5 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((pbVar6 <= pbVar7) || ((char)*pbVar7 < '\0')) {
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) != 0) {
                    // catch() { ... } // from try @ 00412010 with catch @ 004122c8
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
          goto LAB_004122d0;
        }
        goto LAB_00412484;
      }
      pbVar8 = pbVar7 + 1;
      local_3c = (uint)*pbVar7;
      *(byte **)(param_1 + 8) = pbVar8;
LAB_004122d0:
                    // catch() { ... } // from try @ 00411fc8 with catch @ 004122d0
      *(uint *)(this + 0xc) = local_3c;
                    // catch() { ... } // from try @ 00411fa4 with catch @ 004122e0
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      if ((pbVar8 < pbVar6) && (*pbVar8 == 0x28)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar6) goto LAB_00412250;
        goto LAB_00412304;
      }
      goto LAB_00412120;
    case 5:
      if ((uVar5 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if (pbVar8 < pbVar6) {
LAB_00412250:
        if ((char)*pbVar8 < '\0') goto LAB_00412304;
        pbVar7 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar7;
      }
      else {
LAB_00412304:
                    // try { // try from 00412304 to 00512373 has its CatchHandler @ 004125e0
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_00412484;
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if ((pbVar7 < pbVar6) && (*pbVar7 == 0x30)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar6) {
LAB_004121f0:
          if ((char)*pbVar7 < '\0') goto LAB_00412350;
          pbVar8 = pbVar7 + 1;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar8;
        }
        else {
LAB_00412350:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_00412484;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_3c;
                    // try { // try from 00412374 to 005125e3 has its CatchHandler @ 00411f78
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
        if ((pbVar8 < pbVar6) && (*pbVar8 == 0x38)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar6) {
LAB_00412220:
            if ((char)*pbVar8 < '\0') goto LAB_0041239c;
            pbVar7 = pbVar8 + 1;
            local_3c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar7;
          }
          else {
LAB_0041239c:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_00412484;
            pbVar7 = *(byte **)(param_1 + 8);
            pbVar6 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x1c) = local_3c;
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
          if ((pbVar7 < pbVar6) && (*pbVar7 == 0x40)) {
            pbVar7 = pbVar7 + 1;
            *(byte **)(param_1 + 8) = pbVar7;
            if (pbVar7 < pbVar6) {
LAB_004121c0:
              if ((char)*pbVar7 < '\0') goto LAB_004123e8;
              pbVar8 = pbVar7 + 1;
              local_3c = (uint)*pbVar7;
              *(byte **)(param_1 + 8) = pbVar8;
            }
            else {
LAB_004123e8:
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar5 & 1) == 0) goto LAB_00412484;
              pbVar8 = *(byte **)(param_1 + 8);
              pbVar6 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x20) = local_3c;
            *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x20;
            if ((pbVar8 < pbVar6) && (*pbVar8 == 0x48)) {
              pbVar8 = pbVar8 + 1;
              *(byte **)(param_1 + 8) = pbVar8;
              if (pbVar8 < pbVar6) {
LAB_00412280:
                if ((char)*pbVar8 < '\0') goto LAB_00412434;
                pbVar7 = pbVar8 + 1;
                local_3c = (uint)*pbVar8;
                *(byte **)(param_1 + 8) = pbVar7;
              }
              else {
LAB_00412434:
                uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_3c);
                if ((uVar5 & 1) == 0) goto LAB_00412484;
                pbVar7 = *(byte **)(param_1 + 8);
                pbVar6 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
              if ((pbVar7 == pbVar6) && (*(int *)(param_1 + 0x2c) != 0)) {
                uVar4 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
LAB_00412488:
                if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                  __stack_chk_fail(uVar4);
                }
                return;
              }
            }
          }
        }
      }
      goto LAB_00412120;
    case 6:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_004121f0;
        goto LAB_00412350;
      }
      break;
    case 7:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_00412220;
        goto LAB_0041239c;
      }
      break;
    case 8:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_004121c0;
        goto LAB_004123e8;
      }
      break;
    case 9:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_00412280;
        goto LAB_00412434;
      }
    }
    if (((uint)uVar5 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar5);
      if ((uVar5 & 1) == 0) {
LAB_00412484:
        uVar4 = 0;
        goto LAB_00412488;
      }
      goto LAB_00412120;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00412160;
  }
LAB_0041247c:
  uVar4 = 1;
  goto LAB_00412488;
}



// Caver::Proto::CharAnimControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::CharAnimControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:252626-252661 (impl)
// const

void __thiscall
Caver::Proto::CharAnimControllerComponent::SerializeWithCachedSizes
          (CharAnimControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x24);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(6,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(7,*(int *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(8,*(int *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(9,*(int *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::CharAnimControllerComponent::Swap(Caver::Proto::CharAnimControllerComponent*)
// source: libswordigo_v1.4.12.so.c:252831-252895 (impl)
// address: 0x00258de9
void __thiscall
Caver::Proto::CharAnimControllerComponent::Swap
          (CharAnimControllerComponent *this,CharAnimControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00412750 with catch @ 004127b0
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
                    // try { // try from 004127d0 to 005127f7 has its CatchHandler @ 00412800
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
                    // try { // try from 004127f8 to 00512803 has its CatchHandler @ 004126e4
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
                    // catch() { ... } // from try @ 004127d0 with catch @ 00412800
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::CharAnimControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::CharAnimControllerComponent::GetTypeName(CharAnimControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::CharControllerComponent::CharControllerComponent()



