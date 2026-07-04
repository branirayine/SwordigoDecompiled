// Caver::HealthComponent::Interface()
// source: libswordigo_v1.4.12.so.c:63503-63507 (impl)
code * Caver::HealthComponent::Interface(void)

{
  return Interface;
}


// Caver::HealthComponent::Create()
// source: libswordigo_v1.4.12.so.c:99030-99038 (impl)
HealthComponent * Caver::HealthComponent::Create(void)

{
  HealthComponent *this;
  
  this = operator_new(200);
  HealthComponent(this);
  return this;
}


// Caver::HealthComponent::HealthComponent()
// source: libswordigo_v1.4.12.so.c:124156-124188 (impl)
// address: 0x001fc4d5
void __thiscall Caver::HealthComponent::HealthComponent(HealthComponent *this)

{
  HealthComponent *pHVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (HealthComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pHVar1 = this + 0x48;
  *(undefined8 *)pHVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bf198;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bf158;
  *(undefined ***)this = &PTR__HealthComponent_007bf040;
  *(undefined8 *)(this + 0x50) = 0;
  *(HealthComponent **)(this + 0x58) = pHVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (HealthComponent)0x0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  *(undefined8 *)(this + 0xb8) = 0;
  this[0xc0] = (HealthComponent)0x0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(HealthComponent **)(this + 0x60) = pHVar1;
  *(undefined8 *)(this + 0x90) = 0x42480000;
  *(undefined8 *)(this + 0xa4) = 0;
  return;
}


// Caver::HealthComponent::InitWithComponent(Caver::HealthComponent const*)
// source: libswordigo_v1.4.12.so.c:124194-124208 (impl)
// address: 0x001fc55d
void __thiscall
Caver::HealthComponent::InitWithComponent(HealthComponent *this,HealthComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  return;
}


// Caver::HealthComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:124635-124662 (impl)
// address: 0x001fc915
void Caver::HealthComponent::ValueForBindedProperty(int param_1)

{
  BindingValue *this;
  int in_w1;
  string *in_x2;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  switch(in_w1) {
  case 0:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(this + 0x7c),in_w1);
    return;
  case 1:
    BindingValue::ValueWithInt
              ((BindingValue *)(ulong)*(uint *)(this + 0x88),*(uint *)(this + 0x88) * 8 + 0x7e8b98,
               in_x2);
    return;
  case 2:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x8c));
    return;
  case 3:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x90));
    return;
  default:
    Component::ValueForBindedProperty(param_1);
    return;
  }
}


// Caver::HealthComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:124679-124705 (impl)
// address: 0x001fc965
void __thiscall
Caver::HealthComponent::SetValueForBindedProperty
          (HealthComponent *this,int param_1,BindingValue *param_2)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = **(undefined4 **)(param_2 + 8);
    *(undefined4 *)(this + 0x7c) = uVar1;
    *(undefined4 *)(this + 0x80) = uVar1;
    return;
  case 1:
    *(undefined4 *)(this + 0x88) = **(undefined4 **)(param_2 + 8);
    return;
  case 2:
    *(undefined4 *)(this + 0x8c) = **(undefined4 **)(param_2 + 8);
    return;
  case 3:
    *(undefined4 *)(this + 0x90) = **(undefined4 **)(param_2 + 8);
    return;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    return;
  }
}


// Caver::HealthComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:124744-124748 (impl)
// address: 0x001fc99d
int Caver::HealthComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::HealthComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:124764-124787 (impl)
// address: 0x001fc9a1
void __thiscall Caver::HealthComponent::Prepare(HealthComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  RegisterLibrary(this);
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)EntityInfoComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x70);
  *(long *)(this + 0x70) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00370870. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// Caver::HealthComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:124794-124834 (impl)
// address: 0x001fc9c9
void __thiscall Caver::HealthComponent::RegisterLibrary(HealthComponent *this)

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
  FUN_00666bb8(local_38,"Health",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_CurrentHealth_0068832d_3_007bf1a8);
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


// Caver::HealthComponent::TakeDamage(int)
// source: libswordigo_v1.4.12.so.c:124840-124855 (impl)
// address: 0x001fca5f
int __thiscall Caver::HealthComponent::TakeDamage(HealthComponent *this,int param_1)

