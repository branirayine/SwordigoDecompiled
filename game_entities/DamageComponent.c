// Caver::DamageComponent::Interface()
// source: libswordigo_v1.4.12.so.c:63513-63517 (impl)
code * Caver::DamageComponent::Interface(void)

{
  return Interface;
}


// Caver::DamageComponent::Create()
// source: libswordigo_v1.4.12.so.c:99016-99024 (impl)
DamageComponent * Caver::DamageComponent::Create(void)

{
  DamageComponent *this;
  
  this = operator_new(0xd8);
  DamageComponent(this);
  return this;
}


// Caver::DamageComponent::DamageComponent()
// source: libswordigo_v1.4.12.so.c:115494-115529 (impl)
// address: 0x001f6a0d
void __thiscall Caver::DamageComponent::DamageComponent(DamageComponent *this)

{
  DamageComponent *pDVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (DamageComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pDVar1 = this + 0x48;
  *(undefined8 *)pDVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007be6a8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007be668;
  *(undefined ***)this = &PTR__DamageComponent_007be550;
  *(undefined8 *)(this + 0x50) = 0;
  *(DamageComponent **)(this + 0x58) = pDVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  this[0xa0] = (DamageComponent)0x0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0xb4) = 0;
  this[0xbc] = (DamageComponent)0x1;
  *(undefined8 *)(this + 0xc0) = 0;
  this[0xd0] = (DamageComponent)0x0;
  *(DamageComponent **)(this + 0x60) = pDVar1;
  *(undefined8 *)(this + 200) = 0x3f800000;
  this[0xd1] = (DamageComponent)0x1;
  return;
}


// Caver::DamageComponent::InitWithComponent(Caver::DamageComponent const*)
// source: libswordigo_v1.4.12.so.c:115535-115554 (impl)
// address: 0x001f6add
void __thiscall
Caver::DamageComponent::InitWithComponent(DamageComponent *this,DamageComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0xac) = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  this[0xd0] = param_1[0xd0];
  *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
  this[0xa0] = param_1[0xa0];
  this[0xd1] = param_1[0xd1];
  return;
}


// Caver::DamageComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:116400-116508 (impl)
// address: 0x001f7225
void Caver::DamageComponent::ValueForBindedProperty(int param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  BindingValue *pBVar6;
  int in_w1;
  string *in_x2;
  string *psVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  long local_48;
  string asStack_40 [8];
  long local_38;
  
  pBVar6 = (BindingValue *)(ulong)(uint)param_1;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  switch(in_w1) {
  case 0:
    uVar1 = *(uint *)(pBVar6 + 0xa4);
    goto LAB_00365ac4;
  case 1:
    uVar1 = *(int *)(pBVar6 + 0xa8) + *(int *)(pBVar6 + 0xa4);
LAB_00365ac4:
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,in_w1);
    goto LAB_00365b58;
  case 2:
    uVar1 = *(uint *)(pBVar6 + 0xb4);
    if (uVar1 == 1) {
      psVar7 = asStack_40;
      FUN_00666bb8(&local_48,"friendly");
    }
    else if (uVar1 == 0) {
      psVar7 = asStack_40;
      FUN_00666bb8(&local_48,"enemy");
    }
    else {
      psVar7 = asStack_40;
      FUN_00666bb8(&local_48,&DAT_0068fbeb);
    }
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,(int)&local_48,psVar7);
    puVar5 = (undefined8 *)(local_48 + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00365b58;
    piVar8 = (int *)(local_48 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_00365bac;
  case 3:
    uVar1 = *(uint *)(pBVar6 + 0xb8);
    StringForSpecialDamageType((Caver *)&local_48,uVar1);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,(int)&local_48,in_x2);
    puVar5 = (undefined8 *)(local_48 + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00365b58;
    piVar8 = (int *)(local_48 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
LAB_00365bac:
    if (iVar9 < 1) {
      operator_delete(puVar5);
    }
    goto LAB_00365b58;
  case 4:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0xd0];
    break;
  case 5:
    fVar10 = *(float *)(pBVar6 + 200);
    goto LAB_00365adc;
  case 6:
    fVar10 = *(float *)(pBVar6 + 0xcc);
LAB_00365adc:
    BindingValue::ValueWithFloat(pBVar6,fVar10);
    goto LAB_00365b58;
  case 7:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0xa0];
    break;
  case 8:
    pBVar6 = (BindingValue *)(ulong)(byte)pBVar6[0xd1];
    break;
  default:
    Component::ValueForBindedProperty(param_1);
    goto LAB_00365b58;
  }
  BindingValue::ValueWithBool(pBVar6,SUB41(in_w1,0));
