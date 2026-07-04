// Caver::SkillComponent::Create()
// source: libswordigo_v1.4.12.so.c:99772-99780 (impl)
SkillComponent * Caver::SkillComponent::Create(void)

{
  SkillComponent *this;
  
  this = operator_new(0xd0);
  SkillComponent(this);
  return this;
}


// Caver::SkillComponent::SkillComponent()
// source: libswordigo_v1.4.12.so.c:145855-145917 (impl)
// address: 0x0020c575
void __thiscall Caver::SkillComponent::SkillComponent(SkillComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SkillComponent *pSVar5;
  int *piVar6;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1188;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1148;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (SkillComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar5 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pSVar5 = 0;
  *(SkillComponent **)(this + 0x58) = pSVar5;
  *(SkillComponent **)(this + 0x60) = pSVar5;
  *(undefined ***)this = &PTR__SkillComponent_007c1030;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined1 **)(this + 0xa0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  FUN_00666bb8(local_68,"castFinishAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_68,(ComponentOutletBase *)(this + 0x70),false);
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


// Caver::SkillComponent::InitWithComponent(Caver::SkillComponent const*)
// source: libswordigo_v1.4.12.so.c:145923-145933 (impl)
// address: 0x0020c6f1
void __thiscall
Caver::SkillComponent::InitWithComponent(SkillComponent *this,SkillComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  FUN_0066a6a8(this + 0xa0,param_1 + 0xa0);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
  return;
}


// Caver::SkillComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:146019-146136 (impl)
// address: 0x0020c841
void __thiscall Caver::SkillComponent::GetBindings(SkillComponent *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  undefined4 local_68 [2];
  long local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  Component::GetBindings((Component *)this,param_1);
  FUN_00666bb8(local_78,&DAT_00688de4,auStack_80);
  local_68[0] = 1;
  FUN_0066a528(&local_60,local_78);
  local_58 = 0x100000001;
  local_50 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
    *puVar2 = local_68[0];
    FUN_0066a528(puVar2 + 2,&local_60);
    puVar2[6] = local_50;
    *(undefined8 *)(puVar2 + 4) = local_58;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"origin",auStack_80);
  local_68[0] = 2;
  FUN_0066a528(&local_60,local_78);
  local_50 = 0;
  local_58 = 0x800000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
    *puVar2 = local_68[0];
    FUN_0066a528(puVar2 + 2,&local_60);
    puVar2[6] = local_50;
    *(undefined8 *)(puVar2 + 4) = local_58;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SkillComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:146182-146195 (impl)
// address: 0x0020c941
void __thiscall Caver::SkillComponent::ValueForBindedProperty(SkillComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithVector2((BindingValue *)(this + 0x88),(Vector2 *)0x2);
    return;
  }
  if (param_1 == 1) {
    BindingValue::ValueWithString((BindingValue *)(this + 0xa0),(string *)0x1);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::SkillComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:146221-146267 (impl)
// address: 0x0020c971
void __thiscall
Caver::SkillComponent::SetValueForBindedProperty
          (SkillComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (param_1 == 2) {
    BindingValue::Vector2Value();
    *(long *)(this + 0x88) = local_38[0];
  }
  else if (param_1 == 1) {
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0xa0,local_38);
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
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SkillComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:146287-146291 (impl)
// address: 0x0020ca0f
int Caver::SkillComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::SkillComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:146307-146314 (impl)
// address: 0x0020ca13
void Caver::SkillComponent::Prepare(void)

{
  SkillComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::SkillComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:146321-146361 (impl)
// address: 0x0020ca19
void __thiscall Caver::SkillComponent::RegisterLibrary(SkillComponent *this)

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
  FUN_00666bb8(local_38,"Skill",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_BeginCasting_007c1198);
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


// Caver::SkillComponent::SetCastObjectTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)
// source: libswordigo_v1.4.12.so.c:146367-146389 (impl)
// address: 0x0020ca89
void __thiscall
Caver::SkillComponent::SetCastObjectTemplate(SkillComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0xa8);
  *(long *)(this + 0xa8) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0038e508. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::SkillComponent::SetSpellTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)
// source: libswordigo_v1.4.12.so.c:146395-146418 (impl)
// address: 0x0020cab7
void __thiscall Caver::SkillComponent::SetSpellTemplate(SkillComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0xb8);
  *(long *)(this + 0xb8) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
    lVar3 = *(long *)(this + 0xb8);
  }
  if (lVar3 == 0) {
    return;
  }
  CreateSpellObject(this);
  return;
}


// Caver::SkillComponent::CreateSpellObject()
// source: libswordigo_v1.4.12.so.c:146424-146458 (impl)
// address: 0x0020cad5
void __thiscall Caver::SkillComponent::CreateSpellObject(SkillComponent *this)

{
  int iVar1;
  SceneObject *this_00;
  long *plVar2;
  long lVar3;
  
  this_00 = operator_new(0x128);
  SceneObject::SceneObject(this_00);
  *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  plVar2 = *(long **)(this + 0xc0);
  *(SceneObject **)(this + 0xc0) = this_00;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
    this_00 = *(SceneObject **)(this + 0xc0);
  }
  SceneObject::InitWithTemplate(this_00,(intrusive_ptr *)(this + 0xb8));
  lVar3 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0xc0),(long)SpellComponent::Interface);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 200);
  *(long *)(this + 200) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0038e640. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::SkillComponent::BeginCasting()
