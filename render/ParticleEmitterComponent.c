// Caver::ParticleEmitterComponent::Create()
// source: libswordigo_v1.4.12.so.c:99380-99388 (impl)
ParticleEmitterComponent * Caver::ParticleEmitterComponent::Create(void)

{
  ParticleEmitterComponent *this;
  
  this = operator_new(0x1d8);
  ParticleEmitterComponent(this);
  return this;
}


// Caver::ParticleEmitterComponent::Interface()
// source: libswordigo_v1.4.12.so.c:119625-119629 (impl)
code * Caver::ParticleEmitterComponent::Interface(void)

{
  return Interface;
}


// Caver::ParticleEmitterComponent::ParticleEmitterComponent()
// source: libswordigo_v1.4.12.so.c:165171-165350 (impl)
// address: 0x002194ed
void __thiscall
Caver::ParticleEmitterComponent::ParticleEmitterComponent(ParticleEmitterComponent *this)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  char *pcVar6;
  ParticleSystem *pPVar7;
  ParticleEmitterComponent *pPVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *local_98;
  long local_90 [2];
  ParticleSystem *local_80;
  long *local_78;
  char acStack_6c [4];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c36a8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3668;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (ParticleEmitterComponent)0x0;
  pPVar8 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pPVar8 = 0;
  *(undefined ***)this = &PTR__ParticleEmitterComponent_007c3550;
  *(undefined ***)(this + 0x78) = &PTR_Interface_007c3748;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined ***)(this + 0x90) = &PTR_Interface_007c3748;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined ***)(this + 0xa8) = &PTR_Interface_007c3748;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined ***)(this + 0xc0) = &PTR_Interface_007c3748;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined ***)(this + 0xd8) = &PTR_Interface_007c3748;
  *(undefined ***)(this + 0x108) = &PTR_Interface_007c0268;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined ***)(this + 0x120) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x144) = 0x1e;
  *(ParticleEmitterComponent **)(this + 0x58) = pPVar8;
  *(ParticleEmitterComponent **)(this + 0x60) = pPVar8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  this[0x104] = (ParticleEmitterComponent)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  this[0x140] = (ParticleEmitterComponent)0x0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  this[0x168] = (ParticleEmitterComponent)0x1;
  this[0x169] = (ParticleEmitterComponent)0x0;
  *(undefined8 *)(this + 0x174) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x16c) = 0;
  *(undefined8 *)(this + 0x184) = 0x3f800000;
  *(undefined8 *)(this + 0x17c) = 0x3f8000003f800000;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  this[0x1d4] = (ParticleEmitterComponent)0x0;
  FUN_00666bb8(&local_80,"parentEmitter",&local_98);
  Component::BindOutlet
            ((Component *)this,0,(string *)&local_80,(ComponentOutletBase *)(this + 0x108),false);
  if (local_80 + -0x18 != (ParticleSystem *)&DAT_007fd2e0) {
    pPVar7 = local_80 + -8;
    do {
      iVar1 = *(int *)pPVar7;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar7,0x10);
      if (bVar5) {
        *(int *)pPVar7 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  FUN_00666bb8(&local_80,"modelBinding",&local_98);
  Component::BindOutlet
            ((Component *)this,2,(string *)&local_80,(ComponentOutletBase *)(this + 0x120),false);
  if (local_80 + -0x18 != (ParticleSystem *)&DAT_007fd2e0) {
    pPVar7 = local_80 + -8;
    do {
      iVar1 = *(int *)pPVar7;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar7,0x10);
      if (bVar5) {
        *(int *)pPVar7 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  uVar11 = 0;
  do {
    local_98 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>((uint)(uVar11 + 1),acStack_6c);
    FUN_00669e1c(&local_98,0,DAT_007fd2e0,pcVar6,(long)acStack_6c - (long)pcVar6);
    FUN_0035a030(local_90,"particleType",&local_98);
    Component::BindOutlet
              ((Component *)this,(int)uVar11 + 7,(string *)local_90,
               (ComponentOutletBase *)(this + uVar11 * 0x18 + 0x78),false);
    if ((undefined8 *)(local_90[0] + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_90[0] + -8);
      do {
        iVar1 = *piVar9;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_90[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_98 + -8);
      do {
        iVar1 = *piVar9;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
    bVar5 = uVar11 < 4;
    uVar11 = uVar11 + 1;
  } while (bVar5);
  pPVar7 = operator_new(0xc0);
  ParticleSystem::ParticleSystem(pPVar7);
  local_80 = pPVar7;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_78,pPVar7);
  boost::detail::sp_enable_shared_from_this(&local_80,pPVar7,pPVar7);
  pPVar7 = *(ParticleSystem **)(this + 0x148);
  plVar2 = *(long **)(this + 0x150);
  *(ParticleSystem **)(this + 0x148) = local_80;
  *(long **)(this + 0x150) = local_78;
  local_80 = pPVar7;
  local_78 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar10 = plVar2[1], plVar2[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar10 = plVar2[2];
    plVar2[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ParticleEmitterComponent::InitWithComponent(Caver::ParticleEmitterComponent const*)
// source: libswordigo_v1.4.12.so.c:165453-165529 (impl)
// address: 0x00219a01
void __thiscall
Caver::ParticleEmitterComponent::InitWithComponent
          (ParticleEmitterComponent *this,ParticleEmitterComponent *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ParticleEmitterComponent *pPVar7;
  ParticleEmitterComponent *pPVar8;
  code *pcVar9;
  undefined8 local_68;
  long *local_60;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  this[0x140] = param_1[0x140];
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  this[0x169] = param_1[0x169];
  *(undefined8 *)(this + 0x16c) = *(undefined8 *)(param_1 + 0x16c);
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(param_1 + 0x174);
  *(undefined8 *)(this + 0x188) = *(undefined8 *)(param_1 + 0x188);
  *(undefined4 *)(this + 400) = *(undefined4 *)(param_1 + 400);
  iVar1 = *(int *)(param_1 + 0x70);
  *(int *)(this + 0x70) = iVar1;
  if (0 < iVar1) {
    lVar6 = 0;
    pPVar7 = this + 0x78;
    pPVar8 = param_1 + 0x78;
    do {
      pcVar9 = *(code **)(*(long *)pPVar7 + 0x10);
      uVar3 = (**(code **)(*(long *)pPVar8 + 8))(pPVar8);
      (*pcVar9)(pPVar7,uVar3);
      lVar6 = lVar6 + 1;
      pPVar7 = pPVar7 + 0x18;
      pPVar8 = pPVar8 + 0x18;
    } while (lVar6 < *(int *)(this + 0x70));
  }
  if (*(ParticleEmitter **)(param_1 + 0x158) != (ParticleEmitter *)0x0) {
    ParticleEmitter::Clone(*(ParticleEmitter **)(param_1 + 0x158));
    if (local_60 != (long *)0x0) {
      local_60[1] = local_60[1] + 1;
    }
    plVar5 = *(long **)(this + 0x160);
    *(undefined8 *)(this + 0x158) = local_68;
    *(long **)(this + 0x160) = local_60;
    if ((plVar5 != (long *)0x0) && (lVar6 = plVar5[1], plVar5[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar6 = plVar5[2];
      plVar5[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = local_60[2];
      local_60[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_60 + 0x18))(local_60);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleEmitterComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:166868-167007 (impl)
// address: 0x0021a6fd
void Caver::ParticleEmitterComponent::ValueForBindedProperty(int param_1)

{
  FloatColor FVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  FloatColor *this;
  BindingValue *pBVar7;
  int iVar8;
  FloatColor *in_x1;
  FloatColor *extraout_x1;
  string *in_x2;
  long lVar9;
  int *piVar10;
  float *pfVar11;
  long *plVar12;
  float fVar13;
  float extraout_s0;
  long local_50;
  float local_48;
  long local_38;
  
  pBVar7 = (BindingValue *)(ulong)(uint)param_1;
  this = (FloatColor *)&local_50;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  iVar8 = (int)in_x1;
  switch(iVar8) {
  case 1:
    FVar1 = *(FloatColor *)(pBVar7 + 0x140);
    goto LAB_003a9a9c;
  default:
    uVar4 = iVar8 - 0x12;
    if ((0x14 < uVar4) || (plVar12 = *(long **)(pBVar7 + 0x158), plVar12 == (long *)0x0)) {
      Component::ValueForBindedProperty(param_1);
      break;
    }
    if (plVar12[0x19] == 0) {
      pBVar7 = (BindingValue *)(**(code **)(*plVar12 + 0x20))(plVar12,uVar4);
      fVar13 = extraout_s0;
    }
    else {
      fVar13 = *(float *)(plVar12[0x19] + (ulong)uVar4 * 4);
    }
    goto LAB_003a9b24;
  case 3:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(pBVar7 + 0x144),iVar8);
    break;
  case 4:
    FVar1 = *(FloatColor *)(pBVar7 + 0x169);
LAB_003a9a9c:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)FVar1,SUB81(in_x1,0));
    break;
  case 5:
    this = (FloatColor *)(pBVar7 + 0x16c);
    goto LAB_003a9be0;
  case 6:
    local_50 = CONCAT44((float)((ulong)*(undefined8 *)(pBVar7 + 0x188) >> 0x20) * 57.295776,
                        (float)*(undefined8 *)(pBVar7 + 0x188) * 57.295776);
    local_48 = *(float *)(pBVar7 + 400) * 57.295776;
    goto LAB_003a9be0;
  case 0xc:
    if (*(long **)(pBVar7 + 0x158) == (long *)0x0) {
      pBVar7 = (BindingValue *)0x0;
    }
    else {
      uVar6 = (**(code **)(**(long **)(pBVar7 + 0x158) + 0x10))();
      pBVar7 = (BindingValue *)(uVar6 & 0xffffffff);
    }
    ParticleEmitter::TitleForType((ParticleEmitter *)&local_50,pBVar7);
    BindingValue::ValueWithInt(pBVar7,(int)&local_50,in_x2);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_50 + -8);
      do {
        iVar8 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar8 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar8 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    break;
  case 0xd:
    lVar9 = *(long *)(pBVar7 + 0x158);
    if (lVar9 == 0) {
      pfVar11 = (float *)&DAT_007e9f38;
      local_50 = Vector3Zero;
    }
    else {
      local_50 = *(long *)(lVar9 + 0x38);
      pfVar11 = (float *)(lVar9 + 0x40);
    }
    local_48 = *pfVar11;
    this = (FloatColor *)&local_50;
LAB_003a9be0:
    BindingValue::ValueWithVector3((BindingValue *)this,(Vector3 *)in_x1);
    break;
  case 0xe:
    lVar9 = *(long *)(pBVar7 + 0x158);
    if (lVar9 != 0) {
      FloatColor::FromHSLA
                ((FloatColor *)pBVar7,*(float *)(lVar9 + 0xa8),*(float *)(lVar9 + 0xac),
                 *(float *)(lVar9 + 0xb0),*(float *)(lVar9 + 0xb4));
      in_x1 = extraout_x1;
    }
    BindingValue::ValueWithFloatColor((BindingValue *)&local_50,in_x1);
    break;
  case 0xf:
    if (*(long *)(pBVar7 + 0x158) == 0) {
LAB_003a9b20:
      fVar13 = 0.0;
    }
    else {
      fVar13 = *(float *)(*(long *)(pBVar7 + 0x158) + 0xb8);
    }
    goto LAB_003a9b24;
  case 0x10:
    if (*(long *)(pBVar7 + 0x158) == 0) goto LAB_003a9b20;
    fVar13 = *(float *)(*(long *)(pBVar7 + 0x158) + 0xbc);
    goto LAB_003a9b24;
  case 0x11:
    if (*(long *)(pBVar7 + 0x158) == 0) goto LAB_003a9b20;
    fVar13 = *(float *)(*(long *)(pBVar7 + 0x158) + 0xc0);
LAB_003a9b24:
    BindingValue::ValueWithFloat(pBVar7,fVar13);
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ParticleEmitterComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:167025-167275 (impl)
// address: 0x0021a935
void __thiscall
Caver::ParticleEmitterComponent::SetValueForBindedProperty
          (ParticleEmitterComponent *this,int param_1,BindingValue *param_2)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ParticleEmitter *this_00;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  float local_80;
  float local_74;
  float local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  bVar3 = false;
  switch(param_1) {
  case 1:
    this[0x140] = **(ParticleEmitterComponent **)(param_2 + 8);
    break;
  default:
    goto switchD_003a9d18_caseD_2;
  case 3:
    *(undefined4 *)(this + 0x144) = **(undefined4 **)(param_2 + 8);
    if (((*(long *)(this + 0x118) == 0) &&
        (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this),
        *(long *)(this + 0x118) == 0)) &&
       (*(ParticleSystem **)(this + 0x148) != (ParticleSystem *)0x0)) {
      ParticleSystem::InitWithMaxParticles
                (*(ParticleSystem **)(this + 0x148),*(int *)(this + 0x144));
    }
    break;
  case 4:
    this[0x169] = **(ParticleEmitterComponent **)(param_2 + 8);
    goto LAB_003aa254;
  case 5:
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 0x16c) = local_98;
    *(undefined4 *)(this + 0x174) = local_90;
    if (((*(long *)(this + 0x118) == 0) &&
        (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this),
        *(long *)(this + 0x118) == 0)) && (lVar8 = *(long *)(this + 0x148), lVar8 != 0)) {
      *(undefined8 *)(lVar8 + 0x94) = *(undefined8 *)(this + 0x16c);
      *(undefined4 *)(lVar8 + 0x9c) = *(undefined4 *)(this + 0x174);
      *(bool *)(lVar8 + 0x91) =
           0.0001 < *(float *)(this + 0x16c) * *(float *)(this + 0x16c) +
                    *(float *)(this + 0x170) * *(float *)(this + 0x170) +
                    *(float *)(this + 0x174) * *(float *)(this + 0x174);
    }
    break;
  case 6:
    BindingValue::Vector3Value();
    *(float *)(this + 0x188) = local_68 * 0.017453292;
    BindingValue::Vector3Value();
    *(float *)(this + 0x18c) = local_74 * 0.017453292;
    BindingValue::Vector3Value();
    *(float *)(this + 400) = local_80 * 0.017453292;
    UpdateLocalTransform(this);
    break;
  case 0xc:
    ParticleEmitter::CreateFromType((ParticleEmitter *)&local_98,**(undefined4 **)(param_2 + 8));
    lVar8 = CONCAT44(uStack_8c,local_90);
    if (lVar8 != 0) {
      *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
    }
    plVar10 = *(long **)(this + 0x160);
    *(undefined8 *)(this + 0x158) = local_98;
    *(long *)(this + 0x160) = lVar8;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    if ((this[0x104] != (ParticleEmitterComponent)0x0) && (*(long *)(this + 0x158) != 0)) {
      PrepareEmitter(this,(shared_ptr *)(this + 0x158));
    }
    goto LAB_003aa1f8;
  case 0xd:
    lVar8 = *(long *)(this + 0x158);
    if (lVar8 != 0) {
      BindingValue::Vector3Value();
      *(undefined8 *)(lVar8 + 0x38) = local_98;
      *(undefined4 *)(lVar8 + 0x40) = local_90;
    }
    break;
  case 0xe:
    BindingValue::FloatColorValue();
    lVar8 = *(long *)(this + 0x158);
    if (lVar8 != 0) {
      FloatColor::GetHSLComponents((FloatColor *)&local_98,(float *)(lVar8 + 0xa8));
      *(undefined4 *)(lVar8 + 0xb4) = uStack_8c;
    }
    break;
  case 0xf:
    if (*(long *)(this + 0x158) != 0) {
      *(undefined4 *)(*(long *)(this + 0x158) + 0xb8) = **(undefined4 **)(param_2 + 8);
    }
    break;
  case 0x10:
    if (*(long *)(this + 0x158) != 0) {
      *(undefined4 *)(*(long *)(this + 0x158) + 0xbc) = **(undefined4 **)(param_2 + 8);
    }
    break;
  case 0x11:
    if (*(long *)(this + 0x158) != 0) {
      *(undefined4 *)(*(long *)(this + 0x158) + 0xc0) = **(undefined4 **)(param_2 + 8);
    }
  }
  bVar3 = true;
switchD_003a9d18_caseD_2:
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  if (param_1 - 7U < 5) {
    *(undefined4 *)(this + 0x70) = 0;
    iVar4 = (**(code **)(*(long *)(this + 0x78) + 8))();
    if (iVar4 != 0) {
      iVar4 = *(int *)(this + 0x70);
      if (iVar4 != 0) {
        *(undefined4 *)(this + (long)iVar4 * 0x18 + 0x80) = *(undefined4 *)(this + 0x80);
        *(undefined4 *)(this + 0x80) = 0;
      }
      *(int *)(this + 0x70) = iVar4 + 1;
    }
    iVar4 = (**(code **)(*(long *)(this + 0x90) + 8))();
    if (iVar4 != 0) {
      iVar4 = *(int *)(this + 0x70);
      if (iVar4 != 1) {
        *(undefined4 *)(this + (long)iVar4 * 0x18 + 0x80) = *(undefined4 *)(this + 0x98);
        *(undefined4 *)(this + 0x98) = 0;
      }
      *(int *)(this + 0x70) = iVar4 + 1;
    }
    iVar4 = (**(code **)(*(long *)(this + 0xa8) + 8))();
    if (iVar4 != 0) {
      iVar4 = *(int *)(this + 0x70);
      if (iVar4 != 2) {
        *(undefined4 *)(this + (long)iVar4 * 0x18 + 0x80) = *(undefined4 *)(this + 0xb0);
        *(undefined4 *)(this + 0xb0) = 0;
      }
      *(int *)(this + 0x70) = iVar4 + 1;
    }
    iVar4 = (**(code **)(*(long *)(this + 0xc0) + 8))();
    if (iVar4 != 0) {
      iVar4 = *(int *)(this + 0x70);
      if (iVar4 != 3) {
        *(undefined4 *)(this + (long)iVar4 * 0x18 + 0x80) = *(undefined4 *)(this + 200);
        *(undefined4 *)(this + 200) = 0;
      }
      *(int *)(this + 0x70) = iVar4 + 1;
    }
    iVar4 = (**(code **)(*(long *)(this + 0xd8) + 8))();
    if (iVar4 == 0) {
LAB_003aa16c:
      this_00 = *(ParticleEmitter **)(this + 0x158);
    }
    else {
      iVar4 = *(int *)(this + 0x70);
      if (iVar4 != 4) {
        *(undefined4 *)(this + (long)iVar4 * 0x18 + 0x80) = *(undefined4 *)(this + 0xe0);
        *(undefined4 *)(this + 0xe0) = 0;
      }
      *(int *)(this + 0x70) = iVar4 + 1;
      this_00 = *(ParticleEmitter **)(this + 0x158);
    }
  }
  else {
    if ((0x14 < param_1 - 0x12U) || (plVar10 = *(long **)(this + 0x158), plVar10 == (long *)0x0)) {
      if (!bVar3) goto LAB_003aa254;
      goto LAB_003aa16c;
    }
    lVar8 = plVar10[0x19];
    uVar1 = **(undefined4 **)(param_2 + 8);
    if (lVar8 == 0) {
      uVar5 = (**(code **)(*plVar10 + 0x18))(plVar10);
      pvVar6 = operator_new__((ulong)uVar5 << 2);
      pvVar7 = (void *)plVar10[0x19];
      plVar10[0x19] = (long)pvVar6;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      if (uVar5 == 0) {
        lVar8 = plVar10[0x19];
      }
      else {
        uVar9 = 0;
        do {
          uVar11 = (**(code **)(*plVar10 + 0x20))(plVar10,uVar9 & 0xffffffff);
          lVar8 = plVar10[0x19];
          *(undefined4 *)(lVar8 + uVar9 * 4) = uVar11;
          uVar9 = uVar9 + 1;
        } while (uVar5 != uVar9);
      }
    }
    *(undefined4 *)(lVar8 + (ulong)(param_1 - 0x12U) * 4) = uVar1;
    this_00 = *(ParticleEmitter **)(this + 0x158);
  }
  if (this_00 != (ParticleEmitter *)0x0) {
    ParticleEmitter::Clone(this_00);
    lVar8 = CONCAT44(uStack_8c,local_90);
    if (lVar8 != 0) {
      *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
    }
    plVar10 = *(long **)(this + 0x160);
    *(undefined8 *)(this + 0x158) = local_98;
    *(long *)(this + 0x160) = lVar8;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    if ((this[0x104] != (ParticleEmitterComponent)0x0) && (*(long *)(this + 0x158) != 0)) {
      PrepareEmitter(this,(shared_ptr *)(this + 0x158));
    }
LAB_003aa1f8:
    plVar10 = (long *)CONCAT44(uStack_8c,local_90);
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
LAB_003aa254:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleEmitterComponent::UpdateLocalTransform()
// source: libswordigo_v1.4.12.so.c:167281-167374 (impl)
// address: 0x0021abe5
void __thiscall
Caver::ParticleEmitterComponent::UpdateLocalTransform(ParticleEmitterComponent *this)

{
  ParticleEmitterComponent *pPVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  ParticleEmitterComponent *pPVar5;
  float *pfVar6;
  ParticleEmitterComponent *pPVar7;
  ParticleEmitterComponent *pPVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float local_80 [2];
  undefined8 auStack_78 [8];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  this[0x1d4] = (ParticleEmitterComponent)0x0;
  pPVar5 = this + 0x1d4;
  pPVar7 = pPVar5;
  if (pPVar5 <= this + 0x198) {
    pPVar7 = this + 0x198;
  }
  pPVar1 = this + 0x194;
  uVar2 = ((ulong)(pPVar7 + (-0x195 - (long)this)) >> 2) + 1;
  auStack_78[4] = Matrix4::identityMatrix._40_8_;
  auStack_78[3] = Matrix4::identityMatrix._32_8_;
  auStack_78[6] = Matrix4::identityMatrix._56_8_;
  auStack_78[5] = Matrix4::identityMatrix._48_8_;
  auStack_78[0] = Matrix4::identityMatrix._8_8_;
  local_80[0] = (float)Matrix4::identityMatrix._0_4_;
  local_80[1] = (float)Matrix4::identityMatrix._4_4_;
  auStack_78[2] = Matrix4::identityMatrix._24_8_;
  auStack_78[1] = Matrix4::identityMatrix._16_8_;
  pfVar6 = local_80;
  pPVar7 = pPVar1;
  if (7 < uVar2) {
    uVar9 = uVar2 & 0x7ffffffffffffff8;
    pPVar7 = this + 0x1a4;
    puVar10 = auStack_78 + 1;
    uVar11 = uVar9;
    do {
      puVar4 = puVar10 + -1;
      uVar12 = puVar10[-2];
      uVar14 = puVar10[1];
      uVar13 = *puVar10;
      uVar11 = uVar11 - 8;
      puVar10 = puVar10 + 4;
      *(undefined8 *)(pPVar7 + -8) = *puVar4;
      *(undefined8 *)(pPVar7 + -0x10) = uVar12;
      *(undefined8 *)(pPVar7 + 8) = uVar14;
      *(undefined8 *)pPVar7 = uVar13;
      pPVar7 = pPVar7 + 0x20;
    } while (uVar11 != 0);
    pfVar6 = local_80 + uVar9;
    pPVar7 = this + uVar9 * 4 + 0x194;
    if (uVar2 == uVar9) goto LAB_003aa400;
  }
  do {
    pPVar8 = pPVar7 + 4;
    *(float *)pPVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pPVar7 = pPVar8;
  } while (pPVar8 < pPVar5);
LAB_003aa400:
  pPVar5 = this;
  if (0.001 < ABS(*(float *)(this + 0x188))) {
    Matrix4::RotationX((Matrix4 *)this,*(float *)(this + 0x188));
    pPVar5 = (ParticleEmitterComponent *)C_Matrix4Mul((float *)pPVar1,local_80,(float *)pPVar1);
    this[0x1d4] = (ParticleEmitterComponent)0x1;
  }
  if (0.001 < ABS(*(float *)(this + 0x18c))) {
    Matrix4::RotationY((Matrix4 *)pPVar5,*(float *)(this + 0x18c));
    pPVar5 = (ParticleEmitterComponent *)C_Matrix4Mul((float *)pPVar1,local_80,(float *)pPVar1);
    this[0x1d4] = (ParticleEmitterComponent)0x1;
  }
  if (0.001 < ABS(*(float *)(this + 400))) {
    Matrix4::RotationZ((Matrix4 *)pPVar5,*(float *)(this + 400));
    C_Matrix4Mul((float *)pPVar1,local_80,(float *)pPVar1);
    this[0x1d4] = (ParticleEmitterComponent)0x1;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleEmitterComponent::SetEmitter(boost::shared_ptr<Caver::ParticleEmitter> const&)
// source: libswordigo_v1.4.12.so.c:167380-167414 (impl)
// address: 0x0021acf5
void __thiscall
Caver::ParticleEmitterComponent::SetEmitter(ParticleEmitterComponent *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  ParticleEmitterComponent PVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x160);
  *(undefined8 *)(this + 0x158) = uVar1;
  *(long *)(this + 0x160) = lVar3;
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      PVar2 = this[0x104];
      goto joined_r0x003aa55c;
    }
  }
  PVar2 = this[0x104];
joined_r0x003aa55c:
  if ((PVar2 != (ParticleEmitterComponent)0x0) && (*(long *)(this + 0x158) != 0)) {
    PrepareEmitter(this,(shared_ptr *)(this + 0x158));
    return;
  }
  return;
}


// Caver::ParticleEmitterComponent::SetColor(Caver::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:167420-167432 (impl)
// address: 0x0021ad1d
void __thiscall
Caver::ParticleEmitterComponent::SetColor(ParticleEmitterComponent *this,FloatColor *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x158);
  if (lVar1 != 0) {
    FloatColor::GetHSLComponents(param_1,(float *)(lVar1 + 0xa8));
    *(undefined4 *)(lVar1 + 0xb4) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}


// Caver::ParticleEmitterComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:167452-167456 (impl)
// address: 0x0021adc9
int Caver::ParticleEmitterComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ParticleEmitterComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:167473-167560 (impl)
// address: 0x0021adcd
void __thiscall Caver::ParticleEmitterComponent::Prepare(ParticleEmitterComponent *this)

{
  ParticleSystem *pPVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ParticleComponent *this_00;
  ParticleEmitterComponent *pPVar6;
  ParticleEmitterComponent *pPVar7;
  
  RegisterLibrary(this);
  lVar3 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)TransformComponent::Interface);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x138);
  *(long *)(this + 0x138) = lVar3;
  if ((plVar4 == (long *)0x0) ||
     (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 != 0)) {
    lVar3 = *(long *)(this + 0x118);
  }
  else {
    (**(code **)(*plVar4 + 8))();
    lVar3 = *(long *)(this + 0x118);
  }
  if ((lVar3 == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this),
     *(long *)(this + 0x118) == 0)) {
    ParticleSystem::InitWithMaxParticles(*(ParticleSystem **)(this + 0x148),*(int *)(this + 0x144));
    lVar3 = *(long *)(this + 0x148);
    *(undefined8 *)(lVar3 + 0x94) = *(undefined8 *)(this + 0x16c);
    *(undefined4 *)(lVar3 + 0x9c) = *(undefined4 *)(this + 0x174);
    *(bool *)(lVar3 + 0x91) =
         0.0001 < *(float *)(this + 0x16c) * *(float *)(this + 0x16c) +
                  *(float *)(this + 0x170) * *(float *)(this + 0x170) +
                  *(float *)(this + 0x174) * *(float *)(this + 0x174);
  }
  if (0 < *(int *)(this + 0x70)) {
    lVar3 = 0;
    pPVar7 = this + 0x78;
    do {
      lVar5 = (**(code **)(*(long *)pPVar7 + 0x18))(pPVar7,this);
      if (lVar5 != 0) {
        this_00 = (ParticleComponent *)(**(code **)(*(long *)pPVar7 + 0x18))(pPVar7,this);
        pPVar6 = *(ParticleEmitterComponent **)(this + 0x118);
        if (pPVar6 == (ParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this);
          pPVar6 = *(ParticleEmitterComponent **)(this + 0x118);
          if (pPVar6 != (ParticleEmitterComponent *)0x0) goto LAB_003aa6f0;
LAB_003aa718:
          pPVar1 = *(ParticleSystem **)(this + 0x148);
          plVar4 = *(long **)(this + 0x150);
        }
        else {
          if (pPVar6 == (ParticleEmitterComponent *)0x0) goto LAB_003aa718;
LAB_003aa6f0:
          if (pPVar6 == this) goto LAB_003aa718;
          pPVar1 = *(ParticleSystem **)(pPVar6 + 0x148);
          plVar4 = *(long **)(pPVar6 + 0x150);
        }
        if (plVar4 != (long *)0x0) {
          plVar4[1] = plVar4[1] + 1;
        }
        ParticleComponent::AddTypeToParticleSystem(this_00,pPVar1);
        if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          lVar5 = plVar4[2];
          plVar4[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
      }
      lVar3 = lVar3 + 1;
      pPVar7 = pPVar7 + 0x18;
    } while (lVar3 < *(int *)(this + 0x70));
  }
  if (*(long *)(this + 0x158) != 0) {
    PrepareEmitter(this,(shared_ptr *)(this + 0x158));
  }
  UpdateLocalTransform(this);
  this[0x104] = (ParticleEmitterComponent)0x1;
  return;
}


// Caver::ParticleEmitterComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:167567-167606 (impl)
// address: 0x0021af09
void __thiscall Caver::ParticleEmitterComponent::RegisterLibrary(ParticleEmitterComponent *this)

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
  FUN_00666bb8(local_38,"ParticleEmitter",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,(LibFunction *)&PTR_DAT_007c36b8);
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


// Caver::ParticleEmitterComponent::PrepareEmitter(boost::shared_ptr<Caver::ParticleEmitter> const&)
// source: libswordigo_v1.4.12.so.c:167612-167693 (impl)
// address: 0x0021af79
void __thiscall
Caver::ParticleEmitterComponent::PrepareEmitter(ParticleEmitterComponent *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ParticleEmitterComponent *pPVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pPVar6 = *(ParticleEmitterComponent **)(this + 0x118);
  lVar8 = *(long *)param_1;
  if (pPVar6 == (ParticleEmitterComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this);
    pPVar6 = *(ParticleEmitterComponent **)(this + 0x118);
  }
  if ((pPVar6 == (ParticleEmitterComponent *)0x0) || (pPVar6 == this)) {
    uVar1 = *(undefined8 *)(this + 0x148);
    plVar3 = *(long **)(this + 0x150);
  }
  else {
    uVar1 = *(undefined8 *)(pPVar6 + 0x148);
    plVar3 = *(long **)(pPVar6 + 0x150);
  }
  if (plVar3 != (long *)0x0) {
    plVar3[1] = plVar3[1] + 2;
  }
  plVar7 = *(long **)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + 8) = uVar1;
  *(long **)(lVar8 + 0x10) = plVar3;
  if ((plVar7 != (long *)0x0) && (lVar8 = plVar7[1], plVar7[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar8 = plVar7[2];
    plVar7[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[1], plVar3[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar8 = plVar3[2];
    plVar3[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if (0 < *(int *)(this + 0x70)) {
    lVar8 = 0;
    pPVar6 = this + 0x78;
    do {
      lVar5 = (**(code **)(*(long *)pPVar6 + 0x18))(pPVar6,this);
      if (lVar5 != 0) {
        lVar9 = *(long *)param_1;
        lVar5 = (**(code **)(*(long *)pPVar6 + 0x18))(pPVar6,this);
        local_5c = *(undefined4 *)(lVar5 + 0x8c);
        puVar2 = *(undefined4 **)(lVar9 + 0x28);
        if (puVar2 == *(undefined4 **)(lVar9 + 0x30)) {
          std::vector<>::_M_insert_aux((vector<> *)(lVar9 + 0x20),puVar2,&local_5c);
        }
        else {
          *puVar2 = local_5c;
          *(undefined4 **)(lVar9 + 0x28) = puVar2 + 1;
        }
      }
      lVar8 = lVar8 + 1;
      pPVar6 = pPVar6 + 0x18;
    } while (lVar8 < *(int *)(this + 0x70));
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ParticleEmitterComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:167699-167908 (impl)
// address: 0x0021b031
void __thiscall
Caver::ParticleEmitterComponent::Update(ParticleEmitterComponent *this,float param_1)

{
  ComponentOutletBase *this_00;
  float *pfVar1;
  ulong uVar2;
  float *pfVar3;
  ParticleSystem *this_01;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ParticleEmitterComponent *pPVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long *plVar17;
  float fVar18;
  undefined4 in_register_00005004;
  undefined8 uVar19;
  float __x;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_f0;
  undefined8 uStack_e8;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float afStack_c8 [16];
  float local_88 [2];
  undefined8 auStack_80 [7];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  plVar17 = *(long **)(this + 0x158);
  if (((plVar17 == (long *)0x0) || (this[0x168] == (ParticleEmitterComponent)0x0)) ||
     ((char)plVar17[3] != '\0')) {
    lVar8 = *(long *)(this + 0x118);
  }
  else {
    if (this[0x140] == (ParticleEmitterComponent)0x0) {
      if (*(long *)(this + 0x138) == 0) {
        lVar8 = *(long *)(this + 0x28);
        uVar5 = *(undefined4 *)(lVar8 + 0x78);
        *(undefined8 *)((long)plVar17 + 0x44) = *(undefined8 *)(lVar8 + 0x70);
        *(undefined4 *)((long)plVar17 + 0x4c) = uVar5;
        fVar18 = *(float *)(lVar8 + 0x80);
        if (0.0001 < ABS(fVar18 - *(float *)((long)plVar17 + 0x5c))) {
          *(float *)((long)plVar17 + 0x5c) = fVar18;
          fVar18 = sinf(fVar18);
          *(float *)(plVar17 + 0x1a) = fVar18;
          fVar18 = cosf(*(float *)((long)plVar17 + 0x5c));
          *(float *)((long)plVar17 + 0xd4) = fVar18;
          plVar17 = *(long **)(this + 0x158);
          lVar8 = *(long *)(this + 0x28);
        }
        *(undefined4 *)(plVar17 + 0xc) = *(undefined4 *)(lVar8 + 0x8c);
        *(undefined1 *)((long)plVar17 + 100) = *(undefined1 *)(lVar8 + 0x90);
      }
      else {
        TransformComponent::WorldMatrix();
        if (this[0x1d4] != (ParticleEmitterComponent)0x0) {
          C_Matrix4Mul(local_88,(float *)(this + 0x194),local_88);
        }
        lVar8 = *(long *)(this + 0x158);
        pfVar1 = (float *)(lVar8 + 0xa8);
        pfVar12 = (float *)(lVar8 + 0x6c);
        pfVar11 = pfVar1;
        if (pfVar1 <= pfVar12) {
          pfVar11 = pfVar12;
        }
        uVar2 = ((ulong)((long)pfVar11 + (-0x69 - lVar8)) >> 2) + 1;
        pfVar11 = (float *)(lVar8 + 0x68);
        pfVar10 = local_88;
        if (uVar2 < 8) {
LAB_003aace0:
          do {
            pfVar12 = pfVar11 + 1;
            *pfVar11 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar11 = pfVar12;
          } while (pfVar12 < pfVar1);
        }
        else {
          pfVar3 = pfVar1;
          if (pfVar1 <= pfVar12) {
            pfVar3 = pfVar12;
          }
          uVar16 = (long)pfVar3 + (-0x69 - lVar8);
          if ((pfVar11 < (float *)((long)auStack_80 + ((uVar16 & 0xfffffffffffffffc) - 4))) &&
             (local_88 < (float *)(lVar8 + (uVar16 + 0x6c & 0xfffffffffffffffc))))
          goto LAB_003aace0;
          uVar13 = uVar2 & 0x7ffffffffffffff8;
          puVar14 = (undefined8 *)(lVar8 + 0x78);
          puVar15 = auStack_80 + 1;
          uVar16 = uVar13;
          do {
            puVar7 = puVar15 + -1;
            uVar19 = puVar15[-2];
            uVar21 = puVar15[1];
            uVar20 = *puVar15;
            uVar16 = uVar16 - 8;
            puVar15 = puVar15 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar19;
            puVar14[1] = uVar21;
            *puVar14 = uVar20;
            puVar14 = puVar14 + 4;
          } while (uVar16 != 0);
          pfVar10 = local_88 + uVar13;
          pfVar11 = (float *)(lVar8 + uVar13 * 4 + 0x68);
          if (uVar2 != uVar13) goto LAB_003aace0;
        }
        *(undefined1 *)(lVar8 + 0x65) = 1;
        TransformComponent::WorldMatrix();
        uStack_e8 = 0;
        local_f0 = 0x3f800000;
        C_Matrix4Vector4Mul(afStack_c8,(float *)&local_f0,&local_d8);
        __x = local_d8 * local_d8 + fStack_d4 * fStack_d4 + local_d0 * local_d0 +
              fStack_cc * fStack_cc;
        fVar18 = SQRT(__x);
        if (NAN(fVar18)) {
          fVar18 = sqrtf(__x);
        }
        *(float *)(lVar8 + 0x60) = fVar18;
        plVar17 = *(long **)(this + 0x158);
        lVar8 = *(long *)(this + 0x28);
      }
      lVar8 = *(long *)(lVar8 + 0x68);
      *(undefined4 *)(plVar17 + 0xb) = 0;
      plVar17[10] = lVar8;
    }
    (**(code **)(*plVar17 + 0x30))(CONCAT44(in_register_00005004,param_1),plVar17);
    lVar8 = *(long *)(this + 0x118);
  }
  if (lVar8 != 0) goto LAB_003aaf18;
  this_00 = (ComponentOutletBase *)(this + 0x108);
  ComponentOutletBase::Connect(this_00,(Component *)this);
  if (*(long *)(this + 0x118) != 0) goto LAB_003aaf18;
  ComponentOutletBase::Connect(this_00,(Component *)this);
  pPVar9 = *(ParticleEmitterComponent **)(this + 0x118);
  if ((pPVar9 == (ParticleEmitterComponent *)0x0) || (pPVar9 == this)) {
    this_01 = *(ParticleSystem **)(this + 0x148);
    plVar17 = *(long **)(this + 0x150);
  }
  else {
    this_01 = *(ParticleSystem **)(pPVar9 + 0x148);
    plVar17 = *(long **)(pPVar9 + 0x150);
  }
  if (plVar17 != (long *)0x0) {
    plVar17[1] = plVar17[1] + 1;
  }
  ParticleSystem::Update(this_01,param_1);
  if ((plVar17 != (long *)0x0) && (lVar8 = plVar17[1], plVar17[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar8 = plVar17[2];
    plVar17[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (((param_1 <= 0.001) || (this[0x169] == (ParticleEmitterComponent)0x0)) ||
     ((*(long *)(this + 0x158) != 0 &&
      ((this[0x168] != (ParticleEmitterComponent)0x0 &&
       (*(char *)(*(long *)(this + 0x158) + 0x18) == '\0')))))) goto LAB_003aaf18;
  pPVar9 = *(ParticleEmitterComponent **)(this + 0x118);
  if (pPVar9 == (ParticleEmitterComponent *)0x0) {
    ComponentOutletBase::Connect(this_00,(Component *)this);
    pPVar9 = *(ParticleEmitterComponent **)(this + 0x118);
  }
  if ((pPVar9 == (ParticleEmitterComponent *)0x0) || (pPVar9 == this)) {
    lVar8 = *(long *)(this + 0x148);
    plVar17 = *(long **)(this + 0x150);
    if (plVar17 == (long *)0x0) goto LAB_003aae24;
LAB_003aae38:
    iVar4 = *(int *)(lVar8 + 0x24);
    if (plVar17[1] == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar8 = plVar17[2];
      plVar17[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  else {
    lVar8 = *(long *)(pPVar9 + 0x148);
    plVar17 = *(long **)(pPVar9 + 0x150);
    if (plVar17 != (long *)0x0) goto LAB_003aae38;
LAB_003aae24:
    iVar4 = *(int *)(lVar8 + 0x24);
  }
  if (iVar4 == 0) {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
LAB_003aaf18:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ParticleEmitterComponent::AddParticle(Caver::Particle const&)
// source: libswordigo_v1.4.12.so.c:168003-168039 (impl)
// address: 0x0021b325
undefined8 __thiscall
Caver::ParticleEmitterComponent::AddParticle(ParticleEmitterComponent *this,Particle *param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  undefined8 uVar2;
  ParticleEmitterComponent *pPVar3;
  long lVar4;
  
  pPVar3 = *(ParticleEmitterComponent **)(this + 0x118);
  if (pPVar3 == (ParticleEmitterComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this);
    pPVar3 = *(ParticleEmitterComponent **)(this + 0x118);
  }
  if ((pPVar3 == (ParticleEmitterComponent *)0x0) || (pPVar3 == this)) {
    this_00 = *(ParticleSystem **)(this + 0x148);
    plVar1 = *(long **)(this + 0x150);
  }
  else {
    this_00 = *(ParticleSystem **)(pPVar3 + 0x148);
    plVar1 = *(long **)(pPVar3 + 0x150);
  }
  if (plVar1 != (long *)0x0) {
    plVar1[1] = plVar1[1] + 1;
  }
  uVar2 = ParticleSystem::AddParticle(this_00,param_1);
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  return uVar2;
}


// Caver::ParticleEmitterComponent::RandomParticleType()
// source: libswordigo_v1.4.12.so.c:168045-168074 (impl)
// address: 0x0021b385
undefined4 __thiscall
Caver::ParticleEmitterComponent::RandomParticleType(ParticleEmitterComponent *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ParticleEmitterComponent *pPVar5;
  uint uVar6;
  
  uVar6 = 0xffffffff;
  while( true ) {
    iVar3 = fastrandom();
    iVar1 = *(int *)(this + 0x70);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar3 / iVar1;
    }
    pPVar5 = this + (long)(iVar3 - iVar2 * iVar1) * 0x18 + 0x78;
    lVar4 = (**(code **)(*(long *)pPVar5 + 0x18))(pPVar5,this);
    if (lVar4 != 0) break;
    uVar6 = uVar6 + 1;
    if (0x12 < uVar6) {
      return 0;
    }
  }
  lVar4 = (**(code **)(*(long *)pPVar5 + 0x18))(pPVar5,this);
  return *(undefined4 *)(lVar4 + 0x8c);
}


// Caver::ParticleEmitterComponent::StartEmitting()
// source: libswordigo_v1.4.12.so.c:168080-168085 (impl)
// address: 0x0021b41d
void __thiscall Caver::ParticleEmitterComponent::StartEmitting(ParticleEmitterComponent *this)

{
  this[0x168] = (ParticleEmitterComponent)0x1;
  return;
}


// Caver::ParticleEmitterComponent::StopEmitting()
// source: libswordigo_v1.4.12.so.c:168091-168096 (impl)
// address: 0x0021b425
void __thiscall Caver::ParticleEmitterComponent::StopEmitting(ParticleEmitterComponent *this)

{
  this[0x168] = (ParticleEmitterComponent)0x0;
  return;
}


// Caver::ParticleEmitterComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:168737-168741 (impl)
undefined8 Caver::ParticleEmitterComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ParticleEmitterComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:168747-168752 (impl)
bool __thiscall
Caver::ParticleEmitterComponent::ImplementsInterface(ParticleEmitterComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ParticleEmitterComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:168758-168766 (impl)
void __thiscall
Caver::ParticleEmitterComponent::RegisterInterfaces
          (ParticleEmitterComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::ParticleEmitterComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231034-231045 (impl)
// address: 0x0024a33d
void __thiscall
Caver::Proto::ParticleEmitterComponent::InitAsDefaultInstance(ParticleEmitterComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x78) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x80) = uVar1;
  return;
}


// Caver::Proto::ParticleEmitterComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231051-231058 (impl)
// address: 0x0024a351
long Caver::Proto::ParticleEmitterComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ParticleEmitterComponent::ParticleEmitterComponent()
// source: libswordigo_v1.4.12.so.c:266619-266637 (impl)
// address: 0x0025fe35
void __thiscall
Caver::Proto::ParticleEmitterComponent::ParticleEmitterComponent(ParticleEmitterComponent *this)

{
  *(ParticleEmitterComponent **)(this + 0x20) = this + 0x30;
  *(ParticleEmitterComponent **)(this + 0x40) = this + 0x58;
  *(undefined4 *)(this + 0x50) = 4;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ParticleEmitterComponent)0x0;
  *(undefined8 *)(this + 0xd) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)this = &PTR__ParticleEmitterComponent_007c87a8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0x400000000;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


// Caver::Proto::ParticleEmitterComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:266643-266693 (impl)
// address: 0x0025fe81
void __thiscall Caver::Proto::ParticleEmitterComponent::SharedCtor(ParticleEmitterComponent *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ParticleEmitterComponent)0x0;
  *(undefined8 *)(this + 0xd) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
                    // try { // try from 0041dd10 to 0051dd53 has its CatchHandler @ 0041dd10
                    // catch() { ... } // from try @ 0041dd10 with catch @ 0041dd10
                    // catch() { ... } // from try @ 0041dda0 with catch @ 0041dd10
                    // catch() { ... } // from try @ 0041de4c with catch @ 0041dd10
  return;
}



// Caver::Proto::ParticleEmitterComponent::ParticleEmitterComponent(Caver::Proto::ParticleEmitterComponent
// const&)

void __thiscall
Caver::Proto::ParticleEmitterComponent::ParticleEmitterComponent
          (ParticleEmitterComponent *this,ParticleEmitterComponent *param_1)

{
  *(undefined4 *)(this + 0x50) = 4;
  *(ParticleEmitterComponent **)(this + 0x40) = this + 0x58;
  *(undefined8 *)(this + 0x48) = 0;
                    // try { // try from 0041dd54 to 0051dd67 has its CatchHandler @ 0041de54
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ParticleEmitterComponent)0x0;
  *(undefined8 *)(this + 0xd) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(ParticleEmitterComponent **)(this + 0x20) = this + 0x30;
  *(undefined ***)this = &PTR__ParticleEmitterComponent_007c87a8;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0041dd6c to 0051dd7b has its CatchHandler @ 0041de20
  *(undefined8 *)(this + 0x28) = 0x400000000;
  *(undefined4 *)(this + 0x88) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::ParticleEmitterComponent::MergeFrom(Caver::Proto::ParticleEmitterComponent const&)



// Caver::Proto::ParticleEmitterComponent::MergeFrom(Caver::Proto::ParticleEmitterComponent const&)
// source: libswordigo_v1.4.12.so.c:266694-266889 (impl)
// address: 0x0025ff15
void __thiscall
Caver::Proto::ParticleEmitterComponent::MergeFrom
          (ParticleEmitterComponent *this,ParticleEmitterComponent *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ParticleEmitterComponent PVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  LogMessage *pLVar7;
  void *__dest;
  ulong uVar8;
  ParticleEmitterComponent *pPVar9;
  Vector3 *pVVar10;
  int iVar11;
  ulong uVar12;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
                    // catch() { ... } // from try @ 0041dd6c with catch @ 0041de20
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if (param_1 == this) {
                    // try { // try from 0041de44 to 0051de4b has its CatchHandler @ 0041de50
                    // try { // try from 0041de4c to 0051debf has its CatchHandler @ 0041dd10
                    // catch() { ... } // from try @ 0041de44 with catch @ 0041de50
                    // catch() { ... } // from try @ 0041dd54 with catch @ 0041de54
                    // catch() { ... } // from try @ 0041dd9c with catch @ 0041de54
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3af4);
    pLVar7 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar7);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  uVar12 = (ulong)*(uint *)(param_1 + 0x28);
  iVar11 = *(int *)(this + 0x28);
  uVar1 = *(uint *)(param_1 + 0x28) + iVar11;
  if (*(int *)(this + 0x2c) < (int)uVar1) {
    uVar4 = *(int *)(this + 0x2c) * 2;
    if ((int)uVar1 <= (int)uVar4) {
      uVar1 = uVar4;
    }
    pPVar9 = *(ParticleEmitterComponent **)(this + 0x20);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x2c) = uVar1;
    uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar8);
    *(void **)(this + 0x20) = __dest;
    memcpy(__dest,pPVar9,(long)iVar11 << 2);
    if ((pPVar9 != this + 0x30) && (pPVar9 != (ParticleEmitterComponent *)0x0)) {
      operator_delete__(pPVar9);
      iVar11 = *(int *)(this + 0x28);
      uVar12 = (ulong)*(uint *)(param_1 + 0x28);
    }
  }
  memcpy((void *)(*(long *)(this + 0x20) + (long)iVar11 * 4),*(void **)(param_1 + 0x20),
         -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + *(int *)(param_1 + 0x28);
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x40),(RepeatedPtrField *)(param_1 + 0x40));
  uVar1 = *(uint *)(param_1 + 0x88);
  if ((uVar1 & 0xff) != 0) {
    if ((uVar1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar1 >> 1 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar1 >> 2 & 1) != 0) {
      PVar3 = param_1[0x14];
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 4;
      this[0x14] = PVar3;
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar1 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 8;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar1 >> 4 & 1) != 0) {
      PVar3 = param_1[0x1c];
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x10;
      this[0x1c] = PVar3;
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      pVVar10 = *(Vector3 **)(this + 0x78);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x80;
      if (pVVar10 == (Vector3 *)0x0) {
        pVVar10 = operator_new(0x20);
        Vector3::Vector3(pVVar10);
        *(Vector3 **)(this + 0x78) = pVVar10;
      }
      pPVar9 = default_instance_;
      if (*(long *)(param_1 + 0x78) != 0) {
        pPVar9 = param_1;
      }
      Vector3::MergeFrom(pVVar10,*(Vector3 **)(pPVar9 + 0x78));
      uVar1 = *(uint *)(param_1 + 0x88);
    }
  }
  if ((uVar1 >> 8 & 1) != 0) {
    pVVar10 = *(Vector3 **)(this + 0x80);
    *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x100;
    if (pVVar10 == (Vector3 *)0x0) {
      pVVar10 = operator_new(0x20);
      Vector3::Vector3(pVVar10);
      *(Vector3 **)(this + 0x80) = pVVar10;
    }
    pPVar9 = default_instance_;
    if (*(long *)(param_1 + 0x80) != 0) {
      pPVar9 = param_1;
    }
    Vector3::MergeFrom(pVVar10,*(Vector3 **)(pPVar9 + 0x80));
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::ParticleEmitterComponent::~ParticleEmitterComponent()

void __thiscall
Caver::Proto::ParticleEmitterComponent::~ParticleEmitterComponent(ParticleEmitterComponent *this)

{
  ParticleEmitterComponent *pPVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  *(undefined ***)this = &PTR__ParticleEmitterComponent_007c87a8;
  if (default_instance_ != this) {
                    // try { // try from 0041e11c to 0051e143 has its CatchHandler @ 0041e154
    if (*(long **)(this + 0x78) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x78) + 8))();
    }
    if (*(long **)(this + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x80) + 8))();
    }
  }
  iVar3 = *(int *)(this + 0x4c);
                    // try { // try from 0041e144 to 0051e157 has its CatchHandler @ 0041e0c8
  pPVar1 = *(ParticleEmitterComponent **)(this + 0x40);
  if (0 < iVar3) {
    lVar4 = 0;
    do {
                    // catch() { ... } // from try @ 0041e11c with catch @ 0041e154
      plVar2 = *(long **)(pPVar1 + lVar4 * 8);
                    // try { // try from 0041e158 to 0051e15f has its CatchHandler @ 0041e168
      if (plVar2 != (long *)0x0) {
                    // try { // try from 0041e160 to 0051e16b has its CatchHandler @ 0041e0c8
                    // catch() { ... } // from try @ 0041e158 with catch @ 0041e168
        (**(code **)(*plVar2 + 8))(plVar2);
                    // catch() { ... } // from try @ 0041e20c with catch @ 0041e16c
        iVar3 = *(int *)(this + 0x4c);
        pPVar1 = *(ParticleEmitterComponent **)(this + 0x40);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if ((pPVar1 != this + 0x58) && (pPVar1 != (ParticleEmitterComponent *)0x0)) {
    operator_delete__(pPVar1);
  }
  pPVar1 = *(ParticleEmitterComponent **)(this + 0x20);
  if ((pPVar1 != this + 0x30) && (pPVar1 != (ParticleEmitterComponent *)0x0)) {
    operator_delete__(pPVar1);
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::ParticleEmitterComponent::SharedDtor()



// Caver::Proto::ParticleEmitterComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:266890-266906 (impl)
// address: 0x002601d5
void __thiscall Caver::Proto::ParticleEmitterComponent::SharedDtor(ParticleEmitterComponent *this)

{
                    // catch() { ... } // from try @ 0041e244 with catch @ 0041e264
  if (default_instance_ != this) {
    if (*(long **)(this + 0x78) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x78) + 8))();
    }
    if (*(long **)(this + 0x80) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0041e2a0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x80) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::ParticleEmitterComponent::Clear()
// source: libswordigo_v1.4.12.so.c:266968-267009 (impl)
// address: 0x0026027d
void __thiscall Caver::Proto::ParticleEmitterComponent::Clear(ParticleEmitterComponent *this)

{
  uint uVar1;
  long lVar2;
  
                    // try { // try from 0041e354 to 0051e35b has its CatchHandler @ 0041e38c
                    // try { // try from 0041e35c to 0051e3df has its CatchHandler @ 0041e33c
  uVar1 = *(uint *)(this + 0x88);
  if ((uVar1 & 0xff) != 0) {
    *(undefined4 *)(this + 0x18) = 0;
    this[0x1c] = (ParticleEmitterComponent)0x0;
    this[0x14] = (ParticleEmitterComponent)0x0;
    *(undefined8 *)(this + 0xc) = 0;
    if (((uVar1 >> 7 & 1) != 0) && (*(Vector3 **)(this + 0x78) != (Vector3 *)0x0)) {
                    // catch() { ... } // from try @ 0041e354 with catch @ 0041e38c
      Vector3::Clear(*(Vector3 **)(this + 0x78));
      uVar1 = *(uint *)(this + 0x88);
    }
  }
  if (((uVar1 >> 8 & 1) != 0) && (*(Vector3 **)(this + 0x80) != (Vector3 *)0x0)) {
    Vector3::Clear(*(Vector3 **)(this + 0x80));
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (0 < *(int *)(this + 0x48)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x40) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x48));
  }
  *(undefined4 *)(this + 0x48) = 0;
                    // try { // try from 0041e3e0 to 0051e3e3 has its CatchHandler @ 0041e3f0
  *(undefined4 *)(this + 0x88) = 0;
                    // try { // try from 0041e3ec to 0051e3ef has its CatchHandler @ 0041e400
  return;
}



// Caver::Proto::ParticleEmitterComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::ParticleEmitterComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:267010-267477 (impl)
// address: 0x002602e1
void __thiscall
Caver::Proto::ParticleEmitterComponent::MergePartialFromCodedStream
          (ParticleEmitterComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  void *__dest;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  ParticleEmitterComponent *__src;
  ParticleEmitter *this_00;
  Vector3 *pVVar16;
  uint local_7c;
  long local_78;
  
                    // catch() { ... } // from try @ 0041e3e0 with catch @ 0041e3f0
                    // catch() { ... } // from try @ 0041e3ec with catch @ 0041e400
                    // try { // try from 0041e404 to 0051e407 has its CatchHandler @ 0041e410
                    // try { // try from 0041e408 to 0051e413 has its CatchHandler @ 0041e33c
                    // catch() { ... } // from try @ 0041e404 with catch @ 0041e410
                    // catch() { ... } // from try @ 0041e468 with catch @ 0041e418
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
LAB_0041e454:
  pbVar15 = *(byte **)(param_1 + 8);
                    // try { // try from 0041e464 to 0051e467 has its CatchHandler @ 0041e484
  if ((pbVar15 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar15, -1 < (char)bVar2)) {
                    // try { // try from 0041e468 to 0051e497 has its CatchHandler @ 0041e418
    uVar10 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar15 + 1;
    if (bVar2 == 0) goto LAB_0041ec50;
LAB_0041e494:
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e600 with catch @ 0041e4a0
    uVar7 = (uint)uVar10;
    switch((int)(uVar10 >> 3)) {
    case 2:
      if ((uVar7 & 7) == 2) {
        bVar6 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                          (param_1,(RepeatedField *)(this + 0x20));
        if (bVar6) goto LAB_0041e7cc;
        goto LAB_0041ec48;
      }
      if ((uVar10 & 7) == 0) {
        pbVar15 = *(byte **)(param_1 + 8);
        if (*(byte **)(param_1 + 0x10) <= pbVar15) goto LAB_0041e680;
LAB_0041e4cc:
        if ((char)*pbVar15 < '\0') goto LAB_0041e680;
        local_7c = (uint)*pbVar15;
        *(byte **)(param_1 + 8) = pbVar15 + 1;
        do {
          uVar7 = local_7c;
          iVar8 = *(int *)(this + 0x28);
          if (iVar8 == *(int *)(this + 0x2c)) {
            uVar3 = iVar8 * 2;
            if ((int)uVar3 < iVar8 + 1) {
              uVar3 = iVar8 + 1;
            }
            __src = *(ParticleEmitterComponent **)(this + 0x20);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = (long)(int)uVar3;
            *(uint *)(this + 0x2c) = uVar3;
            uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
            if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
              uVar10 = 0xffffffffffffffff;
            }
            __dest = operator_new__(uVar10);
            *(void **)(this + 0x20) = __dest;
            memcpy(__dest,__src,(long)iVar8 << 2);
            if ((__src != this + 0x30) && (__src != (ParticleEmitterComponent *)0x0)) {
              operator_delete__(__src);
              iVar8 = *(int *)(this + 0x28);
            }
          }
          lVar13 = *(long *)(this + 0x20);
          *(int *)(this + 0x28) = iVar8 + 1;
          *(uint *)(lVar13 + (long)iVar8 * 4) = uVar7;
          if (0 < *(int *)(this + 0x2c) - *(int *)(this + 0x28)) {
            iVar8 = (*(int *)(this + 0x2c) + 1) - *(int *)(this + 0x28);
            do {
              pbVar15 = *(byte **)(param_1 + 8);
              if ((*(byte **)(param_1 + 0x10) <= pbVar15) || (*pbVar15 != 0x10)) break;
              pbVar12 = pbVar15 + 1;
              *(byte **)(param_1 + 8) = pbVar12;
              if ((pbVar12 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar12)) {
                local_7c = (uint)*pbVar12;
                *(byte **)(param_1 + 8) = pbVar15 + 2;
              }
              else {
                uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                   (param_1,&local_7c);
                if ((uVar10 & 1) == 0) goto LAB_0041ec48;
                lVar13 = *(long *)(this + 0x20);
              }
              iVar11 = *(int *)(this + 0x28);
              iVar8 = iVar8 + -1;
              *(int *)(this + 0x28) = iVar11 + 1;
              *(uint *)(lVar13 + (long)iVar11 * 4) = local_7c;
            } while (1 < iVar8);
          }
LAB_0041e7cc:
          pbVar15 = *(byte **)(param_1 + 8);
          pbVar14 = *(byte **)(param_1 + 0x10);
          if (pbVar14 <= pbVar15) goto LAB_0041e454;
          if (*pbVar15 != 0x10) {
            if (*pbVar15 != 0x18) goto LAB_0041e454;
            pbVar15 = pbVar15 + 1;
            *(byte **)(param_1 + 8) = pbVar15;
            if (pbVar15 < pbVar14) goto LAB_0041e5a0;
            goto LAB_0041e814;
          }
          pbVar15 = pbVar15 + 1;
          *(byte **)(param_1 + 8) = pbVar15;
          if (pbVar15 < pbVar14) goto LAB_0041e4cc;
LAB_0041e680:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
        } while( true );
      }
      break;
    case 3:
      if ((uVar10 & 7) == 0) {
        pbVar15 = *(byte **)(param_1 + 8);
        pbVar14 = *(byte **)(param_1 + 0x10);
        if (pbVar15 < pbVar14) {
LAB_0041e5a0:
          if ((char)*pbVar15 < '\0') goto LAB_0041e814;
                    // try { // try from 0041e5ac to 0051e5ff has its CatchHandler @ 0041e608
          pbVar12 = pbVar15 + 1;
          local_7c = (uint)*pbVar15;
          *(byte **)(param_1 + 8) = pbVar12;
        }
        else {
LAB_0041e814:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          pbVar12 = *(byte **)(param_1 + 8);
          pbVar14 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_7c;
                    // try { // try from 0041e83c to 0051e8db has its CatchHandler @ 0041e83c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e83c with catch @ 0041e83c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e8e0 with catch @ 0041e83c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e97c with catch @ 0041e83c
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 2;
        if ((pbVar14 <= pbVar12) || (*pbVar12 != 0x20)) goto LAB_0041e454;
        pbVar12 = pbVar12 + 1;
        *(byte **)(param_1 + 8) = pbVar12;
        if (pbVar12 < pbVar14) {
LAB_0041e52c:
          if ((char)*pbVar12 < '\0') goto LAB_0041e860;
          pbVar15 = pbVar12 + 1;
          local_7c = (uint)*pbVar12;
          *(byte **)(param_1 + 8) = pbVar15;
        }
        else {
LAB_0041e860:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          pbVar15 = *(byte **)(param_1 + 8);
          pbVar14 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x18) = local_7c;
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 8;
        if ((pbVar14 <= pbVar15) || (*pbVar15 != 0x28)) goto LAB_0041e454;
        pbVar15 = pbVar15 + 1;
        *(byte **)(param_1 + 8) = pbVar15;
        if (pbVar15 < pbVar14) {
LAB_0041e55c:
                    // try { // try from 0041e55c to 0051e55f has its CatchHandler @ 0041e588
          if ((char)*pbVar15 < '\0') goto LAB_0041e8ac;
          pbVar12 = pbVar15 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e524 with catch @ 0041e56c
          local_7c = (uint)*pbVar15;
          *(byte **)(param_1 + 8) = pbVar12;
        }
        else {
LAB_0041e8ac:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          pbVar12 = *(byte **)(param_1 + 8);
          pbVar14 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_7c;
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 1;
                    // try { // try from 0041e8dc to 0051e8df has its CatchHandler @ 0041e954
                    // try { // try from 0041e8e0 to 0051e973 has its CatchHandler @ 0041e83c
        if ((pbVar14 <= pbVar12) || (*pbVar12 != 0x30)) goto LAB_0041e454;
        pbVar12 = pbVar12 + 1;
        *(byte **)(param_1 + 8) = pbVar12;
        if (pbVar12 < pbVar14) {
LAB_0041e4fc:
          if ((char)*pbVar12 < '\0') goto LAB_0041e638;
          pbVar15 = pbVar12 + 1;
          local_7c = (uint)*pbVar12;
          *(byte **)(param_1 + 8) = pbVar15;
        }
        else {
LAB_0041e638:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          pbVar15 = *(byte **)(param_1 + 8);
          pbVar14 = *(byte **)(param_1 + 0x10);
        }
        this[0x1c] = (ParticleEmitterComponent)(local_7c != 0);
        *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x10;
        if ((pbVar14 <= pbVar15) || (*pbVar15 != 0x3a)) goto LAB_0041e454;
        do {
          *(byte **)(param_1 + 8) = pbVar15 + 1;
LAB_0041e904:
          iVar8 = *(int *)(this + 0x48);
          iVar11 = *(int *)(this + 0x4c);
          if (iVar8 < iVar11) {
            *(int *)(this + 0x48) = iVar8 + 1;
            this_00 = *(ParticleEmitter **)(*(long *)(this + 0x40) + (long)iVar8 * 8);
          }
          else {
            if (iVar11 == *(int *)(this + 0x50)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x40),iVar11 + 1);
              iVar8 = *(int *)(this + 0x48);
              iVar11 = *(int *)(this + 0x4c);
            }
            *(int *)(this + 0x4c) = iVar11 + 1;
            this_00 = operator_new(0x58);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e8dc with catch @ 0041e954
            *(undefined8 *)(this_00 + 0x38) = 0x400000000;
            *(undefined4 *)(this_00 + 0x50) = 0;
            *(undefined4 *)(this_00 + 0x28) = 0;
            *(undefined8 *)(this_00 + 0x18) = 0;
            *(undefined8 *)(this_00 + 0x20) = 0;
            *(undefined8 *)(this_00 + 8) = 0;
            *(undefined8 *)(this_00 + 0x10) = 0;
            *(ParticleEmitter **)(this_00 + 0x30) = this_00 + 0x40;
                    // try { // try from 0041e974 to 0051e97b has its CatchHandler @ 0041e984
            *(undefined ***)this_00 = &PTR__ParticleEmitter_007c8730;
                    // try { // try from 0041e97c to 0051e987 has its CatchHandler @ 0041e83c
            *(int *)(this + 0x48) = iVar8 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e974 with catch @ 0041e984
            *(ParticleEmitter **)(*(long *)(this + 0x40) + (long)iVar8 * 8) = this_00;
          }
                    // try { // try from 0041e988 to 0051ea27 has its CatchHandler @ 0041e988
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e988 with catch @ 0041e988
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ea2c with catch @ 0041e988
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041eac8 with catch @ 0041e988
          pbVar15 = *(byte **)(param_1 + 8);
          if ((pbVar15 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar15)) {
            local_7c = (uint)*pbVar15;
            *(byte **)(param_1 + 8) = pbVar15 + 1;
          }
          else {
            uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c)
            ;
            if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          }
          iVar8 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar8 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar8) goto LAB_0041ec48;
          iVar8 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar10 = ParticleEmitter::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar10 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041ec48;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar8);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar15 = *(byte **)(param_1 + 8);
          pbVar12 = *(byte **)(param_1 + 0x10);
          if (pbVar12 <= pbVar15) goto LAB_0041e454;
                    // try { // try from 0041ea28 to 0051ea2b has its CatchHandler @ 0041eaa0
                    // try { // try from 0041ea2c to 0051eabf has its CatchHandler @ 0041e988
        } while (*pbVar15 == 0x3a);
        if (*pbVar15 != 0x40) goto LAB_0041e454;
        pbVar15 = pbVar15 + 1;
        *(byte **)(param_1 + 8) = pbVar15;
        if (pbVar15 < pbVar12) {
LAB_0041e5e0:
          if ((char)*pbVar15 < '\0') goto LAB_0041ea4c;
          pbVar14 = pbVar15 + 1;
          local_7c = (uint)*pbVar15;
          *(byte **)(param_1 + 8) = pbVar14;
        }
        else {
LAB_0041ea4c:
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
          pbVar14 = *(byte **)(param_1 + 8);
          pbVar12 = *(byte **)(param_1 + 0x10);
        }
        this[0x14] = (ParticleEmitterComponent)(local_7c != 0);
        uVar7 = *(uint *)(this + 0x88) | 4;
        *(uint *)(this + 0x88) = uVar7;
        if ((pbVar12 <= pbVar14) || (*pbVar14 != 0x4a)) goto LAB_0041e454;
        *(byte **)(param_1 + 8) = pbVar14 + 1;
LAB_0041ea98:
        pVVar16 = *(Vector3 **)(this + 0x78);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ea28 with catch @ 0041eaa0
        *(uint *)(this + 0x88) = uVar7 | 0x80;
        if (pVVar16 == (Vector3 *)0x0) {
          pVVar16 = operator_new(0x20);
          Vector3::Vector3(pVVar16);
          *(Vector3 **)(this + 0x78) = pVVar16;
        }
        pbVar15 = *(byte **)(param_1 + 8);
                    // try { // try from 0041eac0 to 0051eac7 has its CatchHandler @ 0041ead0
                    // try { // try from 0041eac8 to 0051ead3 has its CatchHandler @ 0041e988
        if ((pbVar15 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar15)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041eac0 with catch @ 0041ead0
                    // catch() { ... } // from try @ 0041eda8 with catch @ 0041ead4
          local_7c = (uint)*pbVar15;
          *(byte **)(param_1 + 8) = pbVar15 + 1;
        }
        else {
          uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar10 & 1) == 0) goto LAB_0041ec48;
        }
        iVar8 = *(int *)(param_1 + 0x38);
                    // try { // try from 0041eb00 to 0051eb13 has its CatchHandler @ 0041f2b0
        *(int *)(param_1 + 0x38) = iVar8 + 1;
        if (iVar8 < *(int *)(param_1 + 0x3c)) {
          iVar8 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    // try { // try from 0041eb20 to 0051eb2b has its CatchHandler @ 0041f244
          uVar10 = Vector3::MergePartialFromCodedStream(pVVar16,param_1);
          if (((uVar10 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041ec48;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar8);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 0041eb58 to 0051eb93 has its CatchHandler @ 0041f1e0
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'R')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_0041eb6c;
          }
          goto LAB_0041e454;
        }
        goto LAB_0041ec48;
      }
      break;
    case 4:
                    // try { // try from 0041e518 to 0051e523 has its CatchHandler @ 0041e588
      if ((uVar10 & 7) == 0) {
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar14 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0041e524 to 0051e52b has its CatchHandler @ 0041e56c
        if (pbVar12 < pbVar14) goto LAB_0041e52c;
        goto LAB_0041e860;
      }
      break;
    case 5:
      if ((uVar10 & 7) == 0) {
        pbVar15 = *(byte **)(param_1 + 8);
        pbVar14 = *(byte **)(param_1 + 0x10);
        if (pbVar15 < pbVar14) goto LAB_0041e55c;
        goto LAB_0041e8ac;
      }
      break;
    case 6:
      if ((uVar10 & 7) == 0) {
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar14 = *(byte **)(param_1 + 0x10);
        if (pbVar12 < pbVar14) goto LAB_0041e4fc;
        goto LAB_0041e638;
      }
      break;
    case 7:
      if ((uVar7 & 7) == 2) goto LAB_0041e904;
      break;
    case 8:
      if ((uVar10 & 7) == 0) {
        pbVar15 = *(byte **)(param_1 + 8);
        pbVar12 = *(byte **)(param_1 + 0x10);
        if (pbVar15 < pbVar12) goto LAB_0041e5e0;
        goto LAB_0041ea4c;
      }
      break;
    case 9:
      if ((uVar7 & 7) == 2) {
        uVar7 = *(uint *)(this + 0x88);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e518 with catch @ 0041e588
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e55c with catch @ 0041e588
        goto LAB_0041ea98;
      }
      break;
    case 10:
                    // try { // try from 0041e600 to 0051e60b has its CatchHandler @ 0041e4a0
      if ((uVar7 & 7) != 2) break;
LAB_0041eb6c:
      pVVar16 = *(Vector3 **)(this + 0x80);
      *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | 0x100;
      if (pVVar16 == (Vector3 *)0x0) {
        pVVar16 = operator_new(0x20);
        Vector3::Vector3(pVVar16);
        *(Vector3 **)(this + 0x80) = pVVar16;
      }
      pbVar15 = *(byte **)(param_1 + 8);
      if ((pbVar15 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar15)) {
        local_7c = (uint)*pbVar15;
        *(byte **)(param_1 + 8) = pbVar15 + 1;
      }
      else {
                    // try { // try from 0041ebbc to 0051ebcf has its CatchHandler @ 0041f1dc
        uVar10 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
        if ((uVar10 & 1) == 0) goto LAB_0041ec48;
      }
      iVar8 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar8 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar8) goto LAB_0041ec48;
                    // try { // try from 0041ebe0 to 0051ebeb has its CatchHandler @ 0041f1a4
      iVar8 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
      uVar10 = Vector3::MergePartialFromCodedStream(pVVar16,param_1);
      if (((uVar10 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041ec48;
                    // try { // try from 0041ec0c to 0051ec47 has its CatchHandler @ 0041f148
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar8);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar9 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0041ec54:
        if (*(long *)(lVar5 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar9);
        }
                    // try { // try from 0041ec68 to 0051ec7b has its CatchHandler @ 0041f144
        return;
      }
      goto LAB_0041e454;
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041e5ac with catch @ 0041e608
    if ((uVar7 & 7) != 4) {
      uVar10 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar7);
      if ((uVar10 & 1) != 0) goto LAB_0041e454;
LAB_0041ec48:
      uVar9 = 0;
      goto LAB_0041ec54;
    }
  }
  else {
                    // catch() { ... } // from try @ 0041e464 with catch @ 0041e484
    uVar7 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar10 = (ulong)uVar7;
    *(uint *)(param_1 + 0x20) = uVar7;
    if (uVar7 != 0) goto LAB_0041e494;
  }
LAB_0041ec50:
  uVar9 = 1;
  goto LAB_0041ec54;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::ParticleEmitterComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ParticleEmitterComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:267478-267776 (impl)
// const

void __thiscall
Caver::Proto::ParticleEmitterComponent::SerializeWithCachedSizes
          (ParticleEmitterComponent *this,CodedOutputStream *param_1)

{
  ParticleEmitterComponent *pPVar1;
  uint uVar2;
  long lVar3;
  
                    // try { // try from 0041ecc0 to 0051ecfb has its CatchHandler @ 0041f0b0
  if (0 < *(int *)(this + 0x28)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteInt32
                (2,*(int *)(*(long *)(this + 0x20) + lVar3 * 4),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x28));
  }
  uVar2 = *(uint *)(this + 0x88);
  if ((uVar2 >> 1 & 1) != 0) {
                    // try { // try from 0041ed6c to 0051eda7 has its CatchHandler @ 0041f018
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0xc),param_1);
                    // try { // try from 0041eda8 to 0051f2b3 has its CatchHandler @ 0041ead4
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(6,(bool)this[0x1c],param_1);
  }
                    // try { // try from 0041ed1c to 0051ed2f has its CatchHandler @ 0041f0ac
  if (0 < *(int *)(this + 0x48)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (7,*(MessageLite **)(*(long *)(this + 0x40) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
                    // try { // try from 0041ed40 to 0051ed4b has its CatchHandler @ 0041f074
    } while (lVar3 < *(int *)(this + 0x48));
  }
  uVar2 = *(uint *)(this + 0x88);
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(8,(bool)this[0x14],param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x78) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (9,*(MessageLite **)(pPVar1 + 0x78),param_1);
    uVar2 = *(uint *)(this + 0x88);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x80) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pPVar1 + 0x80),param_1);
    return;
  }
  return;
}



// Caver::Proto::ParticleEmitterComponent::ByteSize() const

int __thiscall Caver::Proto::ParticleEmitterComponent::ByteSize(ParticleEmitterComponent *this)

{
  ParticleEmitterComponent *pPVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  uVar4 = *(uint *)(this + 0x88);
  if ((uVar4 & 0xff) == 0) {
    iVar2 = 0;
  }
  else {
    if ((uVar4 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(this + 0xc);
      if ((int)uVar3 < 0) {
        iVar2 = 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar4 = *(uint *)(this + 0x88);
        iVar2 = iVar2 + 1;
      }
    }
    if ((uVar4 >> 1 & 1) != 0) {
      uVar3 = *(uint *)(this + 0x10);
      if ((int)uVar3 < 0) {
        iVar6 = 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar6 = 2;
      }
      else {
        iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar4 = *(uint *)(this + 0x88);
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar6 + iVar2;
    }
    if ((uVar4 & 4) != 0) {
      iVar2 = iVar2 + 2;
    }
    if ((uVar4 >> 3 & 1) != 0) {
      uVar3 = *(uint *)(this + 0x18);
      if ((int)uVar3 < 0) {
        iVar6 = 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar6 = 2;
      }
      else {
        iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar4 = *(uint *)(this + 0x88);
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar6 + iVar2;
    }
    if ((uVar4 & 0x10) != 0) {
      iVar2 = iVar2 + 2;
    }
    if ((uVar4 >> 7 & 1) != 0) {
      pPVar1 = default_instance_;
      if (*(long *)(this + 0x78) != 0) {
        pPVar1 = this;
      }
      uVar3 = Vector3::ByteSize(*(Vector3 **)(pPVar1 + 0x78));
      if (uVar3 < 0x80) {
        iVar6 = 1;
      }
      else {
        iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0x88);
      iVar2 = iVar2 + uVar3 + iVar6 + 1;
    }
  }
  if ((uVar4 >> 8 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x80) != 0) {
      pPVar1 = this;
    }
    uVar4 = Vector3::ByteSize(*(Vector3 **)(pPVar1 + 0x80));
    if (uVar4 < 0x80) {
      iVar6 = 1;
    }
    else {
      iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    }
    iVar2 = iVar2 + uVar4 + iVar6 + 1;
  }
  iVar6 = *(int *)(this + 0x28);
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    lVar8 = 0;
    iVar7 = 0;
    do {
      uVar4 = *(uint *)(*(long *)(this + 0x20) + lVar8 * 4);
      if ((int)uVar4 < 0) {
        iVar5 = 10;
      }
      else if (uVar4 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar6 = *(int *)(this + 0x28);
      }
      lVar8 = lVar8 + 1;
      iVar7 = iVar5 + iVar7;
    } while (lVar8 < iVar6);
  }
                    // catch() { ... } // from try @ 0041ed6c with catch @ 0041f018
  iVar2 = iVar7 + iVar2 + iVar6 + *(int *)(this + 0x48);
  if (0 < *(int *)(this + 0x48)) {
    lVar8 = 0;
    do {
      uVar4 = ParticleEmitter::ByteSize(*(ParticleEmitter **)(*(long *)(this + 0x40) + lVar8 * 8));
      if (uVar4 < 0x80) {
        iVar6 = 1;
      }
      else {
        iVar6 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      lVar8 = lVar8 + 1;
      iVar2 = uVar4 + iVar2 + iVar6;
    } while (lVar8 < *(int *)(this + 0x48));
  }
  *(int *)(this + 8) = iVar2;
                    // catch() { ... } // from try @ 0041ed40 with catch @ 0041f074
  return iVar2;
}



// Caver::Proto::ParticleEmitterComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::ParticleEmitterComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ParticleEmitterComponent *in_x1;
  
  MergeFrom((ParticleEmitterComponent *)param_1,in_x1);
  return;
}



// google::protobuf::RepeatedPtrField<Caver::Proto::ParticleEmitter>::MergeFrom(google::protobuf::RepeatedPtrField<Caver::Proto::ParticleEmitter>
// const&)

void __thiscall
google::protobuf::RepeatedPtrField<>::MergeFrom(RepeatedPtrField<> *this,RepeatedPtrField *param_1)

{
  ParticleEmitter *this_00;
  int iVar1;
  ParticleEmitter *pPVar2;
  long lVar3;
  int iVar4;
  
                    // catch() { ... } // from try @ 0041ed1c with catch @ 0041f0ac
                    // catch() { ... } // from try @ 0041ecc0 with catch @ 0041f0b0
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)this,*(int *)(param_1 + 8) + *(int *)(this + 8));
  if (0 < *(int *)(param_1 + 8)) {
    lVar3 = 0;
    do {
      iVar4 = *(int *)(this + 8);
      iVar1 = *(int *)(this + 0xc);
      pPVar2 = *(ParticleEmitter **)(*(long *)param_1 + lVar3 * 8);
      if (iVar4 < iVar1) {
        *(int *)(this + 8) = iVar4 + 1;
        this_00 = *(ParticleEmitter **)(*(long *)this + (long)iVar4 * 8);
      }
      else {
                    // catch() { ... } // from try @ 0041ec8c with catch @ 0041f10c
        if (iVar1 == *(int *)(this + 0x10)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)this,iVar1 + 1);
          iVar4 = *(int *)(this + 8);
          iVar1 = *(int *)(this + 0xc);
        }
        *(int *)(this + 0xc) = iVar1 + 1;
        this_00 = operator_new(0x58);
        *(undefined8 *)(this_00 + 0x38) = 0x400000000;
        *(undefined4 *)(this_00 + 0x50) = 0;
                    // catch() { ... } // from try @ 0041ec68 with catch @ 0041f144
        *(undefined4 *)(this_00 + 0x28) = 0;
                    // catch() { ... } // from try @ 0041ec0c with catch @ 0041f148
        *(undefined8 *)(this_00 + 0x18) = 0;
        *(undefined8 *)(this_00 + 0x20) = 0;
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(ParticleEmitter **)(this_00 + 0x30) = this_00 + 0x40;
        *(undefined ***)this_00 = &PTR__ParticleEmitter_007c8730;
        *(int *)(this + 8) = iVar4 + 1;
        *(ParticleEmitter **)(*(long *)this + (long)iVar4 * 8) = this_00;
      }
      Caver::Proto::ParticleEmitter::MergeFrom(this_00,pPVar2);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(param_1 + 8));
  }
  return;
}