LAB_00365b58:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DamageComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:116525-116569 (impl)
// address: 0x001f7369
void __thiscall
Caver::DamageComponent::SetValueForBindedProperty
          (DamageComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
    *(undefined4 *)(this + 0xa4) = **(undefined4 **)(param_2 + 8);
    return;
  case 1:
    break;
  case 2:
    *(undefined4 *)(this + 0xb4) = **(undefined4 **)(param_2 + 8);
    return;
  case 3:
    *(undefined4 *)(this + 0xb8) = **(undefined4 **)(param_2 + 8);
    return;
  case 4:
    this[0xd0] = **(DamageComponent **)(param_2 + 8);
    return;
  case 5:
    *(undefined4 *)(this + 200) = **(undefined4 **)(param_2 + 8);
    return;
  case 6:
    *(undefined4 *)(this + 0xcc) = **(undefined4 **)(param_2 + 8);
    return;
  case 7:
    this[0xa0] = **(DamageComponent **)(param_2 + 8);
    return;
  case 8:
    this[0xd1] = **(DamageComponent **)(param_2 + 8);
    return;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    return;
  }
  iVar1 = 0;
  if (*(int *)(this + 0xa4) <= **(int **)(param_2 + 8)) {
    iVar1 = **(int **)(param_2 + 8) - *(int *)(this + 0xa4);
  }
  *(int *)(this + 0xa8) = iVar1;
  return;
}


// Caver::DamageComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:116589-116593 (impl)
// address: 0x001f73dd
int Caver::DamageComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::DamageComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:116609-116616 (impl)
// address: 0x001f73e1
void Caver::DamageComponent::Prepare(void)

{
  DamageComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::DamageComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:116623-116663 (impl)
// address: 0x001f73e5
void __thiscall Caver::DamageComponent::RegisterLibrary(DamageComponent *this)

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
  FUN_00666bb8(local_38,"Damage",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_IsActive_007be6b8);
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


// Caver::DamageComponent::IsImpactBlocked(Caver::DamageImpact const&)
// source: libswordigo_v1.4.12.so.c:116770-116793 (impl)
// address: 0x001f75b1
undefined8 __thiscall
Caver::DamageComponent::IsImpactBlocked(DamageComponent *this,DamageImpact *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x88);
  if (lVar1 != *(long *)(this + 0x90)) {
    do {
      if (*(float *)(lVar1 + 0x20) <= *(float *)(param_1 + 0x20) + 0.001) {
        if (*(float *)(lVar1 + 0x20) <= 400.0) {
          return 1;
        }
        if (0.3 <= (float)*(undefined8 *)(lVar1 + 0x18) * (float)*(undefined8 *)(param_1 + 0x18) +
                   (float)((ulong)*(undefined8 *)(lVar1 + 0x18) >> 0x20) *
                   (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20)) {
          return 1;
        }
      }
      lVar1 = lVar1 + 0x40;
    } while (*(long *)(this + 0x90) != lVar1);
  }
  return 0;
}


// Caver::DamageComponent::DeliverImpact(Caver::DamageImpact*)
// source: libswordigo_v1.4.12.so.c:116799-116809 (impl)
// address: 0x001f7621
void __thiscall Caver::DamageComponent::DeliverImpact(DamageComponent *this,DamageImpact *param_1)

