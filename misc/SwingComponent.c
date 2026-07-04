// Caver::SwingComponent::Create()
// source: libswordigo_v1.4.12.so.c:99072-99080 (impl)
SwingComponent * Caver::SwingComponent::Create(void)

{
  SwingComponent *this;
  
  this = operator_new(0x98);
  SwingComponent(this);
  return this;
}


// Caver::SwingComponent::Interface()
// source: libswordigo_v1.4.12.so.c:113605-113609 (impl)
code * Caver::SwingComponent::Interface(void)

{
  return Interface;
}


// Caver::SwingComponent::SwingComponent()
// source: libswordigo_v1.4.12.so.c:191240-191297 (impl)
// address: 0x0022b055
void __thiscall Caver::SwingComponent::SwingComponent(SwingComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SwingComponent *pSVar5;
  int *piVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SwingComponent)0x0;
  pSVar5 = this + 0x48;
  *(undefined8 *)pSVar5 = 0;
  *(SwingComponent **)(this + 0x58) = pSVar5;
  *(SwingComponent **)(this + 0x60) = pSVar5;
  *(undefined ***)this = &PTR__SwingComponent_007c54a0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c55f8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c55b8;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined2 *)(this + 0x90) = 0x101;
  FUN_00666bb8(local_58,"animation",auStack_60);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_58,(ComponentOutletBase *)(this + 0x70),false);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SwingComponent::InitWithComponent(Caver::SwingComponent const*)
// source: libswordigo_v1.4.12.so.c:191303-191314 (impl)
// address: 0x0022b159
void __thiscall
Caver::SwingComponent::InitWithComponent(SwingComponent *this,SwingComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  this[0x90] = param_1[0x90];
  this[0x91] = param_1[0x91];
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
  return;
}


// Caver::SwingComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:191385-191609 (impl)
// address: 0x0022b245
void __thiscall Caver::SwingComponent::GetBindings(SwingComponent *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  undefined1 auStack_90 [8];
  long local_88 [2];
  undefined4 local_78 [2];
  long local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  Component::GetBindings((Component *)this,param_1);
  lVar5 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (lVar5 != 0) {
    uVar7 = 0;
    puVar9 = (uint *)(*(long *)param_1 + 0x18);
    do {
      if (puVar9[-6] == 0) {
        *puVar9 = *puVar9 | 4;
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 8;
    } while (uVar7 < (ulong)(lVar5 >> 5));
  }
  FUN_00666bb8(local_88,"swingRightWeapon",auStack_90);
  local_78[0] = 2;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x400000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_70 + -8);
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
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_88[0] + -8);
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
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"swingLeftWeapon",auStack_90);
  local_78[0] = 1;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x400000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_70 + -8);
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
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_88[0] + -8);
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
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"startFrame",auStack_90);
  local_78[0] = 3;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x500000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_70 + -8);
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
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_88[0] + -8);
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
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"endFrame",auStack_90);
  local_78[0] = 4;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x500000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_70 + -8);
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
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_88[0] + -8);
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
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SwingComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:191655-191675 (impl)
// address: 0x0022b429
void __thiscall Caver::SwingComponent::ValueForBindedProperty(SwingComponent *this,int param_1)

{
  switch(param_1) {
  case 1:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x90],SUB41(param_1,0));
    return;
  case 2:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x91],SUB41(param_1,0));
    return;
  case 3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x88));
    return;
  case 4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x8c));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::SwingComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:191692-191832 (impl)