// Caver::Proto::ParticleEmitterComponent::CopyFrom(Caver::Proto::ParticleEmitterComponent const&)



// Caver::Proto::ParticleEmitterComponent::CopyFrom(Caver::Proto::ParticleEmitterComponent const&)
// source: libswordigo_v1.4.12.so.c:267777-267791 (impl)
// address: 0x00260b0d
void __thiscall
Caver::Proto::ParticleEmitterComponent::CopyFrom
          (ParticleEmitterComponent *this,ParticleEmitterComponent *param_1)

{
                    // catch() { ... } // from try @ 0041ebe0 with catch @ 0041f1a4
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // catch() { ... } // from try @ 0041ebbc with catch @ 0041f1dc
                    // catch() { ... } // from try @ 0041eb58 with catch @ 0041f1e0
  return;
}


// Caver::Proto::ParticleEmitterComponent::Swap(Caver::Proto::ParticleEmitterComponent*)
// source: libswordigo_v1.4.12.so.c:267807-267884 (impl)
// address: 0x00260b33
void __thiscall
Caver::Proto::ParticleEmitterComponent::Swap
          (ParticleEmitterComponent *this,ParticleEmitterComponent *param_1)

{
  undefined4 uVar1;
  ParticleEmitterComponent PVar2;
  long lVar3;
  long lVar4;
  ParticleEmitterComponent *pPVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    PVar2 = this[0x14];
                    // catch() { ... } // from try @ 0041eb20 with catch @ 0041f244
    this[0x14] = param_1[0x14];
    param_1[0x14] = PVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    PVar2 = this[0x1c];
    this[0x1c] = param_1[0x1c];
    param_1[0x1c] = PVar2;
    uVar9 = *(undefined8 *)(this + 0x38);
    uVar7 = *(undefined8 *)(this + 0x30);
    pPVar5 = *(ParticleEmitterComponent **)(this + 0x20);
    uVar6 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x30) = uVar8;
    *(ParticleEmitterComponent **)(param_1 + 0x20) = pPVar5;
    *(undefined8 *)(param_1 + 0x28) = uVar6;
    *(undefined8 *)(param_1 + 0x38) = uVar9;
    *(undefined8 *)(param_1 + 0x30) = uVar7;
    if (*(ParticleEmitterComponent **)(this + 0x20) == param_1 + 0x30) {
      *(ParticleEmitterComponent **)(this + 0x20) = this + 0x30;
      pPVar5 = *(ParticleEmitterComponent **)(param_1 + 0x20);
    }
    if (pPVar5 == this + 0x30) {
      *(ParticleEmitterComponent **)(param_1 + 0x20) = param_1 + 0x30;
    }
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x40),(RepeatedPtrFieldBase *)(param_1 + 0x40));
    uVar6 = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    uVar6 = *(undefined8 *)(this + 0x80);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar6;
    uVar1 = *(undefined4 *)(this + 0x88);
                    // catch() { ... } // from try @ 0041f364 with catch @ 0041f2ec
                    // catch() { ... } // from try @ 0041f3c0 with catch @ 0041f2ec
                    // catch() { ... } // from try @ 0041f518 with catch @ 0041f2ec
    *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


