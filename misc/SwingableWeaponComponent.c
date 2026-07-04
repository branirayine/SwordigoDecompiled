// Caver::SwingableWeaponComponent::Create()
// source: libswordigo_v1.4.12.so.c:99044-99052 (impl)
SwingableWeaponComponent * Caver::SwingableWeaponComponent::Create(void)

{
  SwingableWeaponComponent *this;
  
  this = operator_new(0x1c8);
  SwingableWeaponComponent(this);
  return this;
}


// Caver::SwingableWeaponComponent::Interface()
// source: libswordigo_v1.4.12.so.c:159040-159044 (impl)
code * Caver::SwingableWeaponComponent::Interface(void)

{
  return Interface;
}


// Caver::SwingableWeaponComponent::SwingableWeaponComponent()
// source: libswordigo_v1.4.12.so.c:187236-187454 (impl)
// address: 0x0022805d
void __thiscall
Caver::SwingableWeaponComponent::SwingableWeaponComponent(SwingableWeaponComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SwingableWeaponComponent *pSVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c5218;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c51d8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (SwingableWeaponComponent)0x0;
  pSVar5 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pSVar5 = 0;
  *(SwingableWeaponComponent **)(this + 0x58) = pSVar5;
  *(SwingableWeaponComponent **)(this + 0x60) = pSVar5;
  *(undefined ***)this = &PTR__SwingableWeaponComponent_007c50c0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x78) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined ***)(this + 0x90) = &PTR_Interface_007bae78;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined ***)(this + 200) = &PTR_Interface_007c52a8;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined ***)(this + 0xe0) = &PTR_Interface_007c52a8;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined ***)(this + 0xf8) = &PTR_Interface_007c5258;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined ***)(this + 0x110) = &PTR_Interface_007c0268;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined ***)(this + 0x128) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined ***)(this + 0x140) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined2 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x19c) = 0x4282000042480000;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x1b0) = 0x3f000000;
  *(undefined8 *)(this + 0x1a8) = 0x3f0000003f000000;
  *(undefined4 *)(this + 0x1bc) = 0x41200000;
  *(undefined4 *)(this + 0x1c0) = 0;
  this[0x1c4] = (SwingableWeaponComponent)0x0;
  FUN_00666bb8(local_78,"model",auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x78),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"collisionShape",auStack_80);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_78,(ComponentOutletBase *)(this + 0x90),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,&LAB_0068a100,auStack_80);
  Component::BindOutlet
            ((Component *)this,7,(string *)local_78,(ComponentOutletBase *)(this + 200),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"glowTrail",auStack_80);
  Component::BindOutlet
            ((Component *)this,8,(string *)local_78,(ComponentOutletBase *)(this + 0xe0),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,0x68a10d,auStack_80);
  Component::BindOutlet
            ((Component *)this,9,(string *)local_78,(ComponentOutletBase *)(this + 0xf8),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"impactParticleEmitter",auStack_80);
  Component::BindOutlet
            ((Component *)this,10,(string *)local_78,(ComponentOutletBase *)(this + 0x110),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"swingSound",auStack_80);
  Component::BindOutlet
            ((Component *)this,0xb,(string *)local_78,(ComponentOutletBase *)(this + 0x128),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"damageImpactSound",auStack_80);
  Component::BindOutlet
            ((Component *)this,0xc,(string *)local_78,(ComponentOutletBase *)(this + 0x140),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SwingableWeaponComponent::InitWithComponent(Caver::SwingableWeaponComponent const*)
// source: libswordigo_v1.4.12.so.c:187460-187510 (impl)
// address: 0x002284c9
void __thiscall
Caver::SwingableWeaponComponent::InitWithComponent
          (SwingableWeaponComponent *this,SwingableWeaponComponent *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  if (*(int *)(this + 0x80) != *(int *)(param_1 + 0x80)) {
    plVar2 = *(long **)(this + 0x88);
    *(int *)(this + 0x80) = *(int *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x88) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined8 *)(this + 0x19c) = *(undefined8 *)(param_1 + 0x19c);
  *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
  uVar3 = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(param_1 + 0x1b0);
  *(undefined8 *)(this + 0x1a8) = uVar3;
  *(undefined4 *)(this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  if (*(int *)(this + 0xd0) != *(int *)(param_1 + 0xd0)) {
    plVar2 = *(long **)(this + 0xd8);
    *(int *)(this + 0xd0) = *(int *)(param_1 + 0xd0);
    *(undefined8 *)(this + 0xd8) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_1 + 0x100);
  if (*(int *)(this + 0x118) != *(int *)(param_1 + 0x118)) {
    plVar2 = *(long **)(this + 0x120);
    *(int *)(this + 0x118) = *(int *)(param_1 + 0x118);
    *(undefined8 *)(this + 0x120) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  return;
}


// Caver::SwingableWeaponComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:188095-188120 (impl)
// address: 0x00228ae9
void __thiscall
Caver::SwingableWeaponComponent::ValueForBindedProperty(SwingableWeaponComponent *this,int param_1)

{
  switch(param_1) {
  case 2:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x19c));
    return;
  case 3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x1a0));
    return;
  case 4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x1a4));
    return;
  case 5:
    BindingValue::ValueWithFloatColor
              ((BindingValue *)(this + 0x1a8),(FloatColor *)(ulong)(uint)param_1);
    return;
  case 6:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x1bc));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::SwingableWeaponComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:188138-188189 (impl)
// address: 0x00228b41
void __thiscall
Caver::SwingableWeaponComponent::SetValueForBindedProperty
          (SwingableWeaponComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 2:
    fVar4 = *(float *)(this + 0x1a4);
    *(undefined4 *)(this + 0x19c) = **(undefined4 **)(param_2 + 8);
    break;
  case 3:
    fVar4 = *(float *)(this + 0x1a4);
    *(undefined4 *)(this + 0x1a0) = **(undefined4 **)(param_2 + 8);
    break;
  case 4:
    fVar4 = **(float **)(param_2 + 8);
    break;
  case 5:
    BindingValue::FloatColorValue();
    SetGlowColor(this,auStack_48);
    goto LAB_003c4f18;
  case 6:
    *(undefined4 *)(this + 0x1bc) = **(undefined4 **)(param_2 + 8);
    goto LAB_003c4f18;
  case 9:
    plVar3 = *(long **)(this + 0x168);
    *(undefined8 *)(this + 0x168) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    goto LAB_003c4f18;
  }
  SetGlowIntensity(this,fVar4);