// address: 0x0022b471
void __thiscall
Caver::SwingComponent::SetValueForBindedProperty
          (SwingComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  KeyframeAnimationComponent *pKVar2;
  float fVar3;
  float fVar4;
  
  switch(param_1) {
  case 1:
    this[0x90] = **(SwingComponent **)(param_2 + 8);
    break;
  case 2:
    this[0x91] = **(SwingComponent **)(param_2 + 8);
    break;
  case 3:
    pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
      if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
        return;
      }
    }
    if ((*(long *)(*(long *)(pKVar2 + 0x90) + 0x18) != 0) ||
       (KeyframeAnimationComponent::LoadAnimation(pKVar2),
       *(long *)(*(long *)(pKVar2 + 0x90) + 0x18) != 0)) {
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
      if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
      }
      lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
      if (lVar1 == 0) {
        KeyframeAnimationComponent::LoadAnimation(pKVar2);
        lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
      }
      fVar3 = **(float **)(param_2 + 8);
      fVar4 = fVar3;
      if (fVar3 <= 0.0) {
        fVar4 = 0.0;
      }
      if (fVar4 <= (float)*(int *)(lVar1 + 8)) {
        fVar4 = 0.0;
        if (0.0 <= fVar3) {
          fVar4 = fVar3;
        }
        *(float *)(this + 0x88) = fVar4;
      }
      else {
        pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
        if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
        }
        lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
        if (lVar1 == 0) {
          KeyframeAnimationComponent::LoadAnimation(pKVar2);
          lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
        }
        *(float *)(this + 0x88) = (float)*(int *)(lVar1 + 8);
      }
    }
    break;
  case 4:
    pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
      if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
        return;
      }
    }
    if ((*(long *)(*(long *)(pKVar2 + 0x90) + 0x18) == 0) &&
       (KeyframeAnimationComponent::LoadAnimation(pKVar2),
       *(long *)(*(long *)(pKVar2 + 0x90) + 0x18) == 0)) {
      return;
    }
    pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    }
    lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
    if (lVar1 == 0) {
      KeyframeAnimationComponent::LoadAnimation(pKVar2);
      lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
    }
    fVar3 = **(float **)(param_2 + 8);
    fVar4 = fVar3;
    if (fVar3 <= 0.0) {
      fVar4 = 0.0;
    }
    if (fVar4 <= (float)*(int *)(lVar1 + 8)) {
      fVar4 = 0.0;
      if (0.0 <= fVar3) {
        fVar4 = fVar3;
      }
      *(float *)(this + 0x8c) = fVar4;
      return;
    }
    pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
joined_r0x003ca14c:
    if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    }
    lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
    if (lVar1 == 0) {
      KeyframeAnimationComponent::LoadAnimation(pKVar2);
      lVar1 = *(long *)(*(long *)(pKVar2 + 0x90) + 0x18);
    }
    *(float *)(this + 0x8c) = (float)*(int *)(lVar1 + 8);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    if (param_1 != 0) {
      return;
    }
    pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
    if (pKVar2 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
      if (pKVar2 != (KeyframeAnimationComponent *)0x0) goto LAB_003ca124;
    }
    else {
LAB_003ca124:
      if ((*(long *)(*(long *)(pKVar2 + 0x90) + 0x18) != 0) ||
         (KeyframeAnimationComponent::LoadAnimation(pKVar2),
         *(long *)(*(long *)(pKVar2 + 0x90) + 0x18) != 0)) {
        pKVar2 = *(KeyframeAnimationComponent **)(this + 0x80);
        *(undefined4 *)(this + 0x88) = 0;
        goto joined_r0x003ca14c;
      }
    }
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}


