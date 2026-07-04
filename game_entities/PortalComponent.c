// Caver::PortalComponent::PortalComponent()
// source: libswordigo_v1.4.12.so.c:77487-77546 (impl)
// address: 0x001dcee5
void __thiscall Caver::PortalComponent::PortalComponent(PortalComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  PortalComponent *pPVar5;
  int *piVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (PortalComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar5 = this + 0x48;
  *(undefined8 *)pPVar5 = 0;
  *(undefined ***)this = &PTR__PortalComponent_007bacb0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bae08;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007badc8;
  *(undefined8 *)(this + 0x50) = 0;
  *(PortalComponent **)(this + 0x58) = pPVar5;
  *(PortalComponent **)(this + 0x60) = pPVar5;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bae78;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x88) = &DAT_007fd2f8;
  this[0x98] = (PortalComponent)0x0;
  *(undefined8 *)(this + 0xa0) = 0;
  FUN_00666bb8(local_58,"triggerShape",auStack_60);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_58,(ComponentOutletBase *)(this + 0x70),true);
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


// Caver::PortalComponent::InitWithComponent(Caver::PortalComponent const*)
// source: libswordigo_v1.4.12.so.c:77552-77563 (impl)
// address: 0x001dd011
void __thiscall
Caver::PortalComponent::InitWithComponent(PortalComponent *this,PortalComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  FUN_0066a6a8(this + 0x88,param_1 + 0x88);
  FUN_0066a6a8(this + 0x90,param_1 + 0x90);
  this[0x98] = param_1[0x98];
  return;
}


// Caver::PortalComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:77892-77909 (impl)
// address: 0x001dd2f1
void __thiscall Caver::PortalComponent::ValueForBindedProperty(PortalComponent *this,int param_1)