{
  SceneObject::HandleMessage(*(SceneObject **)(param_1 + 8),0xe,param_1);
  SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0xd,param_1);
  if (*(SceneObject **)(*(long *)(this + 0x28) + 0x30) != (SceneObject *)0x0) {
    SceneObject::HandleMessage(*(SceneObject **)(*(long *)(this + 0x28) + 0x30),0xd,param_1);
    return;
  }
  return;
}


// Caver::DamageComponent::ResolvePotentialImpacts(bool)
// source: libswordigo_v1.4.12.so.c:116815-116930 (impl)
// address: 0x001f764d
void __thiscall Caver::DamageComponent::ResolvePotentialImpacts(DamageComponent *this,bool param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  float fVar10;
  
  pvVar9 = *(void **)(this + 0x70);
  pvVar2 = *(void **)(this + 0x78);
  if (pvVar9 == pvVar2) {
    fVar10 = 3.4028235e+38;
    pvVar8 = (void *)0x0;
  }
  else {
    fVar10 = 3.4028235e+38;
    pvVar8 = (void *)0x0;
    do {
      lVar6 = SceneObject::ComponentWithInterface
                        (*(SceneObject **)((long)pvVar9 + 8),(long)HealthComponent::Interface);
      if (((lVar6 == 0) || (this[0xa0] != (DamageComponent)0x0)) ||
         (*(float *)(lVar6 + 0x94) <= 0.001)) {
        lVar6 = *(long *)(this + 0x88);
        if (lVar6 != *(long *)(this + 0x90)) {
          do {
            if ((*(float *)(lVar6 + 0x20) <= *(float *)((long)pvVar9 + 0x20) + 0.001) &&
               ((*(float *)(lVar6 + 0x20) <= 400.0 ||
                (0.3 <= (float)*(undefined8 *)(lVar6 + 0x18) *
                        (float)*(undefined8 *)((long)pvVar9 + 0x18) +
                        (float)((ulong)*(undefined8 *)(lVar6 + 0x18) >> 0x20) *
                        (float)((ulong)*(undefined8 *)((long)pvVar9 + 0x18) >> 0x20))))) {
              *(undefined1 *)((long)pvVar9 + 0x24) = 1;
              goto LAB_003662a0;
            }
            lVar6 = lVar6 + 0x40;
          } while (*(long *)(this + 0x90) != lVar6);
        }
        if (param_1) {
          SceneObject::HandleMessage(*(SceneObject **)((long)pvVar9 + 8),0xe,pvVar9);
          SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0xd,pvVar9);
          if (*(SceneObject **)(*(long *)(this + 0x28) + 0x30) != (SceneObject *)0x0) {
            SceneObject::HandleMessage(*(SceneObject **)(*(long *)(this + 0x28) + 0x30),0xd,pvVar9);
          }
        }
        else if (*(float *)((long)pvVar9 + 0x20) < fVar10) {
          pvVar8 = pvVar9;
          fVar10 = *(float *)((long)pvVar9 + 0x20);
        }
      }
LAB_003662a0:
      pvVar9 = (void *)((long)pvVar9 + 0x40);
    } while (pvVar9 != pvVar2);
  }
  pvVar9 = *(void **)(this + 0x88);
  pvVar2 = *(void **)(this + 0x90);
  do {
    if (pvVar9 == pvVar2) {
      if (pvVar8 != (void *)0x0) {
        SceneObject::HandleMessage(*(SceneObject **)((long)pvVar8 + 8),0xe,pvVar8);
        SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0xd,pvVar8);
        if (*(SceneObject **)(*(long *)(this + 0x28) + 0x30) != (SceneObject *)0x0) {
          SceneObject::HandleMessage(*(SceneObject **)(*(long *)(this + 0x28) + 0x30),0xd,pvVar8);
        }
      }
      lVar3 = *(long *)(this + 0x78);
      lVar1 = *(long *)(this + 0x70);
      for (lVar6 = lVar1; lVar3 != lVar6; lVar6 = lVar6 + 0x40) {
        plVar7 = *(long **)(lVar6 + 8);
        if ((plVar7 != (long *)0x0) &&
           (iVar5 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar5, iVar5 == 0)) {
          (**(code **)(*plVar7 + 8))();
        }
      }
      lVar3 = *(long *)(this + 0x88);
      lVar4 = *(long *)(this + 0x90);
      *(long *)(this + 0x78) = lVar1;
      for (lVar6 = lVar3; lVar4 != lVar6; lVar6 = lVar6 + 0x40) {
        plVar7 = *(long **)(lVar6 + 8);
        if ((plVar7 != (long *)0x0) &&
           (iVar5 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar5, iVar5 == 0)) {
          (**(code **)(*plVar7 + 8))();
        }
      }
      *(long *)(this + 0x90) = lVar3;
      return;
    }
    lVar6 = *(long *)(this + 0x70);
    if (lVar6 != *(long *)(this + 0x78)) {
      do {
        if ((*(long *)(lVar6 + 8) == *(long *)((long)pvVar9 + 8)) &&
           (*(char *)(lVar6 + 0x24) == '\0')) goto LAB_00366354;
        lVar6 = lVar6 + 0x40;
      } while (*(long *)(this + 0x78) != lVar6);
    }
    *(undefined1 *)((long)pvVar9 + 0x24) = 1;
    if (param_1) {
      SceneObject::HandleMessage(*(SceneObject **)((long)pvVar9 + 8),0xe,pvVar9);
      SceneObject::HandleMessage(*(SceneObject **)(this + 0x28),0xd,pvVar9);
      if (*(SceneObject **)(*(long *)(this + 0x28) + 0x30) != (SceneObject *)0x0) {
        SceneObject::HandleMessage(*(SceneObject **)(*(long *)(this + 0x28) + 0x30),0xd,pvVar9);
      }
    }
    else if (*(float *)((long)pvVar9 + 0x20) < fVar10) {
      pvVar8 = pvVar9;
      fVar10 = *(float *)((long)pvVar9 + 0x20);
    }