// Caver::SwingComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:191959-191963 (impl)
bool __thiscall Caver::SwingComponent::ImplementsInterface(SwingComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SwingComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:191969-191976 (impl)
void __thiscall
Caver::SwingComponent::RegisterInterfaces(SwingComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::SwingComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231578-231582 (impl)
// address: 0x0024a7bd
void Caver::Proto::SwingComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SwingComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231588-231595 (impl)
// address: 0x0024a7c1
long Caver::Proto::SwingComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SwingComponent::SwingComponent()
// source: libswordigo_v1.4.12.so.c:280403-280412 (impl)
// address: 0x00267cd9
void __thiscall Caver::Proto::SwingComponent::SwingComponent(SwingComponent *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__SwingComponent_007c91f8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::SwingComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:280418-280426 (impl)
// address: 0x00267cf9
void __thiscall Caver::Proto::SwingComponent::SharedCtor(SwingComponent *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::SwingComponent::SwingComponent(Caver::Proto::SwingComponent const&)
// source: libswordigo_v1.4.12.so.c:280432-280453 (impl)
// address: 0x00267d09
void __thiscall
Caver::Proto::SwingComponent::SwingComponent(SwingComponent *this,SwingComponent *param_1)

{
                    // catch() { ... } // from try @ 0042b2ec with catch @ 0042b37c
                    // catch() { ... } // from try @ 0042b2c0 with catch @ 0042b384
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x10) = 0;
                    // try { // try from 0042b3a0 to 0052b3a7 has its CatchHandler @ 0042b410
  *(undefined ***)this = &PTR__SwingComponent_007c91f8;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
                    // try { // try from 0042b3a8 to 0052b413 has its CatchHandler @ 0042b224
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::SwingComponent::MergeFrom(Caver::Proto::SwingComponent const&)



// Caver::Proto::SwingComponent::MergeFrom(Caver::Proto::SwingComponent const&)
// source: libswordigo_v1.4.12.so.c:280454-280542 (impl)
// address: 0x00267d49
void __thiscall
Caver::Proto::SwingComponent::MergeFrom(SwingComponent *this,SwingComponent *param_1)

{
  undefined4 uVar1;
  SwingComponent SVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 0042b3a0 with catch @ 0042b410
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x51d5);
                    // catch() { ... } // from try @ 0042b504 with catch @ 0042b414
                    // catch() { ... } // from try @ 0042b6d0 with catch @ 0042b414
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  SVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)SVar2;
  if (SVar2 == (SwingComponent)0x0) goto LAB_0042b464;
  if (((byte)SVar2 & 1) == 0) {
    if (((byte)SVar2 >> 1 & 1) != 0) {
LAB_0042b4a4:
      SVar2 = param_1[0x10];
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      this[0x10] = SVar2;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
                    // try { // try from 0042b4a0 to 0052b4a3 has its CatchHandler @ 0042b5ec
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0042b4a4;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    SVar2 = param_1[0x11];
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    this[0x11] = SVar2;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
                    // try { // try from 0042b4dc to 0052b4df has its CatchHandler @ 0042b5dc
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 0x10;
  }
LAB_0042b464:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0042b47c to 0052b47f has its CatchHandler @ 0042b5f4
  return;
}



// Caver::Proto::SwingComponent::~SwingComponent()

void __thiscall Caver::Proto::SwingComponent::~SwingComponent(SwingComponent *this)

{
  *(undefined ***)this = &PTR__SwingComponent_007c91f8;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::SwingComponent::SharedDtor()



// Caver::Proto::SwingComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:280543-280547 (impl)
// address: 0x00267e31
void Caver::Proto::SwingComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::SwingComponent::Clear()
// source: libswordigo_v1.4.12.so.c:280595-280606 (impl)
// address: 0x00267e95
void __thiscall Caver::Proto::SwingComponent::Clear(SwingComponent *this)

{
  if (this[0x1c] != (SwingComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::SwingComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:280612-280796 (impl)
// address: 0x00267ea9
void __thiscall
Caver::Proto::SwingComponent::MergePartialFromCodedStream
          (SwingComponent *this,CodedInputStream *param_1)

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
  
                    // catch() { ... } // from try @ 0042b500 with catch @ 0042b5d4
                    // catch() { ... } // from try @ 0042b4dc with catch @ 0042b5dc
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 0042b4a0 with catch @ 0042b5ec
                    // catch() { ... } // from try @ 0042b47c with catch @ 0042b5f4
LAB_0042b600:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar8, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
                    // try { // try from 0042b618 to 0052b6cf has its CatchHandler @ 0042b73c
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar2 == 0) goto LAB_0042b8a8;
LAB_0042b640:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar8) || ((char)*pbVar8 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
                    // catch() { ... } // from try @ 0042b618 with catch @ 0042b73c
        if ((uVar6 & 1) != 0) {
                    // catch() { ... } // from try @ 0042b754 with catch @ 0042b740
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_0042b748;
        }
        goto LAB_0042b8b0;
      }
      pbVar9 = pbVar8 + 1;
      local_3c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar9;
LAB_0042b748:
      *(uint *)(this + 0xc) = local_3c;
                    // try { // try from 0042b750 to 0052b753 has its CatchHandler @ 0042b764
                    // try { // try from 0042b754 to 0052b777 has its CatchHandler @ 0042b740
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
                    // catch() { ... } // from try @ 0042b750 with catch @ 0042b764
      if ((pbVar9 < pbVar7) && (*pbVar9 == 0x10)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar7) goto LAB_0042b6e0;
        goto LAB_0042b77c;
      }
      goto LAB_0042b600;
    case 2:
                    // try { // try from 0042b6d0 to 0052b73f has its CatchHandler @ 0042b414
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar7) {
LAB_0042b6e0:
          if ((char)*pbVar9 < '\0') goto LAB_0042b77c;
          pbVar8 = pbVar9 + 1;
          local_3c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar8;
        }
        else {
LAB_0042b77c:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_0042b8b0;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        this[0x10] = (SwingComponent)(local_3c != 0);
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar7) {
LAB_0042b6b0:
            if ((char)*pbVar8 < '\0') goto LAB_0042b7d0;
            pbVar9 = pbVar8 + 1;
            local_3c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar9;
          }
          else {
LAB_0042b7d0:
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_0042b8b0;
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar7 = *(byte **)(param_1 + 0x10);
          }
          this[0x11] = (SwingComponent)(local_3c != 0);
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
          if ((pbVar9 < pbVar7) && (*pbVar9 == 0x35)) {
            *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_0042b81c:
            uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_0042b8b0;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
              goto LAB_0042b860;
            }
          }
        }
        goto LAB_0042b600;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_0042b6b0;
        goto LAB_0042b7d0;
      }
      break;
    default:
      break;
    case 6:
      if ((uVar4 & 7) == 5) goto LAB_0042b81c;
      break;
    case 7:
      if ((uVar4 & 7) != 5) break;