{
  if (param_1 == 3) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x98],true);
    return;
  }
  if (param_1 != 2) {
    if (param_1 == 1) {
      BindingValue::ValueWithString((BindingValue *)(this + 0x88),(string *)0x1);
      return;
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithString((BindingValue *)(this + 0x90),(string *)0x2);
  return;
}


// Caver::PortalComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:77939-78004 (impl)
// address: 0x001dd32d
void __thiscall
Caver::PortalComponent::SetValueForBindedProperty
          (PortalComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  long local_38 [2];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (param_1 == 3) {
    this[0x98] = **(PortalComponent **)(param_2 + 8);
    goto LAB_00330220;
  }
  if (param_1 == 2) {
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x90,local_38);
    puVar4 = (undefined8 *)(local_38[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) goto LAB_00330220;
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    if (param_1 != 1) {
      Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
      goto LAB_00330220;
    }
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x88,local_38);
    puVar4 = (undefined8 *)(local_38[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) goto LAB_00330220;
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar6 < 1) {
    operator_delete(puVar4);
  }
LAB_00330220:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PortalComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:78024-78028 (impl)
// address: 0x001dd3eb
int Caver::PortalComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::PortalComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:78044-78071 (impl)
// address: 0x001dd3f1
void __thiscall Caver::PortalComponent::Prepare(PortalComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  RegisterLibrary(this);
  if ((((*(long *)(this + 0x80) == 0) &&
       (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
       *(long *)(this + 0x80) == 0)) &&
      (lVar2 = SceneObject::ComponentWithInterface
                         (*(SceneObject **)(this + 0x28),(long)CollisionShapeComponent::Interface),
      lVar2 != 0)) &&
     ((*(int *)(lVar2 + 0x180) == 4 && (*(int *)(this + 0x78) != *(int *)(lVar2 + 0x20))))) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0x20);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x003303c0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}


// Caver::PortalComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:78078-78117 (impl)
// address: 0x001dd451
void __thiscall Caver::PortalComponent::RegisterLibrary(PortalComponent *this)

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
  FUN_00666bb8(local_38,"Portal",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,(LibFunction *)&PTR_LAB_007bae18);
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


// Caver::PortalComponent::Activate()
// source: libswordigo_v1.4.12.so.c:78125-78315 (impl)
// address: 0x001dd4c1
void __thiscall Caver::PortalComponent::Activate(PortalComponent *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  SceneObject *pSVar6;
  long *plVar7;
  SimpleGlowComponent *this_00;
  FloatColor *this_01;
  SpriteComponent *this_02;
  string *psVar8;
  undefined8 *puVar9;
  TouchableComponent *this_03;
  CollisionShapeComponent *this_04;
  TransformControllerComponent *this_05;
  int *piVar10;
  long lVar11;
  long *plVar12;
  PortalComponent *pPVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_70 [8];
  long local_68;
  long *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (this[0x98] == (PortalComponent)0x0) {
    Enter(this);
    goto LAB_0033090c;
  }
  if (*(long *)(*(long *)(this + 0x88) + -0x18) == 0) {
    lVar11 = *(long *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
    plVar7 = *(long **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x18);
    if (plVar7 != (long *)0x0) {
      plVar7[1] = plVar7[1] + 1;
    }
    FUN_0066a528(&local_60,lVar11 + 0x158);
    FUN_0066a6a8(lVar11 + 0x168,&local_60);
    if (local_60 + -3 != &DAT_007fd2e0) {
      plVar12 = local_60 + -1;
      do {
        lVar4 = *plVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar2) {
          *(int *)plVar12 = (int)lVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar4 < 1) {
        operator_delete(local_60 + -3);
      }
    }
    FUN_0066a6a8(lVar11 + 0x160,*(long *)(this + 0x28) + 0x50);
    if ((plVar7 != (long *)0x0) && (lVar11 = plVar7[1], plVar7[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar11 = plVar7[2];
      plVar7[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  pPVar13 = this + 0xa0;
  if (*(long *)pPVar13 != 0) goto LAB_0033090c;
  pSVar6 = operator_new(0x128);
  SceneObject::SceneObject(pSVar6);
  *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
  plVar7 = *(long **)pPVar13;
  *(SceneObject **)pPVar13 = pSVar6;
  if ((plVar7 != (long *)0x0) &&
     (iVar5 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar7 + 8))();
  }
  this_00 = operator_new(0xe0);
  this_01 = (FloatColor *)SimpleGlowComponent::SimpleGlowComponent(this_00);
  FloatColor::FromHSLA(this_01,0.0,0.0,0.7,0.0);
  *(undefined8 *)(this_00 + 0xac) = uStack_58;
  *(long **)(this_00 + 0xa4) = local_60;
  *(undefined8 *)(this_00 + 0xb4) = 0x14425c0000;
  *(undefined4 *)(this_00 + 200) = 0x3f000000;
  SimpleGlowComponent::AnimateToScale(this_00,1.0,0.25);
  SceneObject::AddComponent(*(SceneObject **)pPVar13,(Component *)this_00);
  this_02 = operator_new(0xa0);
  SpriteComponent::SpriteComponent(this_02);
  iVar5 = FUN_006689e0(this + 0x88,"iapstore");
  if (iVar5 == 0) {
    psVar8 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_68,"button_taptobrowse",auStack_70);
    TextureLibrary::TextureForName(psVar8,SUB81(&local_68,0));
    SpriteComponent::SetTexture(this_02,(intrusive_ptr *)&local_60);
    if ((local_60 != (long *)0x0) &&
       (iVar5 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_60 + 8))();
    }
    puVar9 = (undefined8 *)(local_68 + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar10 = (int *)(local_68 + -8);
      do {
        iVar5 = *piVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar2) {
          *piVar10 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_003309bc;
    }
  }
  else {
    psVar8 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_68,"button_taptoenter",auStack_70);
    TextureLibrary::TextureForName(psVar8,SUB81(&local_68,0));
    SpriteComponent::SetTexture(this_02,(intrusive_ptr *)&local_60);
    if ((local_60 != (long *)0x0) &&
       (iVar5 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*local_60 + 8))();
    }
    puVar9 = (undefined8 *)(local_68 + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar10 = (int *)(local_68 + -8);
      do {
        iVar5 = *piVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar2) {
          *piVar10 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_003309bc:
      if (iVar5 < 1) {
        operator_delete(puVar9);
      }
    }
  }
  SceneObject::AddComponent(*(SceneObject **)pPVar13,(Component *)this_02);
  this_03 = operator_new(0xa8);
  TouchableComponent::TouchableComponent(this_03);
  *(undefined8 *)(this_03 + 0x78) = *(undefined8 *)(this + 0x28);
  SceneObject::AddComponent(*(SceneObject **)(this + 0xa0),(Component *)this_03);
  lVar11 = *(long *)(this + 0x28);
  pSVar6 = *(SceneObject **)(this + 0xa0);
  fVar14 = *(float *)(lVar11 + 0xa4) + *(float *)(lVar11 + 0xac) * 0.5;
  fVar15 = *(float *)(lVar11 + 0xa8) + *(float *)(lVar11 + 0xb0);
  if ((0.0001 < ABS(fVar14 - *(float *)(pSVar6 + 0x70))) ||
     (0.0001 < ABS(fVar15 - *(float *)(pSVar6 + 0x74)))) {
    *(float *)(pSVar6 + 0x70) = fVar14;
    *(float *)(pSVar6 + 0x74) = fVar15;
    if (pSVar6[0xb4] != (SceneObject)0x0) goto LAB_0033086c;
    SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
    pSVar6[0xb4] = (SceneObject)0x1;
    pSVar6 = *(SceneObject **)pPVar13;
    this_04 = *(CollisionShapeComponent **)(this + 0x80);
    if (this_04 == (CollisionShapeComponent *)0x0) goto LAB_00330894;
LAB_003308a8:
    fVar14 = (float)CollisionShapeComponent::WorldMinDepth(this_04);
  }
  else {
LAB_0033086c:
    this_04 = *(CollisionShapeComponent **)(this + 0x80);
    if (this_04 != (CollisionShapeComponent *)0x0) goto LAB_003308a8;
LAB_00330894:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_04 = *(CollisionShapeComponent **)(this + 0x80);
    if (this_04 != (CollisionShapeComponent *)0x0) goto LAB_003308a8;
    fVar14 = *(float *)(*(long *)(this + 0x28) + 0x78) + *(float *)(*(long *)(this + 0x28) + 0xb8);
  }
  *(float *)(pSVar6 + 0x78) = fVar14;
  this_05 = operator_new(0xc0);
  TransformControllerComponent::TransformControllerComponent(this_05);
  SceneObject::AddComponent(*(SceneObject **)(this + 0xa0),(Component *)this_05);
  TransformControllerComponent::ScaleTo(this_05,0.01,0.0);
  TransformControllerComponent::ScaleTo(this_05,1.0,0.1);
  (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
            (*(long **)(*(long *)(this + 0x28) + 0x20),pPVar13);
LAB_0033090c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PortalComponent::Enter()
// source: libswordigo_v1.4.12.so.c:78321-78344 (impl)
// address: 0x001dd809
void __thiscall Caver::PortalComponent::Enter(PortalComponent *this)

{
  int iVar1;
  long *plVar2;
  DidEnterPortalGameEvent *this_00;
  
  if ((*(long *)(*(long *)(this + 0x88) + -0x18) != 0) &&
     (plVar2 = *(long **)(this + 0xa0), plVar2 != (long *)0x0)) {
    *(undefined1 *)(plVar2 + 0x1d) = 1;
    *(undefined8 *)(this + 0xa0) = 0;
    iVar1 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  this_00 = operator_new(0x80);
  DidEnterPortalGameEvent::DidEnterPortalGameEvent
            (this_00,(string *)(this + 0x88),(string *)(this + 0x90));
  FUN_0066a6a8(this_00 + 0x78,*(long *)(this + 0x28) + 0x50);
  GameEvent::SendEvent((GameEvent *)this_00);
  return;
}


// Caver::PortalComponent::Deactivate()
// source: libswordigo_v1.4.12.so.c:78350-78370 (impl)
// address: 0x001dd875
void __thiscall Caver::PortalComponent::Deactivate(PortalComponent *this)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0xa0);
  if (plVar2 != (long *)0x0) {
    *(undefined1 *)(plVar2 + 0x1d) = 1;
    *(undefined8 *)(this + 0xa0) = 0;
    iVar1 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00330cb4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::PortalComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:78414-78421 (impl)
// address: 0x001dd931
undefined8 Caver::PortalComponent::HandleMessage(int param_1,void *param_2)

{
  if ((int)param_2 == 0x16) {
    Enter((PortalComponent *)(ulong)(uint)param_1);
  }
  return 0;
}


// Caver::PortalComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:78582-78586 (impl)
undefined8 Caver::PortalComponent::ShouldSave(void)

{
  return 1;
}


// Caver::PortalComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:78602-78606 (impl)
bool __thiscall Caver::PortalComponent::ImplementsInterface(PortalComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::PortalComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:78612-78619 (impl)
void __thiscall
Caver::PortalComponent::RegisterInterfaces(PortalComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::PortalComponent::Interface()
// source: libswordigo_v1.4.12.so.c:78775-78779 (impl)
code * Caver::PortalComponent::Interface(void)

{
  return Interface;
}


// Caver::PortalComponent::Create()
// source: libswordigo_v1.4.12.so.c:99520-99528 (impl)
PortalComponent * Caver::PortalComponent::Create(void)

{
  PortalComponent *this;
  
  this = operator_new(0xa8);
  PortalComponent(this);
  return this;
}


// Caver::Proto::PortalComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231658-231662 (impl)
// address: 0x0024a869
void Caver::Proto::PortalComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::PortalComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231668-231675 (impl)
// address: 0x0024a86d
long Caver::Proto::PortalComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PortalComponent::PortalComponent()
// source: libswordigo_v1.4.12.so.c:282119-282129 (impl)
// address: 0x00268d01
void __thiscall Caver::Proto::PortalComponent::PortalComponent(PortalComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  this[0x20] = (PortalComponent)0x0;
  *(undefined ***)this = &PTR__PortalComponent_007c9360;
  *(undefined8 **)(this + 0x18) = &_default_spawn_point_name_;
  *(undefined8 **)(this + 0x10) = &_default_destination_scene_name_;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::PortalComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:282135-282144 (impl)
// address: 0x00268d41
void __thiscall Caver::Proto::PortalComponent::SharedCtor(PortalComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  this[0x20] = (PortalComponent)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 **)(this + 0x18) = &_default_spawn_point_name_;
  *(undefined8 **)(this + 0x10) = &_default_destination_scene_name_;
  return;
}


// Caver::Proto::PortalComponent::PortalComponent(Caver::Proto::PortalComponent const&)
// source: libswordigo_v1.4.12.so.c:282150-282168 (impl)
// address: 0x00268d65
void __thiscall
Caver::Proto::PortalComponent::PortalComponent(PortalComponent *this,PortalComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0042cd14 to 0052cd17 has its CatchHandler @ 0042cf20
  this[0x20] = (PortalComponent)0x0;
  *(undefined ***)this = &PTR__PortalComponent_007c9360;
  *(undefined8 **)(this + 0x18) = &_default_spawn_point_name_;
  *(undefined8 **)(this + 0x10) = &_default_destination_scene_name_;
  *(undefined4 *)(this + 0x24) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::PortalComponent::MergeFrom(Caver::Proto::PortalComponent const&)



// Caver::Proto::PortalComponent::MergeFrom(Caver::Proto::PortalComponent const&)
// source: libswordigo_v1.4.12.so.c:282169-282243 (impl)
// address: 0x00268db9
void __thiscall
Caver::Proto::PortalComponent::MergeFrom(PortalComponent *this,PortalComponent *param_1)

{
  undefined4 uVar1;
  PortalComponent PVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x54aa);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  PVar2 = param_1[0x24];
  uVar6 = (uint)(byte)PVar2;
  if (PVar2 == (PortalComponent)0x0) goto LAB_0042ce00;
  if (((byte)PVar2 & 1) == 0) {
    if (((byte)PVar2 >> 1 & 1) != 0) {
LAB_0042ce40:
      puVar5 = *(undefined8 **)(this + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if (puVar5 == &_default_destination_scene_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x24);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0042ce40;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x18);
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
    if (puVar5 == &_default_spawn_point_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x18) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    PVar2 = param_1[0x20];
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
    this[0x20] = PVar2;
  }
LAB_0042ce00:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PortalComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:282266-282326 (impl)
// address: 0x00268f11
void __thiscall Caver::Proto::PortalComponent::SharedDtor(PortalComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042cf40 with catch @ 0042cf50
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_destination_scene_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_spawn_point_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::PortalComponent::Clear()
// source: libswordigo_v1.4.12.so.c:282380-282411 (impl)
// address: 0x00268fe5
void __thiscall Caver::Proto::PortalComponent::Clear(PortalComponent *this)

{
  PortalComponent PVar1;
  long *plVar2;
  uint uVar3;
  
  PVar1 = this[0x24];
  uVar3 = (uint)(byte)PVar1;
  if (PVar1 != (PortalComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
                    // try { // try from 0042d174 to 0052d177 has its CatchHandler @ 0042d228
                    // try { // try from 0042d178 to 0052d1f7 has its CatchHandler @ 0042d0c0
    if ((((byte)PVar1 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_destination_scene_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x24);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_spawn_point_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    this[0x20] = (PortalComponent)0x0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}



// Caver::Proto::PortalComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::PortalComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:282412-282583 (impl)
// address: 0x00269045
void __thiscall
Caver::Proto::PortalComponent::MergePartialFromCodedStream
          (PortalComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
                    // try { // try from 0042d1f8 to 0052d1fb has its CatchHandler @ 0042d224
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0042d1fc to 0052d23b has its CatchHandler @ 0042d0c0
                    // catch() { ... } // from try @ 0042d1f8 with catch @ 0042d224
                    // catch() { ... } // from try @ 0042d174 with catch @ 0042d228
LAB_0042d22c:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
                    // try { // try from 0042d23c to 0052d26b has its CatchHandler @ 0042d23c
                    // catch() { ... } // from try @ 0042d23c with catch @ 0042d23c
                    // catch() { ... } // from try @ 0042d668 with catch @ 0042d23c
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_0042d26c;
LAB_0042d470:
      uVar5 = 1;
      goto LAB_0042d474;
    }
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_0042d470;
LAB_0042d26c:
                    // try { // try from 0042d26c to 0052d27f has its CatchHandler @ 0042ddb0
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
                    // try { // try from 0042d290 to 0052d29b has its CatchHandler @ 0042dd44
      if ((uVar4 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
        if (psVar7 == (string *)&_default_destination_scene_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
                    // try { // try from 0042d2c0 to 0052d2fb has its CatchHandler @ 0042dce0
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_0042d468;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0042d35c:
          psVar7 = *(string **)(this + 0x18);
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
          if (psVar7 == (string *)&_default_spawn_point_name_) {
            psVar7 = operator_new(8);
                    // try { // try from 0042d37c to 0052d3b7 has its CatchHandler @ 0042dc48
            *(undefined1 **)psVar7 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_0042d468;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_0042d304:
              if ((char)*pbVar9 < '\0') goto LAB_0042d3c0;
              pbVar10 = pbVar9 + 1;
              local_5c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_0042d3c0:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar6 & 1) == 0) goto LAB_0042d468;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
                    // try { // try from 0042d3d8 to 0052d3eb has its CatchHandler @ 0042dc44
            this[0x20] = (PortalComponent)(local_5c != 0);
            *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
                    // try { // try from 0042d3fc to 0052d407 has its CatchHandler @ 0042dc0c
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar8) {
LAB_0042d334:
                if ((char)*pbVar10 < '\0') goto LAB_0042d414;
                pbVar9 = pbVar10 + 1;
                local_5c = (uint)*pbVar10;
                    // try { // try from 0042d348 to 0052d353 has its CatchHandler @ 0042dca4
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_0042d414:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_5c);
                if ((uVar6 & 1) == 0) goto LAB_0042d468;
                    // try { // try from 0042d428 to 0052d463 has its CatchHandler @ 0042dbb0
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0xc) = local_5c;
              *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
              if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                uVar5 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                    // try { // try from 0042d4a8 to 0052d4b3 has its CatchHandler @ 0042db74
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_0042d474;
              }
            }
          }
        }
        goto LAB_0042d22c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_0042d35c;
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_0042d304;
        goto LAB_0042d3c0;
      }
      break;
    case 4:
                    // try { // try from 0042d324 to 0052d337 has its CatchHandler @ 0042dcdc
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_0042d334;
        goto LAB_0042d414;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_0042d470;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_0042d468:
      uVar5 = 0;
LAB_0042d474:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
                    // try { // try from 0042d484 to 0052d497 has its CatchHandler @ 0042dbac
      return;
    }
  } while( true );
}



// Caver::Proto::PortalComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PortalComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:282584-282698 (impl)
// const

void __thiscall
Caver::Proto::PortalComponent::SerializeWithCachedSizes
          (PortalComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x24);
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x20],param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 & 1) == 0) {
    return;
  }
                    // try { // try from 0042d530 to 0052d543 has its CatchHandler @ 0042db14
  google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0xc),param_1);
  return;
}



// Caver::Proto::PortalComponent::ByteSize() const

void __thiscall Caver::Proto::PortalComponent::ByteSize(PortalComponent *this)

{
  PortalComponent PVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  
                    // try { // try from 0042d554 to 0052d55f has its CatchHandler @ 0042dadc
  PVar1 = this[0x24];
  uVar5 = (uint)(byte)PVar1;
  if (PVar1 == (PortalComponent)0x0) {
    iVar2 = 0;
    goto LAB_0042d644;
  }
  if (((byte)PVar1 & 1) == 0) {
    iVar2 = 0;
joined_r0x0042d59c:
    if (((byte)PVar1 >> 1 & 1) != 0) {
LAB_0042d5b4:
      plVar6 = *(long **)(this + 0x10);
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      if (uVar4 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
                    // try { // try from 0042d5dc to 0052d5ef has its CatchHandler @ 0042da7c
        uVar5 = *(uint *)(this + 0x24);
        uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      }
      iVar2 = iVar2 + iVar3 + uVar4 + 1;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0xc);
                    // try { // try from 0042d580 to 0052d5bb has its CatchHandler @ 0042da80
    if ((int)uVar4 < 0) {
      iVar2 = 0xb;
      goto joined_r0x0042d59c;
    }
    if (uVar4 < 0x80) {
      iVar2 = 2;
      if (((byte)PVar1 >> 1 & 1) == 0) goto LAB_0042d5f4;
      goto LAB_0042d5b4;
    }
    iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    uVar5 = *(uint *)(this + 0x24);
    iVar2 = iVar2 + 1;
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0042d5b4;
  }
LAB_0042d5f4:
  if ((uVar5 >> 2 & 1) != 0) {
    plVar6 = *(long **)(this + 0x18);
                    // try { // try from 0042d600 to 0052d60b has its CatchHandler @ 0042da44
    uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
    if (uVar4 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      uVar5 = *(uint *)(this + 0x24);
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
    }
                    // try { // try from 0042d62c to 0052d667 has its CatchHandler @ 0042d9e8
    iVar2 = iVar2 + iVar3 + uVar4 + 1;
  }
  if ((uVar5 & 8) != 0) {
    iVar2 = iVar2 + 2;
  }
LAB_0042d644:
  *(int *)(this + 8) = iVar2;
  return;
}



// Caver::Proto::PortalComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::PortalComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:282699-282706 (impl)
// address: 0x0026931d
void Caver::Proto::PortalComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PortalComponent *in_x1;
  
  MergeFrom((PortalComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::PortalComponent::CopyFrom(Caver::Proto::PortalComponent const&)
// source: libswordigo_v1.4.12.so.c:282712-282738 (impl)
// address: 0x00269321
void __thiscall
Caver::Proto::PortalComponent::CopyFrom(PortalComponent *this,PortalComponent *param_1)

{
                    // try { // try from 0042d668 to 0052ddb3 has its CatchHandler @ 0042d23c
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::PortalComponent::IsInitialized() const

undefined8 Caver::Proto::PortalComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::PortalComponent::Swap(Caver::Proto::PortalComponent*)



// Caver::Proto::PortalComponent::Swap(Caver::Proto::PortalComponent*)
// source: libswordigo_v1.4.12.so.c:282739-282767 (impl)
// address: 0x00269347
void __thiscall Caver::Proto::PortalComponent::Swap(PortalComponent *this,PortalComponent *param_1)

{
  undefined4 uVar1;
  PortalComponent PVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    PVar2 = this[0x20];
    this[0x20] = param_1[0x20];
    param_1[0x20] = PVar2;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