LAB_003c4f18:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::SetGlowIntensity(float)
// source: libswordigo_v1.4.12.so.c:188195-188298 (impl)
// address: 0x00228c49
void __thiscall
Caver::SwingableWeaponComponent::SetGlowIntensity(SwingableWeaponComponent *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x168);
  if (lVar4 == 0) {
    lVar4 = *(long *)(this + 0x108);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf8),(Component *)this);
      lVar4 = *(long *)(this + 0x108);
      if (lVar4 != 0) goto LAB_003c4f7c;
    }
    else {
LAB_003c4f7c:
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x168);
    *(long *)(this + 0x168) = lVar4;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(this + 0x168);
    }
    if ((0.001 < param_1) && (lVar4 == 0)) {
      CreateGlowObject(this);
      lVar4 = *(long *)(this + 0x168);
    }
  }
  *(float *)(this + 0x1a4) = param_1;
  *(float *)(this + 0x1b8) =
       *(float *)(this + 0x19c) + (*(float *)(this + 0x1a0) - *(float *)(this + 0x19c)) * param_1;
  if (lVar4 == 0) {
    lVar4 = *(long *)(this + 0x108);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf8),(Component *)this);
      lVar4 = *(long *)(this + 0x108);
      if (lVar4 != 0) goto LAB_003c5010;
    }
    else {
LAB_003c5010:
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x168);
    *(long *)(this + 0x168) = lVar4;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(this + 0x168);
    }
    if (lVar4 != 0) goto LAB_003c504c;
  }
  else {
LAB_003c504c:
    *(float *)(lVar4 + 0xec) = param_1;
    *(undefined1 *)(lVar4 + 0x70) = 1;
    *(undefined1 *)(lVar4 + 0xa0) = 1;
    if (lVar4 == 0) {
      lVar4 = *(long *)(this + 0x108);
      if (lVar4 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf8),(Component *)this);
        lVar4 = *(long *)(this + 0x108);
        if (lVar4 != 0) goto LAB_003c50e8;
      }
      else {
LAB_003c50e8:
        *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
      }
      plVar3 = *(long **)(this + 0x168);
      *(long *)(this + 0x168) = lVar4;
      if ((plVar3 != (long *)0x0) &&
         (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*plVar3 + 8))();
        lVar4 = *(long *)(this + 0x168);
      }
    }
    uVar1 = *(undefined4 *)(this + 0x1b8);
    *(undefined1 *)(lVar4 + 0x70) = 1;
    *(undefined1 *)(lVar4 + 0xa0) = 1;
    *(undefined4 *)(lVar4 + 0xf0) = uVar1;
  }
  lVar4 = *(long *)(this + 0xf0);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    lVar4 = *(long *)(this + 0xf0);
    if (lVar4 == 0) goto LAB_003c5090;
  }
  *(float *)(lVar4 + 0x7c) = param_1;
LAB_003c5090:
  lVar4 = *(long *)(this + 0xd8);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    lVar4 = *(long *)(this + 0xd8);
    if (lVar4 == 0) {
      return;
    }
  }
  *(float *)(lVar4 + 0x7c) = param_1 * 0.5 + 0.5;
  return;
}


// Caver::SwingableWeaponComponent::SetGlowColor(Caver::FloatColor)
// source: libswordigo_v1.4.12.so.c:188304-188397 (impl)
// address: 0x00228d01
void __thiscall
Caver::SwingableWeaponComponent::SetGlowColor(SwingableWeaponComponent *this,FloatColor *param_2)

{
  FloatColor *this_00;
  int iVar1;
  long lVar2;
  WeaponGlowComponent *this_01;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  FloatColor *extraout_x1_03;
  long *plVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this_00 = (FloatColor *)(this + 0x1a8);
  uVar6 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)this_00 = uVar6;
  this_01 = *(WeaponGlowComponent **)(this + 0x168);
  if (this_01 == (WeaponGlowComponent *)0x0) {
    this_01 = *(WeaponGlowComponent **)(this + 0x108);
    if (this_01 == (WeaponGlowComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xf8),(Component *)this);
      this_01 = *(WeaponGlowComponent **)(this + 0x108);
      param_2 = extraout_x1;
      if (this_01 != (WeaponGlowComponent *)0x0) goto LAB_003c5178;
    }
    else {
LAB_003c5178:
      *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x168);
    *(WeaponGlowComponent **)(this + 0x168) = this_01;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))(plVar3);
      this_01 = *(WeaponGlowComponent **)(this + 0x168);
      param_2 = extraout_x1_00;
    }
    if (this_01 != (WeaponGlowComponent *)0x0) goto LAB_003c51b8;
  }
  else {
LAB_003c51b8:
    WeaponGlowComponent::SetColor(this_01,this_00);
    param_2 = extraout_x1_01;
  }
  lVar4 = *(long *)(this + 0xf0);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    lVar4 = *(long *)(this + 0xf0);
    param_2 = extraout_x1_02;
    if (lVar4 == 0) goto LAB_003c525c;
  }
  Color::FromFloatColor((Color *)this_00,param_2);
  fVar5 = (float)NEON_ucvtf((uint)local_58);
  fVar7 = (float)NEON_ucvtf((uint)local_57);
  fVar8 = (float)NEON_ucvtf((uint)local_56);
  fVar9 = (float)NEON_ucvtf((uint)local_55);
  local_50 = (fVar5 / 255.0) * *(float *)(lVar4 + 0xc0);
  *(float *)(lVar4 + 0xb0) = fVar5 / 255.0;
  *(float *)(lVar4 + 0xb4) = fVar7 / 255.0;
  fStack_4c = (fVar7 / 255.0) * *(float *)(lVar4 + 0xc4);
  *(float *)(lVar4 + 0xb8) = fVar8 / 255.0;
  *(float *)(lVar4 + 0xbc) = fVar9 / 255.0;
  local_48 = (fVar8 / 255.0) * *(float *)(lVar4 + 200);
  fStack_44 = (fVar9 / 255.0) * *(float *)(lVar4 + 0xcc);
  Color::FromFloatColor((Color *)&local_50,extraout_x1_03);
  *(undefined4 *)(lVar4 + 0x78) = local_3c;