// source: libswordigo_v1.4.12.so.c:146464-146579 (impl)
// address: 0x0020cb51
void __thiscall Caver::SkillComponent::BeginCasting(SkillComponent *this)

{
  SkillComponent *pSVar1;
  int iVar2;
  long lVar3;
  SpellComponent *this_00;
  long *plVar4;
  ulong uVar5;
  SceneObject *pSVar6;
  long lVar7;
  long lVar8;
  intrusive_ptr *piVar9;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  this_00 = *(SpellComponent **)(this + 200);
  if (this_00 != (SpellComponent *)0x0) {
    local_50 = *(long **)(this + 0x28);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    SpellComponent::SetCasterObject(this_00,(intrusive_ptr *)&local_50);
    if ((local_50 != (long *)0x0) &&
       (iVar2 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
    plVar4 = *(long **)(this + 200);
    *(undefined8 *)((long)plVar4 + 0x84) = *(undefined8 *)(this + 0x90);
    *(undefined4 *)((long)plVar4 + 0x8c) = *(undefined4 *)(this + 0x98);
    if ((plVar4 != (long *)0x0) && (uVar5 = (**(code **)(*plVar4 + 0x110))(), (uVar5 & 1) != 0)) {
      pSVar6 = *(SceneObject **)(this + 0x28);
      local_50 = *(long **)(*(long *)(this + 200) + 0x28);
      if (local_50 != (long *)0x0) {
        *(int *)(local_50 + 1) = (int)local_50[1] + 1;
      }
      SceneObject::AddChildObject(pSVar6,(intrusive_ptr *)&local_50);
      if ((local_50 != (long *)0x0) &&
         (iVar2 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_50 + 8))();
      }
      pSVar6 = *(SceneObject **)(this + 0xc0);
      SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
      if ((0.0001 < ABS((float)local_50 - *(float *)(pSVar6 + 0x70))) ||
         (0.0001 < ABS(local_50._4_4_ - *(float *)(pSVar6 + 0x74)))) {
        *(float *)(pSVar6 + 0x70) = (float)local_50;
        *(float *)(pSVar6 + 0x74) = local_50._4_4_;
        if (pSVar6[0xb4] == (SceneObject)0x0) {
          SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
          pSVar6[0xb4] = (SceneObject)0x1;
        }
      }
      *(undefined4 *)(*(long *)(this + 0xc0) + 0x78) =
           *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
      (**(code **)(**(long **)(this + 200) + 0x118))();
      goto LAB_0038e994;
    }
  }
  piVar9 = (intrusive_ptr *)(this + 0xa8);
  if (*(long *)piVar9 == 0) {
    if (*(long *)(*(long *)(this + 0xa0) + -0x18) == 0) goto LAB_0038e994;
    ObjectLibrary::TemplateForName
              (*(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0),SUB81(this + 0xa0,0));
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    plVar4 = *(long **)piVar9;
    *(long **)piVar9 = local_50;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
    if ((local_50 != (long *)0x0) &&
       (iVar2 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
    if (*(long *)piVar9 == 0) goto LAB_0038e994;
  }
  pSVar6 = operator_new(0x128);
  SceneObject::SceneObject(pSVar6);
  pSVar1 = this + 0xb0;
  *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
  plVar4 = *(long **)pSVar1;
  *(SceneObject **)pSVar1 = pSVar6;
  if ((plVar4 != (long *)0x0) &&
     (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar4 + 8))();
    pSVar6 = *(SceneObject **)pSVar1;
  }
  SceneObject::InitWithTemplate(pSVar6,piVar9);
  pSVar6 = *(SceneObject **)(this + 0xb0);
  SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
  if ((0.0001 < ABS((float)local_50 - *(float *)(pSVar6 + 0x70))) ||
     (0.0001 < ABS(local_50._4_4_ - *(float *)(pSVar6 + 0x74)))) {
    *(float *)(pSVar6 + 0x70) = (float)local_50;
    *(float *)(pSVar6 + 0x74) = local_50._4_4_;
    if (pSVar6[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
      pSVar6[0xb4] = (SceneObject)0x1;
    }
  }
  lVar7 = *(long *)(this + 0x28);
  lVar8 = *(long *)(this + 0xb0);
  *(undefined4 *)(lVar8 + 0x78) = *(undefined4 *)(lVar7 + 0x78);
  *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(lVar7 + 0x68);
  *(undefined4 *)(lVar8 + 0x78) = *(undefined4 *)(lVar7 + 0x78);
  (**(code **)(**(long **)(lVar7 + 0x20) + 0x28))(*(long **)(lVar7 + 0x20),pSVar1);
LAB_0038e994:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkillComponent::UpdateSpellObjectPosition()
// source: libswordigo_v1.4.12.so.c:146585-146613 (impl)
// address: 0x0020ccdd
void __thiscall Caver::SkillComponent::UpdateSpellObjectPosition(SkillComponent *this)

{
  long lVar1;
  long lVar2;
  SceneObject *this_00;
  float local_40;
  float local_3c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  this_00 = *(SceneObject **)(this + 0xc0);
  SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
  if ((0.0001 < ABS(local_40 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(local_3c - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = local_40;
    *(float *)(this_00 + 0x74) = local_3c;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined4 *)(*(long *)(this + 0xc0) + 0x78) = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkillComponent::UpdateCastObjectPosition()
// source: libswordigo_v1.4.12.so.c:146619-146652 (impl)
// address: 0x0020cd35
void __thiscall Caver::SkillComponent::UpdateCastObjectPosition(SkillComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  SceneObject *this_00;
  float local_40;
  float local_3c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  this_00 = *(SceneObject **)(this + 0xb0);
  SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
  if ((0.0001 < ABS(local_40 - *(float *)(this_00 + 0x70))) ||
     (0.0001 < ABS(local_3c - *(float *)(this_00 + 0x74)))) {
    *(float *)(this_00 + 0x70) = local_40;
    *(float *)(this_00 + 0x74) = local_3c;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
    }
  }
  lVar3 = *(long *)(this + 0x28);
  lVar4 = *(long *)(this + 0xb0);
  *(undefined4 *)(lVar4 + 0x78) = *(undefined4 *)(lVar3 + 0x78);
  *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(lVar3 + 0x68);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkillComponent::FinishCasting()
// source: libswordigo_v1.4.12.so.c:146658-146724 (impl)
// address: 0x0020cd95
void __thiscall Caver::SkillComponent::FinishCasting(SkillComponent *this)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  SceneObject *pSVar5;
  code *pcVar6;
  long lVar7;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*(long **)(this + 200) == (long *)0x0) ||
     (uVar3 = (**(code **)(**(long **)(this + 200) + 0x110))(), (uVar3 & 1) == 0)) {
    plVar4 = *(long **)(this + 0xb0);
    if (plVar4 == (long *)0x0) {
LAB_0038ec9c:
      lVar7 = *(long *)(this + 200);
    }
    else {
      *(undefined1 *)(plVar4 + 0x1d) = 1;
      *(undefined8 *)(this + 0xb0) = 0;
      iVar1 = (int)plVar4[1] + -1;
      *(int *)(plVar4 + 1) = iVar1;
      if (iVar1 != 0) goto LAB_0038ec9c;
      (**(code **)(*plVar4 + 8))();
      lVar7 = *(long *)(this + 200);
    }
    if (lVar7 == 0) goto LAB_0038ed8c;
    local_40 = *(long **)(lVar7 + 0x28);
    pSVar5 = *(SceneObject **)(this + 0x28);
    if (local_40 != (long *)0x0) {
      *(int *)(local_40 + 1) = (int)local_40[1] + 1;
    }
    SceneObject::AddChildObject(pSVar5,(intrusive_ptr *)&local_40);
    if ((local_40 != (long *)0x0) &&
       (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_40 + 8))();
    }
    pSVar5 = *(SceneObject **)(this + 0xc0);
    SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(this + 0x28));
    if ((0.0001 < ABS((float)local_40 - *(float *)(pSVar5 + 0x70))) ||
       (0.0001 < ABS(local_40._4_4_ - *(float *)(pSVar5 + 0x74)))) {
      *(float *)(pSVar5 + 0x70) = (float)local_40;
      *(float *)(pSVar5 + 0x74) = local_40._4_4_;
      if (pSVar5[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
        pSVar5[0xb4] = (SceneObject)0x1;
      }
    }
    *(undefined4 *)(*(long *)(this + 0xc0) + 0x78) = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
    pcVar6 = *(code **)(**(long **)(this + 200) + 0x108);
  }
  else {
    pcVar6 = *(code **)(**(long **)(this + 200) + 0x120);
  }
  (*pcVar6)();
LAB_0038ed8c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkillComponent::CancelCasting()
// source: libswordigo_v1.4.12.so.c:146730-146759 (impl)
// address: 0x0020ce6d
void __thiscall Caver::SkillComponent::CancelCasting(SkillComponent *this)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(long **)(this + 200) != (long *)0x0) &&
     (uVar2 = (**(code **)(**(long **)(this + 200) + 0x110))(), (uVar2 & 1) != 0)) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 200) + 0x120);
LAB_0038ee74:
                    // WARNING: Could not recover jumptable at 0x0038ee7c. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  plVar3 = *(long **)(this + 0xb0);
  if (plVar3 != (long *)0x0) {
    *(undefined1 *)(plVar3 + 0x1d) = 1;
    *(undefined8 *)(this + 0xb0) = 0;
    iVar1 = (int)plVar3[1] + -1;
    *(int *)(plVar3 + 1) = iVar1;
    if (iVar1 == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar3 + 8);
      goto LAB_0038ee74;
    }
  }
  return;
}