LAB_00366354:
    pvVar9 = (void *)((long)pvVar9 + 0x40);
  } while( true );
}


// Caver::DamageComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:116936-116946 (impl)
// address: 0x001f7775
void Caver::DamageComponent::Update(float param_1)

{
  DamageComponent *in_x0;
  
  if (in_x0[0xd0] != (DamageComponent)0x0) {
    ResolvePotentialImpacts(in_x0,false);
    return;
  }
  return;
}


// Caver::DamageComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:116966-117024 (impl)
// address: 0x001f7795
undefined8 __thiscall
Caver::DamageComponent::HandleMessage(DamageComponent *this,int param_1,void *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  Vector2 *pVVar4;
  CollisionShapeComponent *this_00;
  long *plVar5;
  undefined8 uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  long *local_60;
  undefined8 local_58;
  Vector2 aVStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((param_1 == 7) && (this[0xd0] != (DamageComponent)0x0)) &&
     (*(char *)(*(long *)param_2 + 0x17d) != '\0')) {
    this_00 = *(CollisionShapeComponent **)((long)param_2 + 8);
    uVar6 = *(undefined8 *)((long)param_2 + 0x28);
    if (this_00[0x17c] == (CollisionShapeComponent)0x0) {
      if ((*(char *)((long)param_2 + 0x34) == '\0') || (*(int *)(this_00 + 0x180) != 6))
      goto LAB_003664ec;
    }
    else if (*(char *)((long)param_2 + 0x34) == '\0') goto LAB_003664ec;
    if (((*(long *)(*(long *)(this + 0x28) + 0x30) == 0) &&
        (lVar3 = SceneObject::ComponentWithInterface
                           (*(SceneObject **)(this_00 + 0x28),(long)HealthComponent::Interface),
        this[0xbc] != (DamageComponent)0x0)) &&
       ((lVar3 == 0 || (*(int *)(this + 0xb4) != *(int *)(lVar3 + 0x88))))) {
      pVVar4 = (Vector2 *)CollisionShapeComponent::collisionShape(this_00);
      CollisionShape::NearestPointInShape(pVVar4);
      local_58 = CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
      plVar5 = *(long **)(this_00 + 0x28);
      if (plVar5 != (long *)0x0) {
        *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      }
      local_70 = 0;
      uStack_68 = 0;
      local_60 = plVar5;
      AddPotentialImpact(this,(intrusive_ptr *)&local_60,aVStack_50,(Vector2 *)&local_58,
                         *(int *)(this_00 + 0x180) == 6,(Vector4 *)&local_70);
      if ((plVar5 != (long *)0x0) &&
         (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
LAB_003664ec:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 0;
}


// Caver::DamageComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:117196-117200 (impl)
undefined8 Caver::DamageComponent::ShouldSave(void)

{
  return 1;
}


// Caver::DamageComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:117216-117220 (impl)
bool __thiscall Caver::DamageComponent::ImplementsInterface(DamageComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::DamageComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:117226-117233 (impl)
void __thiscall
Caver::DamageComponent::RegisterInterfaces(DamageComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::DamageComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230355-230359 (impl)
// address: 0x00249da1
void Caver::Proto::DamageComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::DamageComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230365-230372 (impl)
// address: 0x00249da5
long Caver::Proto::DamageComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::DamageComponent::DamageComponent()
// source: libswordigo_v1.4.12.so.c:246765-246776 (impl)
// address: 0x00255465
void __thiscall Caver::Proto::DamageComponent::DamageComponent(DamageComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined2 *)(this + 0x28) = 0x100;
  *(undefined ***)this = &PTR__DamageComponent_007c7b00;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// Caver::Proto::DamageComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:246782-246792 (impl)
// address: 0x00255499
void __thiscall Caver::Proto::DamageComponent::SharedCtor(DamageComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined2 *)(this + 0x28) = 0x100;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// Caver::Proto::DamageComponent::DamageComponent(Caver::Proto::DamageComponent const&)
// source: libswordigo_v1.4.12.so.c:246798-246811 (impl)
// address: 0x002554bd
void __thiscall
Caver::Proto::DamageComponent::DamageComponent(DamageComponent *this,DamageComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined2 *)(this + 0x28) = 0x100;
  *(undefined ***)this = &PTR__DamageComponent_007c7b00;
  *(undefined4 *)(this + 0x2c) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::DamageComponent::MergeFrom(Caver::Proto::DamageComponent const&)
// source: libswordigo_v1.4.12.so.c:246818-246903 (impl)
// address: 0x00255515
void __thiscall
Caver::Proto::DamageComponent::MergeFrom(DamageComponent *this,DamageComponent *param_1)

{
  undefined4 uVar1;
  DamageComponent DVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x1bf7);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  if ((uVar5 & 0xff) != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
      *(undefined4 *)(this + 0x14) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
      *(undefined4 *)(this + 0x18) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 4 & 1) != 0) {
      DVar2 = param_1[0x1c];
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
      this[0x1c] = DVar2;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 5 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
      *(undefined4 *)(this + 0x20) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 6 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
      *(undefined4 *)(this + 0x24) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
    if ((uVar5 >> 7 & 1) != 0) {
      DVar2 = param_1[0x28];
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
      this[0x28] = DVar2;
      uVar5 = *(uint *)(param_1 + 0x2c);
    }
  }
  if ((uVar5 >> 8 & 1) != 0) {
    DVar2 = param_1[0x29];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x100;
    this[0x29] = DVar2;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::DamageComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:246921-246925 (impl)
// address: 0x00255651
void Caver::Proto::DamageComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::DamageComponent::Clear()
// source: libswordigo_v1.4.12.so.c:246975-246990 (impl)
// address: 0x002556c5
void __thiscall Caver::Proto::DamageComponent::Clear(DamageComponent *this)

{
  if ((*(uint *)(this + 0x2c) & 0xff) != 0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    this[0x1c] = (DamageComponent)0x0;
    this[0x28] = (DamageComponent)0x0;
    *(undefined8 *)(this + 0x20) = 0;
  }
  if ((*(uint *)(this + 0x2c) & 0xff00) != 0) {
    this[0x29] = (DamageComponent)0x1;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// Caver::Proto::DamageComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:246996-247284 (impl)
// address: 0x002556f9
void __thiscall
Caver::Proto::DamageComponent::MergePartialFromCodedStream
          (DamageComponent *this,CodedInputStream *param_1)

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
  
                    // try { // try from 0040ce6c to 0050cefb has its CatchHandler @ 0040ce6c
                    // catch() { ... } // from try @ 0040ce6c with catch @ 0040ce6c
                    // catch() { ... } // from try @ 0040cf14 with catch @ 0040ce6c
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_0040d310:
  pbVar7 = *(byte **)(param_1 + 8);
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar7, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar2 == 0) goto LAB_0040d338;
LAB_0040cea4:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if ((pbVar9 <= pbVar8) || ((char)*pbVar8 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          goto LAB_0040d2bc;
        }
        goto LAB_0040d340;
      }
      pbVar7 = pbVar8 + 1;
      local_3c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar7;
LAB_0040d2bc:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
      if ((pbVar7 < pbVar9) && (*pbVar7 == 0x10)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar9) goto LAB_0040d09c;
        goto LAB_0040d2f0;
      }
      goto LAB_0040d310;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_0040d09c:
          if ((char)*pbVar7 < '\0') goto LAB_0040d2f0;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar7 + 1;
        }
        else {
LAB_0040d2f0:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_0040d340;
        }
        if (local_3c < 2) {
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
        }
        pbVar7 = *(byte **)(param_1 + 8);
        if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (*pbVar7 == 0x18)) {
          pbVar7 = pbVar7 + 1;
          *(byte **)(param_1 + 8) = pbVar7;
          if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_0040cf34:
            if ((char)*pbVar7 < '\0') goto LAB_0040d0f4;
            local_3c = (uint)*pbVar7;
            *(byte **)(param_1 + 8) = pbVar7 + 1;
          }
          else {
LAB_0040d0f4:
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_0040d340;
          }
          if (local_3c < 3) {
                    // catch() { ... } // from try @ 0040cefc with catch @ 0040cf58
            *(uint *)(this + 0x18) = local_3c;
            *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x20)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_0040cf8c:
              if ((char)*pbVar9 < '\0') goto LAB_0040cfbc;
              pbVar7 = pbVar9 + 1;
              local_3c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar7;
            }
            else {
LAB_0040cfbc:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar6 & 1) == 0) goto LAB_0040d340;
              pbVar7 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            this[0x1c] = (DamageComponent)(local_3c != 0);
            *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
            if ((pbVar7 < pbVar8) && (*pbVar7 == 0x28)) {
              pbVar7 = pbVar7 + 1;
              *(byte **)(param_1 + 8) = pbVar7;
              if (pbVar7 < pbVar8) {
LAB_0040cf04:
                if ((char)*pbVar7 < '\0') goto LAB_0040d010;
                pbVar9 = pbVar7 + 1;
                    // try { // try from 0040cf14 to 0050cf5b has its CatchHandler @ 0040ce6c
                local_3c = (uint)*pbVar7;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_0040d010:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_3c);
                if ((uVar6 & 1) == 0) goto LAB_0040d340;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x10) = local_3c;
              *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
              if ((pbVar9 < pbVar8) && (*pbVar9 == 0x35)) {
                *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_0040d120:
                uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_3c);
                if ((uVar6 & 1) == 0) goto LAB_0040d340;
                *(uint *)(this + 0x20) = local_3c;
                *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
                  goto LAB_0040d174;
                }
              }
            }
          }
        }
        goto LAB_0040d310;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        if (pbVar7 < *(byte **)(param_1 + 0x10)) goto LAB_0040cf34;
        goto LAB_0040d0f4;
      }
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_0040cf8c;
        goto LAB_0040cfbc;
      }
      break;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0040cefc to 0050cf13 has its CatchHandler @ 0040cf58
        if (pbVar7 < pbVar8) goto LAB_0040cf04;
        goto LAB_0040d010;
      }
      break;
    case 6:
      if ((uVar4 & 7) == 5) goto LAB_0040d120;
      break;
    case 7:
      if ((uVar4 & 7) == 5) {
LAB_0040d174:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_0040d340;
        *(uint *)(this + 0x24) = local_3c;
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar9 < pbVar8) && (*pbVar9 == 0x40)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(param_1 + 8) = pbVar9;
          if (pbVar9 < pbVar8) goto LAB_0040d06c;
          goto LAB_0040d1c0;
        }
        goto LAB_0040d310;
      }
      break;
    case 8:
      if ((uVar6 & 7) != 0) break;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if (pbVar9 < pbVar8) {
LAB_0040d06c:
        if ((char)*pbVar9 < '\0') goto LAB_0040d1c0;
        pbVar7 = pbVar9 + 1;
        local_3c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar7;
      }
      else {
LAB_0040d1c0:
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_0040d340;
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
      }
      this[0x28] = (DamageComponent)(local_3c != 0);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
      if ((pbVar7 < pbVar8) && (*pbVar7 == 0x48)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar8) {
LAB_0040d214:
          if ((char)*pbVar7 < '\0') goto LAB_0040d244;
          pbVar9 = pbVar7 + 1;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_0040d244:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_0040d340;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        this[0x29] = (DamageComponent)(local_3c != 0);
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x100;
        if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_0040d344:
          if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_0040d310;
    case 9:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar8) goto LAB_0040d214;
        goto LAB_0040d244;
      }
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_0040d340:
        uVar5 = 0;
        goto LAB_0040d344;
      }
      goto LAB_0040d310;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_0040cea4;
  }