{
  uint uVar1;
  
  if (0 < param_1) {
    this[0xc0] = (HealthComponent)0x1;
    uVar1 = *(int *)(this + 0x80) - param_1;
    *(uint *)(this + 0x80) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 < 1) {
      this[0x78] = (HealthComponent)0x1;
      return param_1;
    }
  }
  return param_1;
}


// Caver::HealthComponent::ApplyFireArmorDamageToObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:124861-124930 (impl)
// address: 0x001fca81
void __thiscall
Caver::HealthComponent::ApplyFireArmorDamageToObject(HealthComponent *this,SceneObject *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  DamageComponent *this_00;
  float fVar4;
  undefined8 uVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  SceneObject *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar3 = SceneObject::ComponentWithInterface
                        (param_1,(long)ProjectileControllerComponent::Interface), lVar3 == 0)) {
    param_1 = *(SceneObject **)(param_1 + 0x30);
  }
  lVar3 = SceneObject::ComponentWithInterface(param_1,(long)EntityInfoComponent::Interface);
  if (lVar3 != 0) {
    this_00 = (DamageComponent *)
              SceneObject::ComponentWithInterface
                        (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
    if (this_00 == (DamageComponent *)0x0) {
      this_00 = operator_new(0xd8);
      DamageComponent::DamageComponent(this_00);
      *(undefined2 *)(this_00 + 0xd0) = 1;
      *(undefined4 *)(this_00 + 0xb4) = *(undefined4 *)(this + 0x88);
      SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_00);
    }
    *(undefined8 *)(this_00 + 200) = 0x3f80000000000000;
    fVar4 = (float)GameData::EntityHealthMultiplierAtLevel
                             ((GameData *)
                              **(undefined8 **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10),
                              *(int *)(lVar3 + 0x90));
    uVar5 = NEON_scvtf(CONCAT44((int)fVar4,(int)fVar4),4);
    *(ulong *)(this_00 + 0xa4) =
         CONCAT44((int)(float)(int)((float)((ulong)uVar5 >> 0x20) * 0.2),
                  (int)(float)(int)((float)uVar5 * 0.9));
    if (param_1 != (SceneObject *)0x0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    lVar3 = *(long *)(this + 0x28);
    uVar5 = *(undefined8 *)(lVar3 + 0x70);
    local_58 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20) -
                        (float)((ulong)uVar5 >> 0x20),
                        (float)*(undefined8 *)(param_1 + 0x70) - (float)uVar5);
    local_50 = param_1;
    Vector2::Normalize((Vector2 *)&local_58);
    local_68 = 0;
    uStack_60 = 0;
    DamageComponent::AddPotentialImpact
              (this_00,(intrusive_ptr *)&local_50,(Vector2 *)(lVar3 + 0x70),(Vector2 *)&local_58,
               false,(Vector4 *)&local_68);
    if ((local_50 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)local_50 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HealthComponent::TakeDamageWithImpact(Caver::DamageImpact*)
// source: libswordigo_v1.4.12.so.c:124936-125096 (impl)
// address: 0x001fcc29
int __thiscall
Caver::HealthComponent::TakeDamageWithImpact(HealthComponent *this,DamageImpact *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  FloatColor *this_00;
  ObjectModifierComponent *pOVar5;
  FloatColor *this_01;
  ManaComponent *this_02;
  GameEvent *pGVar6;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  SceneObject *pSVar7;
  GameEvent *pGVar8;
  int iVar9;
  SceneObject *pSVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  ObjectModifierComponent *pOVar15;
  Color aCStack_80 [20];
  undefined4 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar11 = *(long *)param_1;
  iVar1 = *(int *)(lVar11 + 0xa4);
  this_00 = (FloatColor *)fastrandom();
  iVar9 = *(int *)(lVar11 + 0xa8);
  if (0 < *(int *)(this + 0x9c)) {
    uVar14 = NEON_fmov(0x3f800000,4);
    *(undefined8 *)(this + 0xac) = uVar14;
    FloatColor::FromHSLA(this_00,0.08,1.0,0.65,0.3);
    Color::FromFloatColor(aCStack_80,extraout_x1);
    *(undefined4 *)(this + 0xb4) = local_6c;
    ApplyFireArmorDamageToObject(this,*(SceneObject **)(lVar11 + 0x28));
  }
  if (0 < *(int *)(this + 0xa0)) {
    pSVar10 = *(SceneObject **)(lVar11 + 0x28);
    pOVar5 = (ObjectModifierComponent *)
             SceneObject::ComponentWithInterface(pSVar10,(long)ObjectModifierComponent::Interface);
    if (pOVar5 == (ObjectModifierComponent *)0x0) {
      pOVar5 = operator_new(0x88);
      ObjectModifierComponent::ObjectModifierComponent(pOVar5);
      SceneObject::AddComponent(pSVar10,(Component *)pOVar5);
    }
    this_01 = (FloatColor *)
              ObjectModifierComponent::ApplyModifier
                        ((ObjectModifierComponent *)0x0,0x3f99999a,pOVar5,1);
    pSVar10 = *(SceneObject **)(pSVar10 + 0x30);
    if (pSVar10 != (SceneObject *)0x0) {
      pOVar5 = (ObjectModifierComponent *)
               SceneObject::ComponentWithInterface(pSVar10,(long)ObjectModifierComponent::Interface)
      ;
      if (pOVar5 == (ObjectModifierComponent *)0x0) {
        pOVar5 = operator_new(0x88);
        ObjectModifierComponent::ObjectModifierComponent(pOVar5);
        SceneObject::AddComponent(pSVar10,(Component *)pOVar5);
      }
      this_01 = (FloatColor *)
                ObjectModifierComponent::ApplyModifier
                          ((ObjectModifierComponent *)0x0,0x3f99999a,pOVar5,1);
    }
    uVar14 = NEON_fmov(0x3f800000,4);
    *(undefined8 *)(this + 0xac) = uVar14;
    FloatColor::FromHSLA(this_01,0.55,1.0,0.65,0.3);
    Color::FromFloatColor(aCStack_80,extraout_x1_00);
    *(undefined4 *)(this + 0xb4) = local_6c;
  }
  iVar9 = iVar9 + 1;
  iVar2 = 0;
  if (iVar9 != 0) {
    iVar2 = (int)this_00 / iVar9;
  }
  fVar13 = 0.0;
  fVar12 = 0.0;
  if (*(EntityInfoComponent **)(this + 0x70) != (EntityInfoComponent *)0x0) {
    fVar12 = (float)EntityInfoComponent::magicResistance(*(EntityInfoComponent **)(this + 0x70));
    fVar13 = (float)EntityInfoComponent::physicalResistance(*(EntityInfoComponent **)(this + 0x70));
  }
  fVar13 = 1.0 - fVar13;
  fVar12 = 1.0 - fVar12;
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  fVar12 = *(float *)(lVar11 + 200) * fVar13 + *(float *)(lVar11 + 0xcc) * fVar12;
  if (1.0 < fVar12) {
    fVar12 = 1.0;
  }
  iVar9 = (int)(fVar12 * (float)(((int)this_00 - iVar2 * iVar9) + iVar1));
  if (0 < iVar9) {
    iVar9 = (int)(*(float *)(this + 0x98) * (float)iVar9);
    if (iVar9 < 2) {
      iVar9 = 1;
    }
    uVar3 = *(int *)(this + 0x80) - iVar9;
    this[0xc0] = (HealthComponent)0x1;
    *(uint *)(this + 0x80) = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar3 < 1) {
      this[0x78] = (HealthComponent)0x1;
    }
  }
  if (0 < *(int *)(lVar11 + 0xc0)) {
    pSVar10 = *(SceneObject **)(this + 0x28);
    pOVar5 = (ObjectModifierComponent *)
             SceneObject::ComponentWithInterface(pSVar10,(long)ObjectModifierComponent::Interface);
    if (pOVar5 == (ObjectModifierComponent *)0x0) {
      pOVar5 = operator_new(0x88);
      ObjectModifierComponent::ObjectModifierComponent(pOVar5);
      SceneObject::AddComponent(pSVar10,(Component *)pOVar5);
    }
    if ((float)*(int *)(this + 0x7c) <=
        ((float)*(int *)(lVar11 + 0xa8) * 0.5 + (float)*(int *)(lVar11 + 0xa4)) * 2.5) {
      pOVar15._0_4_ = (ObjectModifierComponent *)0x0;
    }
    else {
      pOVar15._0_4_ = (ObjectModifierComponent *)0x3f266666;
    }
    ObjectModifierComponent::ApplyModifier(pOVar15._0_4_,0x3f4ccccd,pOVar5,1);
  }
  if (0 < *(int *)(lVar11 + 0xc4)) {
    pSVar7 = *(SceneObject **)(*(SceneObject **)(lVar11 + 0x28) + 0x30);
    pSVar10 = *(SceneObject **)(lVar11 + 0x28);
    if (pSVar7 != (SceneObject *)0x0) {
      pSVar10 = pSVar7;
    }
    this_02 = (ManaComponent *)
              SceneObject::ComponentWithInterface(pSVar10,(long)ManaComponent::Interface);
    if (this_02 != (ManaComponent *)0x0) {
      ManaComponent::GainMana(this_02,*(int *)(this_02 + 0x70) / 10);
      pGVar6 = operator_new(0x68);
      *(undefined4 *)pGVar6 = 6;
      pGVar8 = pGVar6 + 0x10;
      *(undefined8 *)pGVar8 = 0;
      *(undefined8 *)(pGVar6 + 0x18) = 0;
      *(GameEvent **)(pGVar6 + 0x20) = pGVar8;
      *(GameEvent **)(pGVar6 + 0x28) = pGVar8;
      *(undefined8 *)(pGVar6 + 0x30) = 0;
      pGVar8 = pGVar6 + 0x40;
      *(undefined8 *)pGVar8 = 0;
      *(undefined8 *)(pGVar6 + 0x48) = 0;
      *(GameEvent **)(pGVar6 + 0x50) = pGVar8;
      *(GameEvent **)(pGVar6 + 0x58) = pGVar8;
      *(undefined8 *)(pGVar6 + 0x60) = 0;
      GameEvent::SendEvent(pGVar6);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return iVar9;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HealthComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:125103-125220 (impl)
// address: 0x001fcf2d
void __thiscall Caver::HealthComponent::Update(HealthComponent *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  SceneObject *pSVar7;
  long *plVar8;
  code *pcVar9;
  string *psVar10;
  float fVar11;
  float fVar12;
  SceneObject *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [8];
  long *local_48;
  float local_40;
  float local_3c;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  if (0 < *(int *)(this + 0xa4)) {
    uVar2 = *(uint *)(this + 0x7c);
    if (*(int *)(this + 0x80) < (int)uVar2) {
      fVar11 = *(float *)(this + 0xa8);
      *(float *)(this + 0xa8) = fVar11 + param_1;
      if (12.0 < fVar11 + param_1) {
        *(undefined4 *)(this + 0xa8) = 0;
        if (this[0x78] == (HealthComponent)0x0) {
          uVar1 = *(int *)(this + 0x80) + 1;
          if ((int)uVar2 <= (int)uVar1) {
            uVar1 = uVar2;
          }
          *(uint *)(this + 0x80) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
        }
        psVar10 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
        FUN_00666bb8(&local_60,"collect_health",auStack_50);
        ObjectLibrary::TemplateForName(psVar10,SUB81(&local_60,0));
        if (local_60 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
          pSVar7 = local_60 + -8;
          do {
            iVar3 = *(int *)pSVar7;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pSVar7,0x10);
            if (bVar5) {
              *(int *)pSVar7 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 < 1) {
            operator_delete(local_60 + -0x18);
          }
        }
        if (local_48 != (long *)0x0) {
          pSVar7 = operator_new(0x128);
          SceneObject::SceneObject(pSVar7);
          SceneObject::InitWithTemplate(pSVar7,(intrusive_ptr *)&local_48);
          local_60 = *(SceneObject **)(*(long *)(this + 0x28) + 0x70);
          local_58 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
          Vector2::Vector2((Vector2 *)&local_40,(Vector3 *)&local_60);
          if ((0.0001 < ABS(local_40 - *(float *)(pSVar7 + 0x70))) ||
             (0.0001 < ABS(local_3c - *(float *)(pSVar7 + 0x74)))) {
            *(float *)(pSVar7 + 0x70) = local_40;
            *(float *)(pSVar7 + 0x74) = local_3c;
            if (pSVar7[0xb4] == (SceneObject)0x0) {
              SceneObject::RegisterForWorldBoundsUpdate(pSVar7);
              pSVar7[0xb4] = (SceneObject)0x1;
            }
          }
          *(undefined4 *)(pSVar7 + 0x78) = local_58;
          plVar8 = *(long **)(*(long *)(this + 0x28) + 0x20);
          pcVar9 = *(code **)(*plVar8 + 0x28);
          *(int *)(pSVar7 + 8) = *(int *)(pSVar7 + 8) + 1;
          local_60 = pSVar7;
          (*pcVar9)(plVar8,&local_60);
          if ((local_60 != (SceneObject *)0x0) &&
             (iVar3 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar3 + -1, iVar3 + -1 == 0))
          {
            (**(code **)(*(long *)local_60 + 8))();
          }
          if ((local_48 != (long *)0x0) &&
             (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
            (**(code **)(*local_48 + 8))();
          }
        }
      }
    }
    else {
      *(undefined4 *)(this + 0xa8) = 0;
    }
  }
  if ((0.001 < *(float *)(this + 0x94)) &&
     (fVar11 = *(float *)(this + 0x94) - param_1, *(float *)(this + 0x94) = fVar11, fVar11 < 0.0)) {
    *(undefined4 *)(this + 0x94) = 0;
  }
  fVar11 = *(float *)(this + 0xac) - param_1;
  *(float *)(this + 0xac) = fVar11;
  if (0.0 < fVar11) {
    fVar12 = *(float *)(this + 0xb0) - param_1 / fVar11;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    *(float *)(this + 0xac) = fVar11 - param_1;
    *(float *)(this + 0xb0) = fVar12;
    if (fVar11 - param_1 < 0.01) {
      *(undefined4 *)(this + 0xac) = 0;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HealthComponent::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:125238-125376 (impl)
// address: 0x001fd12d
void __thiscall
Caver::HealthComponent::Draw(HealthComponent *this,RenderingContext *param_1,Matrix4 *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  Sprite *this_00;
  string *psVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (0.0001 < *(float *)(this + 0xac)) {
    if (*(long *)(this + 0xb8) == 0) {
      this_00 = operator_new(0x58);
      *(undefined4 *)(this_00 + 0x30) = 0;
      *(undefined8 *)(this_00 + 0x20) = 0;
      *(undefined8 *)(this_00 + 0x28) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined8 *)this_00 = 0;
      *(undefined8 *)(this_00 + 8) = 0;
      this_00[0x50] = (Sprite)0x0;
      *(undefined8 *)(this_00 + 0x40) = 0;
      *(undefined8 *)(this_00 + 0x48) = 0;
      *(undefined8 *)(this_00 + 0x38) = 0;
      *(Sprite **)(this + 0xb8) = this_00;
      psVar5 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_d0,"particle_explosion",auStack_e0);
      TextureLibrary::TextureForName(psVar5,SUB81(&local_d0,0));
      Sprite::Init(this_00,(intrusive_ptr *)&local_90,2,4,false);
      if ((local_90 != (long *)0x0) &&
         (iVar6 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar6, iVar6 == 0)) {
        (**(code **)(*local_90 + 8))();
      }
      if ((undefined8 *)(local_d0 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_d0 + -8);
        do {
          iVar6 = *piVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 < 1) {
          operator_delete((undefined8 *)(local_d0 + -0x18));
        }
      }
      uStack_88 = 0x42ac000042ac0000;
      local_90 = (long *)0xc22c0000c22c0000;
      local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
      Sprite::AddRectangle
                (*(Sprite **)(this + 0xb8),(Rectangle *)&local_90,
                 (Rectangle *)(*(long *)*(Sprite **)(this + 0xb8) + 0x5c),(Color *)&local_d0);
    }
    uStack_58 = *(undefined8 *)(param_2 + 0x38);
    local_60 = *(undefined8 *)(param_2 + 0x30);
    uStack_68 = *(undefined8 *)(param_2 + 0x28);
    local_70 = *(undefined8 *)(param_2 + 0x20);
    uStack_78 = *(undefined8 *)(param_2 + 0x18);
    local_80 = *(undefined8 *)(param_2 + 0x10);
    uStack_88 = *(undefined8 *)(param_2 + 8);
    local_90 = *(long **)param_2;
    local_a0 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
    local_98 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
    uStack_c8 = 0;
    local_d0 = 0x3f800000;
    uStack_b8 = 0;
    uStack_c0 = 0x3f80000000000000;
    uStack_a8 = 0x3f800000;
    local_b0 = 0;
    uStack_94 = 0x3f800000;
    C_Matrix4Mul((float *)&local_90,(float *)&local_d0,(float *)&local_90);
    RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_90);
    uVar4 = local_d0;
    fVar11 = *(float *)(this + 0xb0);
    fVar12 = (float)NEON_ucvtf((uint)(byte)this[0xb4]);
    fVar13 = (float)NEON_ucvtf((uint)(byte)this[0xb5]);
    fVar14 = (float)NEON_ucvtf((uint)(byte)this[0xb6]);
    iVar6 = (int)(fVar11 * fVar12);
    fVar12 = (float)NEON_ucvtf((uint)(byte)this[0xb7]);
    iVar8 = (int)(fVar11 * fVar13);
    iVar9 = (int)(fVar11 * fVar14);
    if (0xfe < iVar6) {
      iVar6 = 0xff;
    }
    iVar10 = (int)(fVar11 * fVar12);
    if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    if (0xfe < iVar9) {
      iVar9 = 0xff;
    }
    if (0xfe < iVar10) {
      iVar10 = 0xff;
    }
    local_d0._4_4_ = SUB84(uVar4,4);
    local_d0._0_4_ =
         (float)CONCAT13((char)iVar10,CONCAT12((char)iVar9,CONCAT11((char)iVar8,(char)iVar6)));
    RenderingContext::SetColor(param_1,(Color *)&local_d0);
    Sprite::Draw(*(Sprite **)(this + 0xb8),param_1);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::HealthComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:125748-125752 (impl)
undefined8 Caver::HealthComponent::ShouldSave(void)

{
  return 1;
}


// Caver::HealthComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:125768-125772 (impl)
bool __thiscall Caver::HealthComponent::ImplementsInterface(HealthComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::HealthComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:125778-125785 (impl)
void __thiscall
Caver::HealthComponent::RegisterInterfaces(HealthComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::HealthComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230378-230386 (impl)
// address: 0x00249dd1
void __thiscall Caver::Proto::HealthComponent::InitAsDefaultInstance(HealthComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::HealthComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230392-230399 (impl)
// address: 0x00249de1
long Caver::Proto::HealthComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::HealthComponent::HealthComponent()
// source: libswordigo_v1.4.12.so.c:247558-247573 (impl)
// address: 0x00255cb1
void __thiscall Caver::Proto::HealthComponent::HealthComponent(HealthComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
                    // try { // try from 0040d7a0 to 0050d7b7 has its CatchHandler @ 0040d9b0
  *(undefined ***)this = &PTR__HealthComponent_007c7b78;
  *(undefined8 *)(this + 8) = 0;
  return;
}



// Caver::Proto::HealthComponent::SharedCtor()



// Caver::Proto::HealthComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:247574-247588 (impl)
// address: 0x00255cd5
void __thiscall Caver::Proto::HealthComponent::SharedCtor(HealthComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
                    // try { // try from 0040d7b8 to 0050d7cf has its CatchHandler @ 0040d9ac
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



// Caver::Proto::HealthComponent::HealthComponent(Caver::Proto::HealthComponent const&)



// Caver::Proto::HealthComponent::HealthComponent(Caver::Proto::HealthComponent const&)
// source: libswordigo_v1.4.12.so.c:247589-247606 (impl)
// address: 0x00255ce5
void __thiscall
Caver::Proto::HealthComponent::HealthComponent(HealthComponent *this,HealthComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__HealthComponent_007c7b78;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0040d7e8 to 0050d803 has its CatchHandler @ 0040d9a8
  *(undefined4 *)(this + 0x20) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::HealthComponent::MergeFrom(Caver::Proto::HealthComponent const&)



// Caver::Proto::HealthComponent::MergeFrom(Caver::Proto::HealthComponent const&)
// source: libswordigo_v1.4.12.so.c:247607-247715 (impl)
// address: 0x00255d25
void __thiscall
Caver::Proto::HealthComponent::MergeFrom(HealthComponent *this,HealthComponent *param_1)

{
  HealthComponent *pHVar1;
  undefined4 uVar2;
  HealthComponent HVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Vector2 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 0040d81c to 0050d833 has its CatchHandler @ 0040d920
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0040d834 to 0050d84b has its CatchHandler @ 0040d91c
  if (param_1 == this) {
                    // try { // try from 0040d864 to 0050d87b has its CatchHandler @ 0040d914
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x1d12);
                    // try { // try from 0040d87c to 0050d893 has its CatchHandler @ 0040d910
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
                    // try { // try from 0040d894 to 0050d8ab has its CatchHandler @ 0040d90c
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    HVar3 = param_1[0x20];
  }
  else {
    HVar3 = param_1[0x20];
  }
  if (HVar3 == (HealthComponent)0x0) goto LAB_0040d928;
  uVar6 = (uint)(byte)HVar3;
                    // try { // try from 0040d84c to 0050d863 has its CatchHandler @ 0040d918
  if (((byte)HVar3 & 1) == 0) {
    if (((byte)HVar3 >> 1 & 1) != 0) {
LAB_0040d8c0:
                    // try { // try from 0040d8c4 to 0050da37 has its CatchHandler @ 0040d720
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
                    // try { // try from 0040d8ac to 0050d8c3 has its CatchHandler @ 0040d908
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0040d8c0;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    this_00 = *(Vector2 **)(this + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    if (this_00 == (Vector2 *)0x0) {
      this_00 = operator_new(0x18);
      Vector2::Vector2(this_00);
      *(Vector2 **)(this + 0x18) = this_00;
    }
                    // catch() { ... } // from try @ 0040d8ac with catch @ 0040d908
                    // catch() { ... } // from try @ 0040d894 with catch @ 0040d90c
                    // catch() { ... } // from try @ 0040d87c with catch @ 0040d910
                    // catch() { ... } // from try @ 0040d864 with catch @ 0040d914
    pHVar1 = default_instance_;
                    // catch() { ... } // from try @ 0040d84c with catch @ 0040d918
                    // catch() { ... } // from try @ 0040d834 with catch @ 0040d91c
    if (*(long *)(param_1 + 0x18) != 0) {
      pHVar1 = param_1;
    }
                    // catch() { ... } // from try @ 0040d81c with catch @ 0040d920
    Vector2::MergeFrom(this_00,*(Vector2 **)(pHVar1 + 0x18));
  }
LAB_0040d928:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::HealthComponent::~HealthComponent()

void __thiscall Caver::Proto::HealthComponent::~HealthComponent(HealthComponent *this)

{
  *(undefined ***)this = &PTR__HealthComponent_007c7b78;
                    // catch() { ... } // from try @ 0040d804 with catch @ 0040d9a0
                    // catch() { ... } // from try @ 0040d7e8 with catch @ 0040d9a8
                    // catch() { ... } // from try @ 0040d7b8 with catch @ 0040d9ac
                    // catch() { ... } // from try @ 0040d7a0 with catch @ 0040d9b0
                    // catch() { ... } // from try @ 0040d788 with catch @ 0040d9b4
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::HealthComponent::SharedDtor()



// Caver::Proto::HealthComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:247716-247726 (impl)
// address: 0x00255e5d
void __thiscall Caver::Proto::HealthComponent::SharedDtor(HealthComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0040da10. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::HealthComponent::Clear()
// source: libswordigo_v1.4.12.so.c:247778-247790 (impl)
// address: 0x00255ecd
void __thiscall Caver::Proto::HealthComponent::Clear(HealthComponent *this)

{
  if (this[0x20] != (HealthComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)this[0x20] >> 2 & 1) != 0) && (*(Vector2 **)(this + 0x18) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::HealthComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:247796-247935 (impl)
// address: 0x00255ef1
void __thiscall
Caver::Proto::HealthComponent::MergePartialFromCodedStream
          (HealthComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  Vector2 *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_0040db44:
  do {
    pbVar11 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar11) || (bVar3 = *pbVar11, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_0040db84;
LAB_0040dd9c:
      uVar7 = 1;
      goto LAB_0040dda8;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar3 == 0) goto LAB_0040dd9c;
LAB_0040db84:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 == 1) {
      if ((uVar9 & 7) != 0) goto LAB_0040dc98;
      pbVar2 = *(byte **)(param_1 + 8);
      pbVar10 = *(byte **)(param_1 + 0x10);
      if ((pbVar2 < pbVar10) && (-1 < (char)*pbVar2)) {
        pbVar11 = pbVar2 + 1;
        local_4c = (uint)*pbVar2;
        *(byte **)(param_1 + 8) = pbVar11;
      }
      else {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) == 0) goto LAB_0040dda4;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if ((pbVar11 < pbVar10) && (*pbVar11 == 0x10)) {
        pbVar11 = pbVar11 + 1;
        *(byte **)(param_1 + 8) = pbVar11;
        if (pbVar11 < pbVar10) {
LAB_0040dbc4:
          if ((char)*pbVar11 < '\0') goto LAB_0040dd7c;
          local_4c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
LAB_0040dd7c:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_0040dda4;
        }
        if (local_4c < 2) {
          *(uint *)(this + 0x10) = local_4c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0040dc14:
          this_00 = *(Vector2 **)(this + 0x18);
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
          if (this_00 == (Vector2 *)0x0) {
            this_00 = operator_new(0x18);
            Vector2::Vector2(this_00);
            *(Vector2 **)(this + 0x18) = this_00;
          }
          pbVar11 = *(byte **)(param_1 + 8);
          if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
            local_4c = (uint)*pbVar11;
            *(byte **)(param_1 + 8) = pbVar11 + 1;
          }
          else {
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar6 & 1) == 0) goto LAB_0040dda4;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040dda4;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar6 = Vector2::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040dda4;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
             (*(int *)(param_1 + 0x2c) != 0)) {
            uVar7 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
            goto LAB_0040dda8;
          }
        }
      }
      goto LAB_0040db44;
    }
    if (iVar5 == 2) {
      if ((uVar9 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        if (pbVar11 < *(byte **)(param_1 + 0x10)) goto LAB_0040dbc4;
        goto LAB_0040dd7c;
      }
    }
    else if ((iVar5 == 3) && ((uVar8 & 7) == 2)) goto LAB_0040dc14;
LAB_0040dc98:
    if ((uVar8 & 7) == 4) goto LAB_0040dd9c;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
    if ((uVar6 & 1) == 0) {
LAB_0040dda4:
      uVar7 = 0;
LAB_0040dda8:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::HealthComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:247940-247969 (impl)
// const

void __thiscall
Caver::Proto::HealthComponent::SerializeWithCachedSizes
          (HealthComponent *this,CodedOutputStream *param_1)

{
  HealthComponent *pHVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pHVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pHVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pHVar1 + 0x18),param_1);
    return;
  }
  return;
}


// Caver::Proto::HealthComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:248051-248058 (impl)
// address: 0x002561c9
void Caver::Proto::HealthComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  HealthComponent *in_x1;
  
  MergeFrom((HealthComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::HealthComponent::CopyFrom(Caver::Proto::HealthComponent const&)
// source: libswordigo_v1.4.12.so.c:248064-248074 (impl)
// address: 0x002561cd
void __thiscall
Caver::Proto::HealthComponent::CopyFrom(HealthComponent *this,HealthComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::HealthComponent::Swap(Caver::Proto::HealthComponent*)
// source: libswordigo_v1.4.12.so.c:248090-248114 (impl)
// address: 0x002561f3
void __thiscall Caver::Proto::HealthComponent::Swap(HealthComponent *this,HealthComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