// Caver::SkillComponent::HasFinishedCasting()
// source: libswordigo_v1.4.12.so.c:146765-146790 (impl)
// address: 0x0020ceb1
undefined8 __thiscall Caver::SkillComponent::HasFinishedCasting(SkillComponent *this)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 200);
  if (plVar2 != (long *)0x0) {
    if ((char)plVar2[0x17] == '\0') {
      return 0;
    }
    *(undefined8 *)(this + 200) = 0;
    iVar1 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)(this + 0xc0);
    *(undefined8 *)(this + 0xc0) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  return 1;
}


// Caver::SkillComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:146796-146849 (impl)
// address: 0x0020ceef
void Caver::SkillComponent::Update(float param_1)

{
  long lVar1;
  long in_x0;
  Vector2 *pVVar2;
  long lVar3;
  long lVar4;
  SceneObject *pSVar5;
  float local_50;
  float local_4c;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  pSVar5 = *(SceneObject **)(in_x0 + 0xb0);
  if (pSVar5 != (SceneObject *)0x0) {
    SceneObject::WorldPointFromLocalPoint(*(Vector2 **)(in_x0 + 0x28));
    param_1 = local_50;
    if ((0.0001 < ABS(local_50 - *(float *)(pSVar5 + 0x70))) ||
       (0.0001 < ABS(local_4c - *(float *)(pSVar5 + 0x74)))) {
      *(float *)(pSVar5 + 0x70) = local_50;
      *(float *)(pSVar5 + 0x74) = local_4c;
      if (pSVar5[0xb4] == (SceneObject)0x0) {
        param_1 = (float)SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
        pSVar5[0xb4] = (SceneObject)0x1;
      }
    }
    pVVar2 = *(Vector2 **)(in_x0 + 0x28);
    lVar4 = *(long *)(in_x0 + 0xb0);
    *(undefined4 *)(lVar4 + 0x78) = *(undefined4 *)(pVVar2 + 0x78);
    *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(pVVar2 + 0x68);
    pSVar5 = *(SceneObject **)(in_x0 + 0xc0);
    if (pSVar5 != (SceneObject *)0x0) {
      SceneObject::WorldPointFromLocalPoint(pVVar2);
      if ((0.0001 < ABS(local_50 - *(float *)(pSVar5 + 0x70))) ||
         (0.0001 < ABS(local_4c - *(float *)(pSVar5 + 0x74)))) {
        *(float *)(pSVar5 + 0x70) = local_50;
        *(float *)(pSVar5 + 0x74) = local_4c;
        if (pSVar5[0xb4] == (SceneObject)0x0) {
          local_50 = (float)SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
          pSVar5[0xb4] = (SceneObject)0x1;
        }
      }
      *(undefined4 *)(*(long *)(in_x0 + 0xc0) + 0x78) =
           *(undefined4 *)(*(long *)(in_x0 + 0x28) + 0x78);
      param_1 = local_50;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(param_1);
}


// Caver::SkillComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:146866-146882 (impl)
// address: 0x0020cf15
undefined8 Caver::SkillComponent::HandleMessage(int param_1,void *param_2)

{
  long lVar1;
  
  if ((int)param_2 == 2) {
    lVar1 = *(long *)((ulong)(uint)param_1 + 0xb0);
    if (lVar1 != 0) {
      *(undefined1 *)(lVar1 + 0xe8) = 1;
    }
    lVar1 = *(long *)((ulong)(uint)param_1 + 0xc0);
    if (lVar1 != 0) {
      *(undefined1 *)(lVar1 + 0xe8) = 1;
    }
  }
  return 0;
}


// Caver::SkillComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:147192-147196 (impl)
undefined8 Caver::SkillComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SkillComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:147202-147206 (impl)
bool __thiscall Caver::SkillComponent::ImplementsInterface(SkillComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SkillComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:147212-147219 (impl)
void __thiscall
Caver::SkillComponent::RegisterInterfaces(SkillComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::SkillComponent::Interface()
// source: libswordigo_v1.4.12.so.c:147255-147259 (impl)
code * Caver::SkillComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::SkillComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231911-231919 (impl)
// address: 0x0024aa79
void __thiscall Caver::Proto::SkillComponent::InitAsDefaultInstance(SkillComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::SkillComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231925-231932 (impl)
// address: 0x0024aa89
long Caver::Proto::SkillComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SkillComponent::SkillComponent()
// source: libswordigo_v1.4.12.so.c:289216-289225 (impl)
// address: 0x0026d4d1
void __thiscall Caver::Proto::SkillComponent::SkillComponent(SkillComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SkillComponent_007c9810;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_cast_object_template_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SkillComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:289231-289239 (impl)
// address: 0x0026d4f9
void __thiscall Caver::Proto::SkillComponent::SharedCtor(SkillComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_cast_object_template_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SkillComponent::SkillComponent(Caver::Proto::SkillComponent const&)
// source: libswordigo_v1.4.12.so.c:289245-289256 (impl)
// address: 0x0026d511
void __thiscall
Caver::Proto::SkillComponent::SkillComponent(SkillComponent *this,SkillComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SkillComponent_007c9810;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_cast_object_template_name_;
  *(undefined8 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SkillComponent::MergeFrom(Caver::Proto::SkillComponent const&)
// source: libswordigo_v1.4.12.so.c:289262-289348 (impl)
// address: 0x0026d559
void __thiscall
Caver::Proto::SkillComponent::MergeFrom(SkillComponent *this,SkillComponent *param_1)

{
  SkillComponent *pSVar1;
  undefined4 uVar2;
  SkillComponent SVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  Vector2 *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5fb4);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar3 = param_1[0x20];
  }
  else {
    SVar3 = param_1[0x20];
  }
  if (SVar3 == (SkillComponent)0x0) goto LAB_00433f60;
  uVar7 = (uint)(byte)SVar3;
  if (((byte)SVar3 & 1) == 0) {
    if (((byte)SVar3 >> 1 & 1) != 0) {
LAB_00433ec4:
      puVar6 = *(undefined8 **)(this + 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      if (puVar6 == &_default_cast_object_template_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x20);
                    // try { // try from 00433ec0 to 00533f0f has its CatchHandler @ 00433ec0
                    // catch() { ... } // from try @ 00433ec0 with catch @ 00433ec0
                    // catch() { ... } // from try @ 00433f60 with catch @ 00433ec0
    if ((uVar7 >> 1 & 1) != 0) goto LAB_00433ec4;
  }
                    // try { // try from 00433f10 to 00533f1f has its CatchHandler @ 0043403c
  if ((uVar7 >> 2 & 1) != 0) {
    this_00 = *(Vector2 **)(this + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
                    // try { // try from 00433f24 to 00533f5f has its CatchHandler @ 00434044
    if (this_00 == (Vector2 *)0x0) {
      this_00 = operator_new(0x18);
      Vector2::Vector2(this_00);
      *(Vector2 **)(this + 0x18) = this_00;
    }
    pSVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pSVar1 = param_1;
    }
    Vector2::MergeFrom(this_00,*(Vector2 **)(pSVar1 + 0x18));
  }
LAB_00433f60:
                    // try { // try from 00433f60 to 0053410f has its CatchHandler @ 00433ec0
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0043408c)


// Caver::Proto::SkillComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:289404-289501 (impl)
// address: 0x0026d6a5
void __thiscall Caver::Proto::SkillComponent::SharedDtor(SkillComponent *this)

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
  if ((plVar5 != &_default_cast_object_template_name_) && (plVar5 != (long *)0x0)) {
                    // try { // try from 00434110 to 0053415b has its CatchHandler @ 00434110
                    // catch() { ... } // from try @ 00434110 with catch @ 00434110
                    // catch() { ... } // from try @ 00434214 with catch @ 00434110
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
                    // try { // try from 00434170 to 0053417f has its CatchHandler @ 0043435c
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
                    // try { // try from 00434188 to 005341a7 has its CatchHandler @ 00434364
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
                    // try { // try from 004341a8 to 005341b3 has its CatchHandler @ 00434300
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 8))();
  }
                    // try { // try from 0043415c to 0053416b has its CatchHandler @ 00434360
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::SkillComponent::~SkillComponent()

void __thiscall Caver::Proto::SkillComponent::~SkillComponent(SkillComponent *this)

{
  ~SkillComponent(this);
  operator_delete(this);
  return;
}



// Caver::Proto::SkillComponent::SetCachedSize(int) const

void __thiscall Caver::Proto::SkillComponent::SetCachedSize(SkillComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::SkillComponent::New() const

void Caver::Proto::SkillComponent::New(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 00434208 to 00534213 has its CatchHandler @ 004343bc
  puVar1 = operator_new(0x28);
                    // try { // try from 00434214 to 00534427 has its CatchHandler @ 00434110
  puVar1[1] = 0;
  *puVar1 = &PTR__SkillComponent_007c9810;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[2] = &_default_cast_object_template_name_;
  puVar1[3] = 0;
  return;
}



// Caver::Proto::SkillComponent::Clear()



// Caver::Proto::SkillComponent::Clear()
// source: libswordigo_v1.4.12.so.c:289502-289524 (impl)
// address: 0x0026d751
void __thiscall Caver::Proto::SkillComponent::Clear(SkillComponent *this)

{
  SkillComponent SVar1;
  long *plVar2;
  uint uVar3;
  
  SVar1 = this[0x20];
  uVar3 = (uint)(byte)SVar1;
  if (SVar1 != (SkillComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)SVar1 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_cast_object_template_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x20);
    }
    if (((uVar3 >> 2 & 1) != 0) && (*(Vector2 **)(this + 0x18) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SkillComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:289530-289694 (impl)
// address: 0x0026d795
void __thiscall
Caver::Proto::SkillComponent::MergePartialFromCodedStream
          (SkillComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  string *psVar10;
  byte *pbVar11;
  byte *pbVar12;
  Vector2 *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_004342f0:
  pbVar1 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 004341a8 with catch @ 00434300
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_00434330;
LAB_00434530:
    uVar7 = 1;
    goto LAB_0043453c;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_00434530;
LAB_00434330:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 == 1) {
    if ((uVar9 & 7) != 0) goto LAB_004343a4;
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar11 = *(byte **)(param_1 + 0x10);
    if ((pbVar1 < pbVar11) && (-1 < (char)*pbVar1)) {
      pbVar12 = pbVar1 + 1;
      local_5c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar12;
    }
    else {
                    // catch() { ... } // from try @ 00434208 with catch @ 004343bc
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_00434538;
      pbVar12 = *(byte **)(param_1 + 8);
      pbVar11 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_5c;
    uVar8 = *(uint *)(this + 0x20) | 1;
    *(uint *)(this + 0x20) = uVar8;
    if ((pbVar11 <= pbVar12) || (*pbVar12 != 0x12)) goto LAB_004342f0;
    *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_00434400:
    this_00 = *(Vector2 **)(this + 0x18);
    *(uint *)(this + 0x20) = uVar8 | 4;
    if (this_00 == (Vector2 *)0x0) {
      this_00 = operator_new(0x18);
      Vector2::Vector2(this_00);
      *(Vector2 **)(this + 0x18) = this_00;
    }
    pbVar1 = *(byte **)(param_1 + 8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00434470 with catch @ 00434428
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043449c with catch @ 00434428
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_5c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_00434538;
    }
    iVar5 = *(int *)(param_1 + 0x38);
                    // try { // try from 00434464 to 00534467 has its CatchHandler @ 00434488
    *(int *)(param_1 + 0x38) = iVar5 + 1;
                    // try { // try from 0043446c to 0053446f has its CatchHandler @ 00434480
    if (iVar5 < *(int *)(param_1 + 0x3c)) {
                    // try { // try from 00434470 to 0053448f has its CatchHandler @ 00434428
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043446c with catch @ 00434480
                    // catch(type#1 @ 00000000) { ... } // from try @ 00434464 with catch @ 00434488
      uVar6 = Vector2::MergePartialFromCodedStream(this_00,param_1);
                    // try { // try from 00434490 to 0053449b has its CatchHandler @ 004344a4
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00434538;
                    // try { // try from 0043449c to 005344a7 has its CatchHandler @ 00434428
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00434490 with catch @ 004344a4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043452c with catch @ 004344a8
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_004344d4;
      }
      goto LAB_004342f0;
    }
  }
  else {
    if (iVar5 == 2) {
                    // catch() { ... } // from try @ 00434170 with catch @ 0043435c
                    // catch() { ... } // from try @ 0043415c with catch @ 00434360
                    // catch() { ... } // from try @ 00434188 with catch @ 00434364
      if ((uVar8 & 7) != 2) goto LAB_004343a4;
      uVar8 = *(uint *)(this + 0x20);
      goto LAB_00434400;
    }
    if ((iVar5 == 3) && ((uVar8 & 7) == 2)) {
LAB_004344d4:
      psVar10 = *(string **)(this + 0x10);
                    // try { // try from 004344e4 to 005344e7 has its CatchHandler @ 00434518
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      if (psVar10 == (string *)&_default_cast_object_template_name_) {
                    // try { // try from 004344ec to 005344ef has its CatchHandler @ 00434510
                    // try { // try from 004344f0 to 005344f7 has its CatchHandler @ 00434508
        psVar10 = operator_new(8);
        *(undefined1 **)psVar10 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar10;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004344f0 with catch @ 00434508
      if ((uVar6 & 1) == 0) goto LAB_00434538;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004344ec with catch @ 00434510
                    // catch(type#1 @ 00000000) { ... } // from try @ 004344e4 with catch @ 00434518
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
                    // try { // try from 00434520 to 0053452b has its CatchHandler @ 0043453c
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
                    // try { // try from 0043452c to 0053453f has its CatchHandler @ 004344a8
LAB_0043453c:
                    // catch(type#1 @ 00000000) { ... } // from try @ 00434520 with catch @ 0043453c
        if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
      goto LAB_004342f0;
    }
LAB_004343a4:
    if ((uVar8 & 7) == 4) goto LAB_00434530;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
    if ((uVar6 & 1) != 0) goto LAB_004342f0;
  }
LAB_00434538:
  uVar7 = 0;
  goto LAB_0043453c;
}



// Caver::Proto::SkillComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SkillComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:289695-289724 (impl)
// const

void __thiscall
Caver::Proto::SkillComponent::SerializeWithCachedSizes
          (SkillComponent *this,CodedOutputStream *param_1)

{
  SkillComponent *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pSVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(3,*(string **)(this + 0x10),param_1);
    return;
  }
  return;
}


// Caver::Proto::SkillComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:289809-289816 (impl)
// address: 0x0026da85
void Caver::Proto::SkillComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SkillComponent *in_x1;
  
  MergeFrom((SkillComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SkillComponent::CopyFrom(Caver::Proto::SkillComponent const&)
// source: libswordigo_v1.4.12.so.c:289822-289831 (impl)
// address: 0x0026da89
void __thiscall Caver::Proto::SkillComponent::CopyFrom(SkillComponent *this,SkillComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SkillComponent::Swap(Caver::Proto::SkillComponent*)
// source: libswordigo_v1.4.12.so.c:289847-289871 (impl)
// address: 0x0026daaf
void __thiscall Caver::Proto::SkillComponent::Swap(SkillComponent *this,SkillComponent *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