LAB_003c525c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:188418-188526 (impl)
// address: 0x00228d89
void __thiscall Caver::SwingableWeaponComponent::Prepare(SwingableWeaponComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  CollisionShapeComponent *this_00;
  string *psVar7;
  Matrix4 *this_01;
  int *piVar8;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_118 [16];
  long local_108 [8];
  float afStack_c8 [16];
  long *local_88 [8];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar5 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)TransformComponent::Interface);
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x158);
  *(long *)(this + 0x158) = lVar5;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  lVar5 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x160);
  *(long *)(this + 0x160) = lVar5;
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
    lVar5 = *(long *)(this + 0x160);
  }
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xbc) != '\0')) {
    *(undefined1 *)(lVar5 + 0xbc) = 0;
    this_00 = *(CollisionShapeComponent **)(this + 0xa0);
    if (this_00 == (CollisionShapeComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
      this_00 = *(CollisionShapeComponent **)(this + 0xa0);
      if (this_00 == (CollisionShapeComponent *)0x0) goto LAB_003c5384;
    }
    CollisionShapeComponent::SetEnabled(this_00,false);
  }
LAB_003c5384:
  lVar5 = *(long *)(this + 0xd8);
  if (lVar5 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    lVar5 = *(long *)(this + 0xd8);
    if (lVar5 == 0) goto LAB_003c5454;
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_108,&DAT_0068a0f9,auStack_118);
  TextureLibrary::TextureForName(psVar7,SUB81(local_108,0));
  if (local_88[0] != (long *)0x0) {
    *(int *)(local_88[0] + 1) = (int)local_88[0][1] + 1;
  }
  plVar6 = *(long **)(lVar5 + 0x80);
  *(long **)(lVar5 + 0x80) = local_88[0];
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if ((local_88[0] != (long *)0x0) &&
     (iVar3 = (int)local_88[0][1] + -1, *(int *)(local_88[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_88[0] + 8))();
  }
  if ((undefined8 *)(local_108[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_108[0] + -8);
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
      operator_delete((undefined8 *)(local_108[0] + -0x18));
    }
  }
LAB_003c5454:
  uStack_128 = *(undefined8 *)(this + 0x1b0);
  local_130 = *(undefined8 *)(this + 0x1a8);
  SetGlowColor(this,&local_130);
  SetGlowIntensity(this,*(float *)(this + 0x1a4));
  this_01 = (Matrix4 *)SceneObject::WorldMatrix();
  Matrix4::RotationX(this_01,1.5707964);
  C_Matrix4Mul(afStack_c8,(float *)local_108,(float *)local_88);
  UpdateTransform(this,(Matrix4 *)local_88);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::StartSwing(int, float, float)
// source: libswordigo_v1.4.12.so.c:188881-188952 (impl)
// address: 0x0022932d
void __thiscall
Caver::SwingableWeaponComponent::StartSwing
          (SwingableWeaponComponent *this,int param_1,float param_2,float param_3)

{
  WeaponTrailComponent *pWVar1;
  long lVar2;
  
  if (this[0x170] != (SwingableWeaponComponent)0x0) {
    return;
  }
  if (this[0x171] != (SwingableWeaponComponent)0x0) {
    return;
  }
  pWVar1 = *(WeaponTrailComponent **)(this + 0xd8);
  if (pWVar1 == (WeaponTrailComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    pWVar1 = *(WeaponTrailComponent **)(this + 0xd8);
    if (pWVar1 != (WeaponTrailComponent *)0x0) goto LAB_003c5e18;
  }
  else {
LAB_003c5e18:
    WeaponTrailComponent::ResetTrail(pWVar1);
  }
  pWVar1 = *(WeaponTrailComponent **)(this + 0xf0);
  if (pWVar1 == (WeaponTrailComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    pWVar1 = *(WeaponTrailComponent **)(this + 0xf0);
    if (pWVar1 != (WeaponTrailComponent *)0x0) goto LAB_003c5e38;
  }
  else {
LAB_003c5e38:
    WeaponTrailComponent::ResetTrail(pWVar1);
  }
  *(int *)(this + 0x180) = param_1;
  *(float *)(this + 0x174) = param_2;
  *(float *)(this + 0x178) = param_3;
  *(undefined4 *)(this + 0x17c) = 0;
  this[0x1c4] = (SwingableWeaponComponent)0x0;
  this[0x171] = (SwingableWeaponComponent)0x1;
  *(float *)(this + 400) = (float)param_1;
  *(undefined8 *)(this + 0x194) = 0;
  lVar2 = *(long *)(this + 0xd8);
  *(float *)(this + 0x184) = (float)param_1;
  *(undefined8 *)(this + 0x188) = 0;
  if (lVar2 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    lVar2 = *(long *)(this + 0xd8);
    if (lVar2 != 0) goto LAB_003c5e90;
  }
  else {
LAB_003c5e90:
    WeaponTrail::FadeIn((WeaponTrail *)(lVar2 + 0x70),param_3 * 0.5);
  }
  lVar2 = *(long *)(this + 0xf0);
  if (lVar2 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    lVar2 = *(long *)(this + 0xf0);
    if (lVar2 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
      lVar2 = *(long *)(this + 0xf0);
      if (lVar2 == 0) {
        return;
      }
      goto LAB_003c5ec4;
    }
  }
  *(undefined4 *)(lVar2 + 0x9c) = 0;
LAB_003c5ec4:
  WeaponTrail::FadeIn((WeaponTrail *)(lVar2 + 0x70),param_3 * 0.5);
  return;
}


// Caver::SwingableWeaponComponent::StopSwing()
// source: libswordigo_v1.4.12.so.c:188958-188996 (impl)
// address: 0x0022943d
void __thiscall Caver::SwingableWeaponComponent::StopSwing(SwingableWeaponComponent *this)

{
  CollisionShapeComponent *this_00;
  WeaponTrailComponent *pWVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x160);
  this[0x170] = (SwingableWeaponComponent)0x0;
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0xbc) != '\0')) {
    *(undefined1 *)(lVar2 + 0xbc) = 0;
    this_00 = *(CollisionShapeComponent **)(this + 0xa0);
    if (this_00 == (CollisionShapeComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
      this_00 = *(CollisionShapeComponent **)(this + 0xa0);
      if (this_00 == (CollisionShapeComponent *)0x0) goto LAB_003c5f44;
    }
    CollisionShapeComponent::SetEnabled(this_00,false);
  }
LAB_003c5f44:
  pWVar1 = *(WeaponTrailComponent **)(this + 0xd8);
  if (pWVar1 == (WeaponTrailComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    pWVar1 = *(WeaponTrailComponent **)(this + 0xd8);
    if (pWVar1 == (WeaponTrailComponent *)0x0) goto LAB_003c5f64;
  }
  WeaponTrailComponent::ResetTrail(pWVar1);
LAB_003c5f64:
  pWVar1 = *(WeaponTrailComponent **)(this + 0xf0);
  if (pWVar1 == (WeaponTrailComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    pWVar1 = *(WeaponTrailComponent **)(this + 0xf0);
    if (pWVar1 == (WeaponTrailComponent *)0x0) {
      return;
    }
  }
  WeaponTrailComponent::ResetTrail(pWVar1);
  return;
}


// Caver::SwingableWeaponComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:189002-189261 (impl)
// address: 0x0022948d
void __thiscall
Caver::SwingableWeaponComponent::Update(SwingableWeaponComponent *this,float param_1)

{
  Rectangle *this_00;
  int iVar1;
  long lVar2;
  CollisionShapeComponent *pCVar3;
  SoundEffectComponent *this_01;
  WeaponTrailComponent *pWVar4;
  long *plVar5;
  Rectangle *extraout_x1;
  long lVar6;
  SwingableWeaponComponent *pSVar7;
  float fVar8;
  undefined4 in_register_00005004;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  Shape aSStack_c8 [16];
  undefined8 local_b8;
  float local_b0;
  long *local_a8;
  Vector2 local_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  float local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (*(DamageComponent **)(this + 0x160) != (DamageComponent *)0x0) {
    DamageComponent::ResolvePotentialImpacts(*(DamageComponent **)(this + 0x160),false);
  }
  uVar11 = *(undefined8 *)(this + 400);
  fVar9 = *(float *)(this + 0x198);
  fVar14 = *(float *)(*(long *)(this + 0x28) + 0x78);
  uVar16 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  local_88 = uVar11;
  local_80 = fVar9;
  if (this[0x170] == (SwingableWeaponComponent)0x0) {
    if ((this[0x171] != (SwingableWeaponComponent)0x0) &&
       (fVar10 = *(float *)(this + 0x174), *(float *)(this + 0x174) = fVar10 - param_1,
       fVar10 - param_1 <= 0.0)) {
      *(undefined2 *)(this + 0x170) = 1;
      goto LAB_003c6004;
    }
    plVar5 = *(long **)(this + 0xd8);
    if (plVar5 == (long *)0x0) goto LAB_003c62b4;
LAB_003c62c8:
    (**(code **)(*plVar5 + 200))(CONCAT44(in_register_00005004,param_1));
  }
  else {
LAB_003c6004:
    fVar10 = *(float *)(this + 0x17c);
    *(float *)(this + 0x17c) = fVar10 + param_1;
    fVar12 = (float)uVar11;
    if (fVar10 + param_1 <= *(float *)(this + 0x178)) {
      lVar6 = *(long *)(this + 0x160);
      if ((lVar6 != 0) &&
         (fVar10 = (float)*(int *)(this + 0x180) * fVar12,
         0.0 < fVar10 != (*(char *)(lVar6 + 0xbc) != '\0'))) {
        *(bool *)(lVar6 + 0xbc) = 0.0 < fVar10;
        pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
        if (pCVar3 == (CollisionShapeComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
          pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
          if (pCVar3 == (CollisionShapeComponent *)0x0) goto LAB_003c6120;
        }
        CollisionShapeComponent::SetEnabled(pCVar3,0.0 < fVar10);
      }
    }
    else {
      lVar6 = *(long *)(this + 0x160);
      *(float *)(this + 0x17c) = *(float *)(this + 0x178);
      this[0x170] = (SwingableWeaponComponent)0x0;
      if ((lVar6 != 0) && (*(char *)(lVar6 + 0xbc) != '\0')) {
        *(undefined1 *)(lVar6 + 0xbc) = 0;
        pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
        if (pCVar3 == (CollisionShapeComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
          pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
          if (pCVar3 == (CollisionShapeComponent *)0x0) goto LAB_003c6060;
        }
        CollisionShapeComponent::SetEnabled(pCVar3,false);
      }
LAB_003c6060:
      if (this[0x1c4] == (SwingableWeaponComponent)0x0) {
        this_01 = *(SoundEffectComponent **)(this + 0x138);
        if (this_01 == (SoundEffectComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x128),(Component *)this);
          this_01 = *(SoundEffectComponent **)(this + 0x138);
          if (this_01 == (SoundEffectComponent *)0x0) goto LAB_003c6120;
        }
        SoundEffectComponent::Play(this_01);
      }
    }
LAB_003c6120:
    pSVar7 = this + 0xd8;
    lVar6 = *(long *)pSVar7;
    if (lVar6 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
      lVar6 = *(long *)(this + 0xd8);
      if (lVar6 != 0) goto LAB_003c6140;
    }
    else {
LAB_003c6140:
      if ((*(float *)(this + 0x178) + -0.5 < *(float *)(this + 0x17c)) &&
         (*(char *)(lVar6 + 0x94) == '\0')) {
        WeaponTrail::FadeOut((WeaponTrail *)(lVar6 + 0x70),0.5);
        lVar6 = *(long *)(this + 0xf0);
        if (lVar6 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
          lVar6 = *(long *)(this + 0xf0);
          if (lVar6 == 0) goto LAB_003c6194;
        }
        WeaponTrail::FadeOut((WeaponTrail *)(lVar6 + 0x70),0.5);
      }
LAB_003c6194:
      fVar10 = *(float *)(this + 0x178) * 0.6;
      if (*(float *)(this + 0x17c) <= fVar10) {
        fVar10 = 1.0;
      }
      else {
        fVar8 = *(float *)(this + 0x178) * 0.92;
        fVar10 = (fVar8 - *(float *)(this + 0x17c)) / (fVar8 - fVar10);
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
      }
      pWVar4 = *(WeaponTrailComponent **)pSVar7;
      if (pWVar4 == (WeaponTrailComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
        pWVar4 = *(WeaponTrailComponent **)(this + 0xd8);
      }
      fVar13 = (float)((ulong)uVar11 >> 0x20);
      fVar15 = (float)uVar16;
      fVar17 = (float)((ulong)uVar16 >> 0x20);
      local_b8 = CONCAT44(fVar17 + fVar13 * 0.0,fVar15 + fVar12 * 0.0);
      local_b0 = fVar14 + fVar9 * 0.0;
      fVar8 = *(float *)(this + 0x1b8);
      local_98 = CONCAT44(fVar17 + fVar13 * fVar8,fVar15 + fVar12 * fVar8);
      uStack_90 = CONCAT44(uStack_90._4_4_,fVar14 + fVar8 * fVar9);
      WeaponTrailComponent::AddSegment(pWVar4,(Vector3 *)&local_b8,(Vector3 *)&local_98,fVar10);
      pWVar4 = *(WeaponTrailComponent **)(this + 0xf0);
      if (pWVar4 == (WeaponTrailComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
        pWVar4 = *(WeaponTrailComponent **)(this + 0xf0);
        if (pWVar4 != (WeaponTrailComponent *)0x0) goto LAB_003c6260;
      }
      else {
LAB_003c6260:
        fVar9 = (float)((ulong)local_88 >> 0x20);
        local_b8 = CONCAT44(fVar17 + fVar9 * 0.0,fVar15 + (float)local_88 * 0.0);
        local_b0 = fVar14 + local_80 * 0.0;
        fVar12 = *(float *)(this + 0x1b8);
        local_98 = CONCAT44(fVar17 + fVar9 * fVar12,fVar15 + (float)local_88 * fVar12);
        uStack_90 = CONCAT44(uStack_90._4_4_,fVar14 + local_80 * fVar12);
        WeaponTrailComponent::AddSegment(pWVar4,(Vector3 *)&local_b8,(Vector3 *)&local_98,fVar10);
      }
      plVar5 = *(long **)pSVar7;
      if (plVar5 != (long *)0x0) goto LAB_003c62c8;
    }
LAB_003c62b4:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 200),(Component *)this);
    plVar5 = *(long **)(this + 0xd8);
    if (plVar5 != (long *)0x0) goto LAB_003c62c8;
  }
  plVar5 = *(long **)(this + 0xf0);
  if (plVar5 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe0),(Component *)this);
    plVar5 = *(long **)(this + 0xf0);
    if (plVar5 != (long *)0x0) goto LAB_003c62f4;
  }
  else {
LAB_003c62f4:
    (**(code **)(*plVar5 + 200))(CONCAT44(in_register_00005004,param_1));
  }
  if ((this[0x170] == (SwingableWeaponComponent)0x0) ||
     ((*(long *)(this + 0xa0) == 0 &&
      (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this),
      *(long *)(this + 0xa0) == 0)))) {
    *(undefined4 *)(this + 0x1c0) = 0;
    *(undefined8 *)(this + 0xb8) = 0;
    *(undefined8 *)(this + 0xc0) = 0;
    goto LAB_003c64dc;
  }
  lVar6 = *(long *)(this + 0x28);
  local_98 = *(undefined8 *)(lVar6 + 0x70);
  uStack_90 = 0;
  Vector2::Vector2(local_a0,(Vector3 *)&local_88);
  uVar11 = *(undefined8 *)(lVar6 + 0x70);
  local_b8 = CONCAT44(local_a0._4_4_ * *(float *)(this + 0x1b8) + (float)((ulong)uVar11 >> 0x20),
                      local_a0._0_4_ * *(float *)(this + 0x1b8) + (float)uVar11);
  Rectangle::ExpandToIncludePoint((Rectangle *)&local_98,(Vector2 *)&local_b8);
  Rectangle::ExpandHorizontally((Rectangle *)&local_98,40.0);
  fVar9 = (float)local_98;
  if (*(int *)(this + 0x180) < 0) {
    if (*(float *)(*(long *)(this + 0x28) + 0x70) < (float)local_98 + (float)uStack_90) {
      fVar14 = *(float *)(*(long *)(this + 0x28) + 0x70) - (float)local_98;
      goto LAB_003c63cc;
    }
  }
  else {
    fVar14 = *(float *)(*(long *)(this + 0x28) + 0x70);
    if ((float)local_98 < fVar14) {
      local_98 = CONCAT44(local_98._4_4_,fVar14);
      fVar14 = (fVar9 + (float)uStack_90) - fVar14;
LAB_003c63cc:
      uStack_90 = CONCAT44(uStack_90._4_4_,fVar14);
    }
  }
  iVar1 = *(int *)(this + 0x1c0);
  this_00 = (Rectangle *)(this + 0xa8);
  *(int *)(this + 0x1c0) = iVar1 + -1;
  if (iVar1 < 2) {
    *(undefined8 *)(this + 0xb0) = uStack_90;
    *(undefined8 *)this_00 = local_98;
    if ((0.001 < *(float *)(this + 0xc0)) || (0.001 < *(float *)(this + 0xc4))) {
      Rectangle::ExpandToincludeRectangle(this_00,(Rectangle *)(this + 0xb8));
    }
    *(undefined4 *)(this + 0x1c0) = 6;
    pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
  }
  else {
    Rectangle::ExpandToincludeRectangle(this_00,(Rectangle *)&local_98);
    pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
  }
  if (pCVar3 == (CollisionShapeComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x90),(Component *)this);
    pCVar3 = *(CollisionShapeComponent **)(this + 0xa0);
  }
  Rectangle::TranslatedRectangle((Vector2 *)this_00);
  Shape::ShapeWithRectangle(aSStack_c8,extraout_x1);
  CollisionShapeComponent::SetUpdatedShape(pCVar3,(Shape *)&local_b8);
  if ((local_a8 != (long *)0x0) && (lVar6 = local_a8[1], local_a8[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_a8 + 0x10))(local_a8);
    lVar6 = local_a8[2];
    local_a8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_a8 + 0x18))(local_a8);
    }
  }
  *(undefined8 *)(this + 0xc0) = uStack_90;
  *(undefined8 *)(this + 0xb8) = local_98;