LAB_0042b860:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_0042b8b0;
      *(uint *)(this + 0x18) = local_3c;
                    // catch() { ... } // from try @ 0042b8b0 with catch @ 0042b880
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 0x10;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
                    // try { // try from 0042b89c to 0052b8af has its CatchHandler @ 0042b8d4
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0042b8b4:
        if (*(long *)(lVar3 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0042b89c with catch @ 0042b8d4
          return;
        }
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      goto LAB_0042b600;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_0042b8b0:
                    // try { // try from 0042b8b0 to 0052b8d7 has its CatchHandler @ 0042b880
        uVar5 = 0;
        goto LAB_0042b8b4;
      }
      goto LAB_0042b600;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_0042b640;
  }
LAB_0042b8a8:
  uVar5 = 1;
  goto LAB_0042b8b4;
}



// Caver::Proto::SwingComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SwingComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:280888-280901 (impl)
// address: 0x00268165
void Caver::Proto::SwingComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SwingComponent *in_x1;
  
  MergeFrom((SwingComponent *)param_1,in_x1);
  return;
                    // try { // try from 0042ba24 to 0052ba4b has its CatchHandler @ 0042b9f4
}



// Caver::Proto::SwingComponent::CopyFrom(Caver::Proto::SwingComponent const&)



// Caver::Proto::SwingComponent::CopyFrom(Caver::Proto::SwingComponent const&)
// source: libswordigo_v1.4.12.so.c:280902-280912 (impl)
// address: 0x00268169
void __thiscall Caver::Proto::SwingComponent::CopyFrom(SwingComponent *this,SwingComponent *param_1)

{
  if (param_1 != this) {
                    // catch() { ... } // from try @ 0042ba10 with catch @ 0042ba48
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SwingComponent::Swap(Caver::Proto::SwingComponent*)
// source: libswordigo_v1.4.12.so.c:280928-280956 (impl)
// address: 0x0026818f
void __thiscall Caver::Proto::SwingComponent::Swap(SwingComponent *this,SwingComponent *param_1)

{
  undefined4 uVar1;
  SwingComponent SVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    SVar2 = this[0x10];
    this[0x10] = param_1[0x10];
    param_1[0x10] = SVar2;
    SVar2 = this[0x11];
    this[0x11] = param_1[0x11];
    param_1[0x11] = SVar2;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


