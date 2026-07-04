// Caver::MagicParticleEmitterComponent::Create()
// source: libswordigo_v1.4.12.so.c:99408-99416 (impl)
MagicParticleEmitterComponent * Caver::MagicParticleEmitterComponent::Create(void)

{
  MagicParticleEmitterComponent *this;
  
  this = operator_new(0x1e0);
  MagicParticleEmitterComponent(this);
  return this;
}


// Caver::MagicParticleEmitterComponent::MagicParticleEmitterComponent()
// source: libswordigo_v1.4.12.so.c:163027-163038 (impl)
// address: 0x00217ead
void __thiscall
Caver::MagicParticleEmitterComponent::MagicParticleEmitterComponent
          (MagicParticleEmitterComponent *this)

{
  ParticleEmitterComponent::ParticleEmitterComponent((ParticleEmitterComponent *)this);
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined ***)this = &PTR__ParticleEmitterComponent_007c3070;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c31c8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3188;
  return;
}


// Caver::MagicParticleEmitterComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:163144-163149 (impl)
// address: 0x00217ef9
void Caver::MagicParticleEmitterComponent::ValueForBindedProperty(int param_1)

{
  ParticleEmitterComponent::ValueForBindedProperty(param_1);
  return;
}


// Caver::MagicParticleEmitterComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:163168-163177 (impl)
// address: 0x00217f0f
void Caver::MagicParticleEmitterComponent::SetValueForBindedProperty
               (int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  ParticleEmitterComponent::SetValueForBindedProperty
            ((ParticleEmitterComponent *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::MagicParticleEmitterComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:163198-163203 (impl)
// address: 0x00217f19
void Caver::MagicParticleEmitterComponent::PerformBindedAction(int param_1)

{
  ParticleEmitterComponent::PerformBindedAction(param_1);
  return;
}


// Caver::MagicParticleEmitterComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:163222-163321 (impl)
// address: 0x00217f29
void __thiscall
Caver::MagicParticleEmitterComponent::Update(MagicParticleEmitterComponent *this,float param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  long lVar2;
  int iVar3;
  Vector2 *this_01;
  MagicParticleEmitterComponent *pMVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_d8;
  int local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  fVar6 = *(float *)(this + 0x1d8) + param_1;
  *(float *)(this + 0x1d8) = fVar6;
  if (0.005 <= fVar6) {
    uVar8 = NEON_fmov(0x40f00000,4);
    do {
      *(float *)(this + 0x1d8) = fVar6 + -0.005;
      local_d0 = 0;
      fStack_cc = 0.0;
      fStack_c8 = 0.0;
      local_c4 = 0;
      local_c0 = 0;
      local_b8 = 0xffffffff00000000;
      uStack_a8 = 0x3f80000000000000;
      local_b0 = 0;
      local_90 = 0;
      uStack_98 = 0x3f800000;
      local_a0 = 0x3f8000003f800000;
      local_d0 = ParticleEmitterComponent::RandomParticleType((ParticleEmitterComponent *)this);
      this_01 = (Vector2 *)fastrandom();
      Vector2::FromAngle(this_01,((float)(int)this_01 / (float)FASTRANDOM_MAX) * 6.2831855);
      uVar7 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
      local_c4 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
      fVar6 = (float)((ulong)local_d8 >> 0x20);
      local_c0 = CONCAT44(fVar6 * 35.0,(float)local_d8 * 35.0);
      fStack_cc = ((float)uVar7 + 26.0) - (float)local_d8 * (float)uVar8;
      fStack_c8 = ((float)((ulong)uVar7 >> 0x20) + 32.0) - fVar6 * (float)((ulong)uVar8 >> 0x20);
      local_b8 = local_b8 & 0xffffffff00000000;
      iVar3 = fastrandom();
      uStack_98 = CONCAT44(0x3f000000,(undefined4)uStack_98);
      local_b0 = CONCAT44(local_b0._4_4_,((float)iVar3 / (float)FASTRANDOM_MAX) * 6.2831855);
      if (-1 < local_d0) {
        pMVar4 = *(MagicParticleEmitterComponent **)(this + 0x118);
        if (pMVar4 == (MagicParticleEmitterComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x108),(Component *)this);
          pMVar4 = *(MagicParticleEmitterComponent **)(this + 0x118);
          if (pMVar4 != (MagicParticleEmitterComponent *)0x0) goto LAB_003a380c;
LAB_003a3834:
          this_00 = *(ParticleSystem **)(this + 0x148);
          plVar1 = *(long **)(this + 0x150);
        }
        else {
          if (pMVar4 == (MagicParticleEmitterComponent *)0x0) goto LAB_003a3834;
LAB_003a380c:
          if (pMVar4 == this) goto LAB_003a3834;
          this_00 = *(ParticleSystem **)(pMVar4 + 0x148);
          plVar1 = *(long **)(pMVar4 + 0x150);
        }
        if (plVar1 != (long *)0x0) {
          plVar1[1] = plVar1[1] + 1;
        }
        ParticleSystem::AddParticle(this_00,(Particle *)&local_d0);
        if ((plVar1 != (long *)0x0) && (lVar5 = plVar1[1], plVar1[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar5 = plVar1[2];
          plVar1[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
      }
      fVar6 = *(float *)(this + 0x1d8);
    } while (0.005 <= fVar6);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MagicParticleEmitterComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:163373-163377 (impl)
undefined8 Caver::MagicParticleEmitterComponent::ShouldSave(void)

{
  return 1;
}


// Caver::MagicParticleEmitterComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:163383-163389 (impl)
bool __thiscall
Caver::MagicParticleEmitterComponent::ImplementsInterface
          (MagicParticleEmitterComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == ParticleEmitterComponent::Interface;
}


// Caver::MagicParticleEmitterComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:163395-163404 (impl)
void __thiscall
Caver::MagicParticleEmitterComponent::RegisterInterfaces
          (MagicParticleEmitterComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)ParticleEmitterComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::MagicParticleEmitterComponent::Interface()
// source: libswordigo_v1.4.12.so.c:163460-163464 (impl)
code * Caver::MagicParticleEmitterComponent::Interface(void)

{
  return Interface;
}