LAB_003c64dc:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::CurrentSwingPlane()
// source: libswordigo_v1.4.12.so.c:189279-189328 (impl)
// address: 0x00229929
void Caver::SwingableWeaponComponent::CurrentSwingPlane(void)

{
  long lVar1;
  long in_x0;
  float *in_x8;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_48;
  float fStack_44;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = *(float *)(in_x0 + 0x194) * *(float *)(in_x0 + 0x18c) -
          *(float *)(in_x0 + 0x198) * *(float *)(in_x0 + 0x188);
  fVar4 = *(float *)(in_x0 + 0x198) * *(float *)(in_x0 + 0x184) -
          *(float *)(in_x0 + 0x18c) * *(float *)(in_x0 + 400);
  fVar5 = *(float *)(in_x0 + 0x188) * *(float *)(in_x0 + 400) -
          *(float *)(in_x0 + 0x194) * *(float *)(in_x0 + 0x184);
  if (1e-05 <= fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) {
    local_48 = fVar3;
    fStack_44 = fVar4;
    local_40 = fVar5;
    Vector3::Normalize((Vector3 *)&local_48);
    lVar2 = *(long *)(in_x0 + 0x28);
    fVar4 = *(float *)(lVar2 + 0x70);
    fVar5 = *(float *)(lVar2 + 0x74);
    fVar3 = *(float *)(lVar2 + 0x78);
    *in_x8 = local_48;
    in_x8[1] = fStack_44;
    fVar3 = fVar3 * local_40 + fVar4 * local_48 + fVar5 * fStack_44;
    in_x8[2] = local_40;
  }
  else {
    in_x8[0] = 0.0;
    in_x8[1] = 0.0;
    in_x8[2] = 0.0;
    fVar3 = 0.0;
  }
  in_x8[3] = fVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:189739-189744 (impl)
bool __thiscall
Caver::SwingableWeaponComponent::ImplementsInterface(SwingableWeaponComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SwingableWeaponComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:189750-189758 (impl)
void __thiscall
Caver::SwingableWeaponComponent::RegisterInterfaces
          (SwingableWeaponComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::SwingableWeaponComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231527-231536 (impl)
// address: 0x0024a751
void __thiscall
Caver::Proto::SwingableWeaponComponent::InitAsDefaultInstance(SwingableWeaponComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::SwingableWeaponComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231542-231549 (impl)
// address: 0x0024a761
long Caver::Proto::SwingableWeaponComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SwingableWeaponComponent::SwingableWeaponComponent()
// source: libswordigo_v1.4.12.so.c:278667-278683 (impl)
// address: 0x00266a89
void __thiscall
Caver::Proto::SwingableWeaponComponent::SwingableWeaponComponent(SwingableWeaponComponent *this)

{
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // catch() { ... } // from try @ 00429198 with catch @ 004296f4
  *(undefined ***)this = &PTR__SwingableWeaponComponent_007c9108;
                    // catch() { ... } // from try @ 0042913c with catch @ 004296f8
  return;
}


// Caver::Proto::SwingableWeaponComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:278689-278701 (impl)
// address: 0x00266aad
void __thiscall Caver::Proto::SwingableWeaponComponent::SharedCtor(SwingableWeaponComponent *this)

{
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::SwingableWeaponComponent::MergeFrom(Caver::Proto::SwingableWeaponComponent const&)
// source: libswordigo_v1.4.12.so.c:278731-278886 (impl)
// address: 0x00266afd
void __thiscall
Caver::Proto::SwingableWeaponComponent::MergeFrom
          (SwingableWeaponComponent *this,SwingableWeaponComponent *param_1)

{
  SwingableWeaponComponent *pSVar1;
  undefined4 uVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  FloatColor *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 004290e4 with catch @ 0042978c
                    // catch() { ... } // from try @ 00429088 with catch @ 00429790
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x4f93);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  uVar5 = *(uint *)(param_1 + 0x44);
  if ((uVar5 & 0xff) != 0) {
    if ((uVar5 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
                    // catch() { ... } // from try @ 00428fa4 with catch @ 0042988c
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
                    // catch() { ... } // from try @ 0042905c with catch @ 004297ec
    if ((uVar5 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 4;
      *(undefined4 *)(this + 0x14) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 8;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 4 & 1) != 0) {
                    // catch() { ... } // from try @ 00428f84 with catch @ 004298f8
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x10;
                    // try { // try from 00429904 to 00529a1b has its CatchHandler @ 00429904
                    // catch() { ... } // from try @ 00429904 with catch @ 00429904
                    // catch() { ... } // from try @ 00429a70 with catch @ 00429904
                    // catch() { ... } // from try @ 00429c34 with catch @ 00429904
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 5 & 1) != 0) {
      this_00 = *(FloatColor **)(this + 0x20);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x20;
      if (this_00 == (FloatColor *)0x0) {
        this_00 = operator_new(0x20);
        FloatColor::FloatColor(this_00);
        *(FloatColor **)(this + 0x20) = this_00;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x20) != 0) {
        pSVar1 = param_1;
      }
      FloatColor::MergeFrom(this_00,*(FloatColor **)(pSVar1 + 0x20));
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 6 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x40;
      *(undefined4 *)(this + 0x28) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 7 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
                    // catch() { ... } // from try @ 00429038 with catch @ 00429824
                    // catch() { ... } // from try @ 00428fd4 with catch @ 00429828
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x80;
      *(undefined4 *)(this + 0x2c) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
  }
  if ((uVar5 & 0xff00) != 0) {
    if ((uVar5 >> 8 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x100;
      *(undefined4 *)(this + 0x30) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 9 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x200;
      *(undefined4 *)(this + 0x34) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 10 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x400;
      *(undefined4 *)(this + 0x38) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 0xb & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x3c);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x800;
      *(undefined4 *)(this + 0x3c) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x44);
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x1000;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::SwingableWeaponComponent::~SwingableWeaponComponent()

void __thiscall
Caver::Proto::SwingableWeaponComponent::~SwingableWeaponComponent(SwingableWeaponComponent *this)

{
                    // try { // try from 00429a1c to 00529a27 has its CatchHandler @ 00429ba0
  *(undefined ***)this = &PTR__SwingableWeaponComponent_007c9108;
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
                    // try { // try from 00429a48 to 00529a6f has its CatchHandler @ 00429b4c
    (**(code **)(**(long **)(this + 0x20) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::SwingableWeaponComponent::SharedDtor()



// Caver::Proto::SwingableWeaponComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:278887-278897 (impl)
// address: 0x00266cf5
void __thiscall Caver::Proto::SwingableWeaponComponent::SharedDtor(SwingableWeaponComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00429aa0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x20) + 8))();
    return;
  }
  return;
}


// Caver::Proto::SwingableWeaponComponent::Clear()
// source: libswordigo_v1.4.12.so.c:278955-278987 (impl)
// address: 0x00266d65
void __thiscall Caver::Proto::SwingableWeaponComponent::Clear(SwingableWeaponComponent *this)

{
  uint uVar1;
  
                    // try { // try from 00429b70 to 00529b97 has its CatchHandler @ 00429b9c
  uVar1 = *(uint *)(this + 0x44);
  if ((uVar1 & 0xff) != 0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
                    // catch() { ... } // from try @ 00429b70 with catch @ 00429b9c
                    // catch() { ... } // from try @ 00429a1c with catch @ 00429ba0
    if (((uVar1 >> 5 & 1) != 0) && (*(FloatColor **)(this + 0x20) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x20));
      uVar1 = *(uint *)(this + 0x44);
    }
    *(undefined8 *)(this + 0x28) = 0;
  }
  if ((uVar1 & 0xff00) != 0) {
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x40) = 0;
  }
  *(undefined4 *)(this + 0x44) = 0;
                    // try { // try from 00429bc4 to 00529beb has its CatchHandler @ 00429c48
  return;
}



// Caver::Proto::SwingableWeaponComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::SwingableWeaponComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:278988-279397 (impl)
// address: 0x00266da9
void __thiscall
Caver::Proto::SwingableWeaponComponent::MergePartialFromCodedStream
          (SwingableWeaponComponent *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  FloatColor *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
                    // try { // try from 00429c0c to 00529c33 has its CatchHandler @ 00429c3c
LAB_00429c10:
  do {
    pbVar9 = *(byte **)pCVar1;
    if ((*(byte **)pCVar2 <= pbVar9) || (bVar3 = *pbVar9, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // catch() { ... } // from try @ 00429bc4 with catch @ 00429c48
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_00429c54;
LAB_0042a300:
      uVar7 = 1;
      goto LAB_0042a30c;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
                    // try { // try from 00429c34 to 00529c6b has its CatchHandler @ 00429904
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar3 == 0) goto LAB_0042a300;
LAB_00429c54:
    uVar5 = (uint)uVar8;
                    // try { // try from 00429c6c to 00529c93 has its CatchHandler @ 00429c9c
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if ((pbVar11 < pbVar10) && (-1 < (char)*pbVar11)) {
          pbVar9 = pbVar11 + 1;
          local_5c = (uint)*pbVar11;
                    // catch() { ... } // from try @ 00429c6c with catch @ 00429c9c
          *(byte **)pCVar1 = pbVar9;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar8 & 1) == 0) goto LAB_0042a308;
          pbVar9 = *(byte **)pCVar1;
          pbVar10 = *(byte **)pCVar2;
        }
        *(uint *)(this + 0xc) = local_5c;
        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 1;
        if ((pbVar9 < pbVar10) && (*pbVar9 == 0x10)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)pCVar1 = pbVar9;
          if (pbVar9 < pbVar10) {
LAB_00429d9c:
            if ((char)*pbVar9 < '\0') goto LAB_00429ed8;
            pbVar11 = pbVar9 + 1;
            local_5c = (uint)*pbVar9;
            *(byte **)pCVar1 = pbVar11;
          }
          else {
LAB_00429ed8:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar8 & 1) == 0) goto LAB_0042a308;
            pbVar11 = *(byte **)pCVar1;
            pbVar10 = *(byte **)pCVar2;
          }
          *(uint *)(this + 0x2c) = local_5c;
          *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x80;
          if ((pbVar11 < pbVar10) && (*pbVar11 == 0x20)) {
            pbVar11 = pbVar11 + 1;
            *(byte **)pCVar1 = pbVar11;
            if (pbVar11 < pbVar10) {
LAB_00429dd0:
              if ((char)*pbVar11 < '\0') goto LAB_00429f28;
              pbVar9 = pbVar11 + 1;
              local_5c = (uint)*pbVar11;
              *(byte **)pCVar1 = pbVar9;
            }
            else {
LAB_00429f28:
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar8 & 1) == 0) goto LAB_0042a308;
              pbVar9 = *(byte **)pCVar1;
              pbVar10 = *(byte **)pCVar2;
            }
            *(uint *)(this + 0x38) = local_5c;
                    // try { // try from 00429f54 to 00529f5b has its CatchHandler @ 0042a130
            *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x400;
                    // try { // try from 00429f5c to 00529fcb has its CatchHandler @ 00429dfc
            if ((pbVar9 < pbVar10) && (*pbVar9 == 0x28)) {
              pbVar9 = pbVar9 + 1;
              *(byte **)pCVar1 = pbVar9;
              if (pbVar9 < pbVar10) {
LAB_00429d58:
                if ((char)*pbVar9 < '\0') goto LAB_00429f78;
                pbVar11 = pbVar9 + 1;
                local_5c = (uint)*pbVar9;
                *(byte **)pCVar1 = pbVar11;
              }
              else {
LAB_00429f78:
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_5c);
                if ((uVar8 & 1) == 0) goto LAB_0042a308;
                pbVar11 = *(byte **)pCVar1;
                pbVar10 = *(byte **)pCVar2;
              }
              *(uint *)(this + 0x3c) = local_5c;
              *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x800;
              if ((pbVar11 < pbVar10) && (*pbVar11 == 0x30)) {
                pbVar11 = pbVar11 + 1;
                *(byte **)pCVar1 = pbVar11;
                if (pbVar11 < pbVar10) {
LAB_00429ccc:
                  if ((char)*pbVar11 < '\0') goto LAB_00429fc8;
                  pbVar9 = pbVar11 + 1;
                  local_5c = (uint)*pbVar11;
                  *(byte **)pCVar1 = pbVar9;
                }
                else {
LAB_00429fc8:
                    // try { // try from 00429fcc to 00529fd7 has its CatchHandler @ 0042a0f8
                  uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_5c);
                  if ((uVar8 & 1) == 0) goto LAB_0042a308;
                    // try { // try from 00429fd8 to 0052a19f has its CatchHandler @ 00429dfc
                  pbVar9 = *(byte **)pCVar1;
                  pbVar10 = *(byte **)pCVar2;
                }
                *(uint *)(this + 0x40) = local_5c;
                *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x1000;
                if ((pbVar9 < pbVar10) && (*pbVar9 == 0x38)) {
                  pbVar9 = pbVar9 + 1;
                  *(byte **)pCVar1 = pbVar9;
                  if (pbVar9 < pbVar10) {
LAB_00429d14:
                    if ((char)*pbVar9 < '\0') goto LAB_0042a018;
                    pbVar11 = pbVar9 + 1;
                    local_5c = (uint)*pbVar9;
                    *(byte **)pCVar1 = pbVar11;
                  }
                  else {
LAB_0042a018:
                    uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_5c);
                    if ((uVar8 & 1) == 0) goto LAB_0042a308;
                    pbVar11 = *(byte **)pCVar1;
                    pbVar10 = *(byte **)pCVar2;
                  }
                  *(uint *)(this + 0x30) = local_5c;
                  *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x100;
                  if ((pbVar11 < pbVar10) && (*pbVar11 == 0x40)) {
                    pbVar11 = pbVar11 + 1;
                    *(byte **)pCVar1 = pbVar11;
                    if (pbVar11 < pbVar10) {
LAB_00429e04:
                      if ((char)*pbVar11 < '\0') goto LAB_0042a068;
                      pbVar9 = pbVar11 + 1;
                      local_5c = (uint)*pbVar11;
                      *(byte **)pCVar1 = pbVar9;
                    }
                    else {
LAB_0042a068:
                      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_5c);
                      if ((uVar8 & 1) == 0) goto LAB_0042a308;
                      pbVar9 = *(byte **)pCVar1;
                      pbVar10 = *(byte **)pCVar2;
                    }
                    *(uint *)(this + 0x10) = local_5c;
                    *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 2;
                    if ((pbVar9 < pbVar10) && (*pbVar9 == 0x48)) {
                      pbVar9 = pbVar9 + 1;
                      *(byte **)pCVar1 = pbVar9;
                      if (pbVar9 < pbVar10) {
LAB_00429e38:
                        if ((char)*pbVar9 < '\0') goto LAB_0042a0b8;
                        pbVar11 = pbVar9 + 1;
                        local_5c = (uint)*pbVar9;
                        *(byte **)pCVar1 = pbVar11;
                      }
                      else {
LAB_0042a0b8:
                        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_5c);
                        if ((uVar8 & 1) == 0) goto LAB_0042a308;
                        pbVar11 = *(byte **)pCVar1;
                        pbVar10 = *(byte **)pCVar2;
                      }
                      *(uint *)(this + 0x34) = local_5c;
                      *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x200;
                      if ((pbVar11 < pbVar10) && (*pbVar11 == 0x55)) {
                    // catch() { ... } // from try @ 00429fcc with catch @ 0042a0f8
                        *(byte **)pCVar1 = pbVar11 + 1;
LAB_0042a100:
                        uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                          (param_1,&local_5c);
                        if ((uVar8 & 1) == 0) goto LAB_0042a308;
                        *(uint *)(this + 0x14) = local_5c;
                        *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 4;
                        pcVar12 = *(char **)pCVar1;
                    // catch() { ... } // from try @ 00429f54 with catch @ 0042a130
                        if ((pcVar12 < *(char **)pCVar2) && (*pcVar12 == ']')) {
                          *(char **)pCVar1 = pcVar12 + 1;
LAB_0042a148:
                          uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                            (param_1,&local_5c);
                          if ((uVar8 & 1) == 0) goto LAB_0042a308;
                          *(uint *)(this + 0x18) = local_5c;
                          *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 8;
                          pcVar12 = *(char **)pCVar1;
                          if ((pcVar12 < *(char **)pCVar2) && (*pcVar12 == 'e')) {
                            *(char **)pCVar1 = pcVar12 + 1;
LAB_0042a190:
                            uVar8 = google::protobuf::io::CodedInputStream::
                                    ReadLittleEndian32Fallback(param_1,&local_5c);
                            if ((uVar8 & 1) == 0) goto LAB_0042a308;
                    // try { // try from 0042a1a0 to 0052a1f3 has its CatchHandler @ 0042a1a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042a1a0 with catch @ 0042a1a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042a218 with catch @ 0042a1a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042a290 with catch @ 0042a1a0
                            *(uint *)(this + 0x1c) = local_5c;
                            *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x10;
                            pcVar12 = *(char **)pCVar1;
                            if ((pcVar12 < *(char **)pCVar2) && (*pcVar12 == 'm')) {
                              *(char **)pCVar1 = pcVar12 + 1;
LAB_0042a1d8:
                              uVar8 = google::protobuf::io::CodedInputStream::
                                      ReadLittleEndian32Fallback(param_1,&local_5c);
                              if ((uVar8 & 1) == 0) goto LAB_0042a308;
                              *(uint *)(this + 0x28) = local_5c;
                    // try { // try from 0042a1f4 to 0052a217 has its CatchHandler @ 0042a264
                              uVar5 = *(uint *)(this + 0x44) | 0x40;
                              *(uint *)(this + 0x44) = uVar5;
                              pcVar12 = *(char **)pCVar1;
                              if ((pcVar12 < *(char **)pCVar2) && (*pcVar12 == 'r')) {
                    // try { // try from 0042a218 to 0052a287 has its CatchHandler @ 0042a1a0
                                *(char **)pCVar1 = pcVar12 + 1;
LAB_0042a220:
                                this_00 = *(FloatColor **)(this + 0x20);
                                *(uint *)(this + 0x44) = uVar5 | 0x20;
                                if (this_00 == (FloatColor *)0x0) {
                                  this_00 = operator_new(0x20);
                                  FloatColor::FloatColor(this_00);
                                  *(FloatColor **)(this + 0x20) = this_00;
                                }
                                pbVar9 = *(byte **)pCVar1;
                                if ((pbVar9 < *(byte **)pCVar2) && (-1 < (char)*pbVar9)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042a1f4 with catch @ 0042a264
                                  local_5c = (uint)*pbVar9;
                                  *(byte **)pCVar1 = pbVar9 + 1;
                                }
                                else {
                                  uVar8 = google::protobuf::io::CodedInputStream::
                                          ReadVarint32Fallback(param_1,&local_5c);
                                  if ((uVar8 & 1) == 0) goto LAB_0042a308;
                                }
                                iVar6 = *(int *)(param_1 + 0x38);
                    // try { // try from 0042a288 to 0052a28f has its CatchHandler @ 0042a298
                                *(int *)(param_1 + 0x38) = iVar6 + 1;
                    // try { // try from 0042a290 to 0052a29b has its CatchHandler @ 0042a1a0
                                if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0042a308;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042a288 with catch @ 0042a298
                                iVar6 = google::protobuf::io::CodedInputStream::PushLimit
                                                  (param_1,local_5c);
                                uVar8 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
                                if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                                goto LAB_0042a308;
                                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                                if (0 < *(int *)(param_1 + 0x38)) {
                                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                                }
                                if ((*(ulong *)pCVar1 == *(ulong *)pCVar2) &&
                                   (*(int *)(param_1 + 0x2c) != 0)) {
                                  uVar7 = 1;
                                  *(undefined4 *)(param_1 + 0x20) = 0;
                                  param_1[0x24] = (CodedInputStream)0x1;
                                  goto LAB_0042a30c;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00429c10;
      }
      break;
    case 2:
      if ((uVar8 & 7) == 0) {
        pbVar9 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar9 < pbVar10) goto LAB_00429d9c;
        goto LAB_00429ed8;
      }
      break;
    default:
      break;
    case 4:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar11 < pbVar10) goto LAB_00429dd0;
        goto LAB_00429f28;
      }
      break;
    case 5:
      if ((uVar8 & 7) == 0) {
        pbVar9 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar9 < pbVar10) goto LAB_00429d58;
        goto LAB_00429f78;
      }
      break;
    case 6:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar11 < pbVar10) goto LAB_00429ccc;
        goto LAB_00429fc8;
      }
      break;
    case 7:
      if ((uVar8 & 7) == 0) {
        pbVar9 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar9 < pbVar10) goto LAB_00429d14;
        goto LAB_0042a018;
      }
      break;
    case 8:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
                    // try { // try from 00429dfc to 00529f53 has its CatchHandler @ 00429dfc
                    // catch() { ... } // from try @ 00429dfc with catch @ 00429dfc
                    // catch() { ... } // from try @ 00429f5c with catch @ 00429dfc
                    // catch() { ... } // from try @ 00429fd8 with catch @ 00429dfc
        if (pbVar11 < pbVar10) goto LAB_00429e04;
        goto LAB_0042a068;
      }
      break;
    case 9:
      if ((uVar8 & 7) == 0) {
        pbVar9 = *(byte **)pCVar1;
        pbVar10 = *(byte **)pCVar2;
        if (pbVar9 < pbVar10) goto LAB_00429e38;
        goto LAB_0042a0b8;
      }
      break;
    case 10:
      if ((uVar5 & 7) == 5) goto LAB_0042a100;
      break;
    case 0xb:
      if ((uVar5 & 7) == 5) goto LAB_0042a148;
      break;
    case 0xc:
      if ((uVar5 & 7) == 5) goto LAB_0042a190;
      break;
    case 0xd:
      if ((uVar5 & 7) == 5) goto LAB_0042a1d8;
      break;
    case 0xe:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x44);
        goto LAB_0042a220;
      }
    }
    if ((uVar5 & 7) == 4) goto LAB_0042a300;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_0042a308:
      uVar7 = 0;