LAB_0040d338:
  uVar5 = 1;
  goto LAB_0040d344;
}



// Caver::Proto::DamageComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::DamageComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:247285-247332 (impl)
// const

void __thiscall
Caver::Proto::DamageComponent::SerializeWithCachedSizes
          (DamageComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x2c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(2,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(3,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x1c],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(8,(bool)this[0x28],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(9,(bool)this[0x29],param_1);
    return;
  }
  return;
}


// Caver::Proto::DamageComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:247436-247443 (impl)
// address: 0x00255bcb
void Caver::Proto::DamageComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  DamageComponent *in_x1;
  
  MergeFrom((DamageComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::DamageComponent::CopyFrom(Caver::Proto::DamageComponent const&)
// source: libswordigo_v1.4.12.so.c:247449-247459 (impl)
// address: 0x00255bcf
void __thiscall
Caver::Proto::DamageComponent::CopyFrom(DamageComponent *this,DamageComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::DamageComponent::Swap(Caver::Proto::DamageComponent*)
// source: libswordigo_v1.4.12.so.c:247475-247546 (impl)
// address: 0x00255bf5
void __thiscall Caver::Proto::DamageComponent::Swap(DamageComponent *this,DamageComponent *param_1)

{
  undefined4 uVar1;
  DamageComponent DVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    DVar2 = this[0x1c];
    this[0x1c] = param_1[0x1c];
    param_1[0x1c] = DVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    DVar2 = this[0x28];
    this[0x28] = param_1[0x28];
    param_1[0x28] = DVar2;
    DVar2 = this[0x29];
    this[0x29] = param_1[0x29];
    param_1[0x29] = DVar2;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
                    // try { // try from 0040d720 to 0050d76b has its CatchHandler @ 0040d720
                    // catch() { ... } // from try @ 0040d720 with catch @ 0040d720
                    // catch() { ... } // from try @ 0040d8c4 with catch @ 0040d720
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::DamageComponent::GetTypeName() const

void __thiscall Caver::Proto::DamageComponent::GetTypeName(DamageComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 0040d76c to 0050d787 has its CatchHandler @ 0040da2c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::HealthComponent_Type_IsValid(int)