LAB_0042a30c:
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar7);
    }
  } while( true );
}



// Caver::Proto::SwingableWeaponComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SwingableWeaponComponent::CopyFrom(Caver::Proto::SwingableWeaponComponent const&)
// source: libswordigo_v1.4.12.so.c:279669-279680 (impl)
// address: 0x002675cd
void __thiscall
Caver::Proto::SwingableWeaponComponent::CopyFrom
          (SwingableWeaponComponent *this,SwingableWeaponComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SwingableWeaponComponent::Swap(Caver::Proto::SwingableWeaponComponent*)
// source: libswordigo_v1.4.12.so.c:279696-279777 (impl)
// address: 0x002675f3
void __thiscall
Caver::Proto::SwingableWeaponComponent::Swap
          (SwingableWeaponComponent *this,SwingableWeaponComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
                    // try { // try from 0042a840 to 0052a843 has its CatchHandler @ 0042a914
                    // try { // try from 0042a844 to 0052a94b has its CatchHandler @ 0042a5fc
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x44);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::SwingableWeaponComponent::GetTypeName() const

void __thiscall Caver::Proto::SwingableWeaponComponent::GetTypeName(SwingableWeaponComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // catch() { ... } // from try @ 0042a840 with catch @ 0042a914
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0042a67c with catch @ 0042a928
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 0042a94c to 0052a953 has its CatchHandler @ 0042a95c
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0042a954 to 0052a95f has its CatchHandler @ 0042a5fc
  __stack_chk_fail();
}



// Caver::Proto::SwingableWeaponControllerComponent::SwingableWeaponControllerComponent()



