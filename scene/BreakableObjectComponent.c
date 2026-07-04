// Caver::BreakableObjectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99156-99164 (impl)
BreakableObjectComponent * Caver::BreakableObjectComponent::Create(void)

{
  BreakableObjectComponent *this;
  
  this = operator_new(0xb0);
  BreakableObjectComponent(this);
  return this;
}


// Caver::BreakableObjectComponent::BreakableObjectComponent()
// source: libswordigo_v1.4.12.so.c:105017-105048 (impl)
// address: 0x001ef391
void __thiscall
Caver::BreakableObjectComponent::BreakableObjectComponent(BreakableObjectComponent *this)

{
  BreakableObjectComponent *pBVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (BreakableObjectComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pBVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pBVar1 = 0;
  *(undefined ***)this = &PTR__BreakableObjectComponent_007bdc30;
  *(BreakableObjectComponent **)(this + 0x60) = pBVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(BreakableObjectComponent **)(this + 0x58) = pBVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bdd88;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bdd48;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0xa8] = (BreakableObjectComponent)0x0;
  return;
}


// Caver::BreakableObjectComponent::InitWithComponent(Caver::BreakableObjectComponent const*)
// source: libswordigo_v1.4.12.so.c:105054-105108 (impl)
// address: 0x001ef401
void __thiscall
Caver::BreakableObjectComponent::InitWithComponent
          (BreakableObjectComponent *this,BreakableObjectComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  this[0x71] = param_1[0x71];
  *(undefined8 *)(this + 0x74) = *(undefined8 *)(param_1 + 0x74);
  FUN_0066a6a8(this + 0x80,param_1 + 0x80);
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  lVar2 = *(long *)(param_1 + 0x90);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x90);
  *(undefined8 *)(this + 0x88) = uVar1;
  *(long *)(this + 0x90) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x98);
      lVar2 = *(long *)(param_1 + 0xa0);
      goto joined_r0x00354618;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
joined_r0x00354618:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar1;
  *(long *)(this + 0xa0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x003546a8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::BreakableObjectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:105546-105602 (impl)
// address: 0x001ef7e1
void Caver::BreakableObjectComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  Program *in_x1;
  string *in_x2;
  int *piVar7;
  long local_48 [2];
  long local_38;
  
  uVar6 = (ulong)(uint)param_1;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  switch((ulong)in_x1 & 0xffffffff) {
  case 0:
    BindingValue::ValueWithBool((BindingValue *)(ulong)*(byte *)(uVar6 + 0x71),SUB81(in_x1,0));
    break;
  case 1:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(uVar6 + 0x74),(int)in_x1);
    break;
  case 2:
    uVar2 = *(uint *)(uVar6 + 0x78);
    StringForSpecialDamageType((Caver *)local_48,uVar2);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar2,(int)local_48,in_x2);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    break;
  case 3:
    BindingValue::ValueWithProgram((BindingValue *)(uVar6 + 0x80),in_x1);
    break;
  default:
    Component::ValueForBindedProperty(param_1);
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BreakableObjectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:105620-105687 (impl)
// address: 0x001ef8a9
void __thiscall
Caver::BreakableObjectComponent::SetValueForBindedProperty
          (BreakableObjectComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Program aPStack_70 [8];
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 0:
    this[0x71] = **(BreakableObjectComponent **)(param_2 + 8);
    break;
  case 1:
    *(undefined4 *)(this + 0x74) = **(undefined4 **)(param_2 + 8);
    break;
  case 2:
    *(undefined4 *)(this + 0x78) = **(undefined4 **)(param_2 + 8);
    break;
  case 3:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x80,aPStack_70);
    if (lStack_60 != 0) {
      *(long *)(lStack_60 + 8) = *(long *)(lStack_60 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x90);
    *(undefined8 *)(this + 0x88) = local_68;
    *(long *)(this + 0x90) = lStack_60;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_58;
    *(long *)(this + 0xa0) = lStack_50;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_70);
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BreakableObjectComponent::Break()
// source: libswordigo_v1.4.12.so.c:105729-105853 (impl)
// address: 0x001ef97d
void __thiscall Caver::BreakableObjectComponent::Break(BreakableObjectComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  SceneObject *pSVar6;
  undefined8 *puVar7;
  ShatterComponent *this_00;
  ModelComponent *pMVar8;
  SoundEffectComponent *this_01;
  ItemDropComponent *this_02;
  long lVar9;
  int *piVar10;
  string *psVar11;
  ProgramState *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  SceneObject *local_50 [2];
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (this[0x70] == (BreakableObjectComponent)0x0) {
    this[0x70] = (BreakableObjectComponent)0x1;
    pSVar6 = operator_new(0x128);
    SceneObject::SceneObject(pSVar6);
    *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
    psVar11 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
    local_50[0] = pSVar6;
    FUN_00666bb8(&local_40,"effect_shatter",auStack_58);
    ObjectLibrary::TemplateForName(psVar11,SUB81(&local_40,0));
    SceneObject::InitWithTemplate(pSVar6,(intrusive_ptr *)&local_68);
    if ((local_68 != (ProgramState *)0x0) &&
       (iVar1 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)local_68 + 8))();
    }
    puVar7 = (undefined8 *)(CONCAT44(fStack_3c,local_40) + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar10 = (int *)(CONCAT44(fStack_3c,local_40) + -8);
      do {
        iVar1 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    pSVar6 = local_50[0];
    local_68 = *(ProgramState **)(*(long *)(this + 0x28) + 0x70);
    local_60 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
    Vector2::Vector2((Vector2 *)&local_40,(Vector3 *)&local_68);
    if ((0.0001 < ABS(local_40 - *(float *)(pSVar6 + 0x70))) ||
       (0.0001 < ABS(fStack_3c - *(float *)(pSVar6 + 0x74)))) {
      *(float *)(pSVar6 + 0x70) = local_40;
      *(float *)(pSVar6 + 0x74) = fStack_3c;
      if (pSVar6[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
        pSVar6[0xb4] = (SceneObject)0x1;
      }
    }
    *(undefined4 *)(pSVar6 + 0x78) = local_60;
    (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
              (*(long **)(*(long *)(this + 0x28) + 0x20),local_50);
    this_00 = (ShatterComponent *)
              SceneObject::ComponentWithInterface(local_50[0],(long)ShatterComponent::Interface);
    pMVar8 = (ModelComponent *)
             SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this + 0x28),(long)ModelComponent::Interface);
    ShatterComponent::ShatterModel(this_00,pMVar8,true);
    this_01 = (SoundEffectComponent *)
              SceneObject::ComponentWithInterface
                        (*(SceneObject **)(this + 0x28),(long)SoundEffectComponent::Interface);
    if (this_01 != (SoundEffectComponent *)0x0) {
      SoundEffectComponent::Play(this_01);
    }
    if (*(long *)(this + 0x98) != 0) {
      Component::NewProgramStateForProgram((Program *)this);
      if (local_68 != (ProgramState *)0x0) {
        SceneObjectLib::PushSceneObject(local_68,*(SceneObject **)(this + 0x28));
        ProgramState::Execute(local_68,1);
      }
      plVar5 = (long *)CONCAT44(uStack_5c,local_60);
      if ((plVar5 != (long *)0x0) && (lVar9 = plVar5[1], plVar5[1] = lVar9 + -1, lVar9 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar9 = plVar5[2];
        plVar5[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
    }
    this_02 = (ItemDropComponent *)
              SceneObject::ComponentWithInterface
                        (*(SceneObject **)(this + 0x28),(long)ItemDropComponent::Interface);
    if (this_02 == (ItemDropComponent *)0x0) {
      this_02 = operator_new(0xb0);
      ItemDropComponent::ItemDropComponent(this_02);
      this_02[0x71] = (ItemDropComponent)0x1;
      SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_02);
    }
    ItemDropComponent::Trigger(this_02);
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
    if ((local_50[0] != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(local_50[0] + 8), *(int *)(local_50[0] + 8) = iVar1 + -1, iVar1 + -1 == 0))
    {
      (**(code **)(*(long *)local_50[0] + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BreakableObjectComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:105859-105882 (impl)
// address: 0x001efb75
void __thiscall
Caver::BreakableObjectComponent::Update(BreakableObjectComponent *this,float param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  float fVar4;
  
  if ((this[0xa8] != (BreakableObjectComponent)0x0) &&
     (fVar4 = *(float *)(this + 0xac), *(float *)(this + 0xac) = fVar4 - param_1,
     fVar4 - param_1 < 0.001)) {
    plVar2 = *(long **)(*(long *)(this + 0x28) + 200);
    for (plVar1 = *(long **)(*(long *)(this + 0x28) + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1)
    {
      uVar3 = (**(code **)(*(long *)*plVar1 + 0xa0))((long *)*plVar1,ModelComponent::Interface);
      if ((uVar3 & 1) != 0) {
        *(undefined1 *)(*plVar1 + 0x135) = 0;
      }
    }
    this[0xa8] = (BreakableObjectComponent)0x0;
  }
  return;
}


// Caver::BreakableObjectComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:105945-106023 (impl)
// address: 0x001efc51
undefined8 __thiscall
Caver::BreakableObjectComponent::HandleMessage
          (BreakableObjectComponent *this,int param_1,void *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  if (param_1 == 7) {
    if (*(char *)(*(long *)((long)param_2 + 8) + 0x17a) == '\0') {
      return 0;
    }
    if (*(char *)(*(long *)param_2 + 0x17b) == '\0') {
      return 0;
    }
    if (this[0x71] == (BreakableObjectComponent)0x0) {
      return 0;
    }
    fVar8 = (float)*(undefined8 *)((long)param_2 + 0x18) -
            (float)*(undefined8 *)((long)param_2 + 0x20);
    fVar9 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x18) >> 0x20) -
            (float)((ulong)*(undefined8 *)((long)param_2 + 0x20) >> 0x20);
    if (fVar8 * fVar8 + fVar9 * fVar9 <= 62500.0) {
      return 0;
    }
  }
  else {
    if (param_1 != 0xe) {
      return 0;
    }
    lVar7 = *(long *)param_2;
    if (*(int *)(lVar7 + 0xb4) == 0) {
      return 0;
    }
    iVar3 = *(int *)(this + 0x78);
    if ((iVar3 != 0) && (*(int *)(lVar7 + 0xb8) != iVar3)) {
      return 0;
    }
    iVar4 = *(int *)(this + 0x74);
    iVar6 = iVar4 + -1;
    if (iVar4 < 1) {
      return 0;
    }
    if ((iVar3 == 0) && (*(int *)(lVar7 + 0xb8) == 2)) {
      iVar6 = iVar4 + -100;
      *(int *)(this + 0x74) = iVar6;
      if (iVar4 < 100) {
        *(undefined4 *)(this + 0x74) = 0;
        goto LAB_00355e84;
      }
    }
    *(int *)(this + 0x74) = iVar6;
    if (iVar6 != 0) {
      plVar2 = *(long **)(*(long *)(this + 0x28) + 200);
      for (plVar1 = *(long **)(*(long *)(this + 0x28) + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1
          ) {
        uVar5 = (**(code **)(*(long *)*plVar1 + 0xa0))((long *)*plVar1,ModelComponent::Interface);
        if ((uVar5 & 1) != 0) {
          lVar7 = *plVar1;
          *(undefined4 *)(lVar7 + 0x136) = 0xff4b5078;
          *(undefined1 *)(lVar7 + 0x135) = 1;
        }
      }
      this[0xa8] = (BreakableObjectComponent)0x1;
      *(undefined4 *)(this + 0xac) = 0x3e19999a;
      return 0;
    }
  }
LAB_00355e84:
  Break(this);
  return 0;
}


// Caver::BreakableObjectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:106103-106107 (impl)
undefined8 Caver::BreakableObjectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BreakableObjectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:106123-106128 (impl)
bool __thiscall
Caver::BreakableObjectComponent::ImplementsInterface(BreakableObjectComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::BreakableObjectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:106134-106142 (impl)
void __thiscall
Caver::BreakableObjectComponent::RegisterInterfaces
          (BreakableObjectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BreakableObjectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:106178-106182 (impl)
code * Caver::BreakableObjectComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::BreakableObjectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230816-230825 (impl)
// address: 0x0024a179
void __thiscall
Caver::Proto::BreakableObjectComponent::InitAsDefaultInstance(BreakableObjectComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::BreakableObjectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230831-230838 (impl)
// address: 0x0024a189
long Caver::Proto::BreakableObjectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BreakableObjectComponent::BreakableObjectComponent()
// source: libswordigo_v1.4.12.so.c:261285-261296 (impl)
// address: 0x0025cde1
void __thiscall
Caver::Proto::BreakableObjectComponent::BreakableObjectComponent(BreakableObjectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (BreakableObjectComponent)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__BreakableObjectComponent_007c8370;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::BreakableObjectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:261302-261311 (impl)
// address: 0x0025ce01
void __thiscall Caver::Proto::BreakableObjectComponent::SharedCtor(BreakableObjectComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (BreakableObjectComponent)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::BreakableObjectComponent::MergeFrom(Caver::Proto::BreakableObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:261337-261412 (impl)
// address: 0x0025ce51
void __thiscall
Caver::Proto::BreakableObjectComponent::MergeFrom
          (BreakableObjectComponent *this,BreakableObjectComponent *param_1)

{
  BreakableObjectComponent *pBVar1;
  undefined4 uVar2;
  BreakableObjectComponent BVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x31b1);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    BVar3 = param_1[0x20];
  }
  else {
    BVar3 = param_1[0x20];
  }
  if (BVar3 == (BreakableObjectComponent)0x0) goto LAB_00418f3c;
  uVar6 = (uint)(byte)BVar3;
  if (((byte)BVar3 & 1) == 0) {
    if (((byte)BVar3 >> 1 & 1) != 0) {
LAB_00418eb8:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    BVar3 = param_1[0xc];
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    this[0xc] = BVar3;
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00418eb8;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    *(undefined4 *)(this + 0x14) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    this_00 = *(Program **)(this + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x18) = this_00;
    }
    pBVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pBVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pBVar1 + 0x18));
  }
LAB_00418f3c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::BreakableObjectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:261434-261444 (impl)
// address: 0x0025cf99
void __thiscall Caver::Proto::BreakableObjectComponent::SharedDtor(BreakableObjectComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00419024. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::BreakableObjectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:261500-261514 (impl)
// address: 0x0025d005
void __thiscall Caver::Proto::BreakableObjectComponent::Clear(BreakableObjectComponent *this)

{
  if (this[0x20] != (BreakableObjectComponent)0x0) {
                    // catch() { ... } // from try @ 004188b0 with catch @ 0041910c
    this[0xc] = (BreakableObjectComponent)0x0;
                    // catch() { ... } // from try @ 00418854 with catch @ 00419110
    *(undefined8 *)(this + 0x10) = 0;
    if ((((byte)this[0x20] >> 3 & 1) != 0) && (*(Program **)(this + 0x18) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::BreakableObjectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:261520-261707 (impl)
// address: 0x0025d02d
void __thiscall
Caver::Proto::BreakableObjectComponent::MergePartialFromCodedStream
          (BreakableObjectComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00419168:
  pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 00418828 with catch @ 0041916c
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar9, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_00419444;
LAB_004191a8:
                    // catch() { ... } // from try @ 004187a8 with catch @ 004191a8
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 <= pbVar9) || ((char)*pbVar9 < '\0')) {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) != 0) {
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
            goto LAB_0041939c;
          }
          goto LAB_0041944c;
        }
        pbVar10 = pbVar9 + 1;
        local_4c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar10;
LAB_0041939c:
        this[0xc] = (BreakableObjectComponent)(local_4c != 0);
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
        if ((pbVar10 < pbVar8) && (*pbVar10 == 0x10)) {
          pbVar10 = pbVar10 + 1;
                    // catch() { ... } // from try @ 00418564 with catch @ 004193cc
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < pbVar8) goto LAB_004192cc;
          goto LAB_004193d8;
        }
        goto LAB_00419168;
      }
      break;
    case 2:
      if ((uVar7 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar8) {
LAB_004192cc:
        if ((char)*pbVar10 < '\0') goto LAB_004193d8;
                    // catch() { ... } // from try @ 004186a4 with catch @ 004192d4
                    // catch() { ... } // from try @ 00418648 with catch @ 004192d8
        pbVar9 = pbVar10 + 1;
        local_4c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_004193d8:
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_0041944c;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_4c;
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
                    // catch() { ... } // from try @ 00418540 with catch @ 00419404
                    // catch() { ... } // from try @ 004184e4 with catch @ 00419408
      if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar8) {
LAB_00419208:
          if ((char)*pbVar9 < '\0') goto LAB_00419424;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
LAB_00419424:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_0041944c;
        }
        if (local_4c < 3) {
          *(uint *)(this + 0x14) = local_4c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
        }
        pcVar1 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 00418750 with catch @ 0041923c
                    // catch() { ... } // from try @ 004186f4 with catch @ 00419240
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00419268:
          this_00 = *(Program **)(this + 0x18);
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
          if (this_00 == (Program *)0x0) {
            this_00 = operator_new(0x30);
            Program::Program(this_00);
            *(Program **)(this + 0x18) = this_00;
          }
          pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 004186c8 with catch @ 0041929c
          if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar9 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_0041944c;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0041944c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // catch() { ... } // from try @ 0041861c with catch @ 00419334
          uVar7 = Program::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041944c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
                    // catch() { ... } // from try @ 004185f8 with catch @ 0041936c
                    // catch() { ... } // from try @ 0041859c with catch @ 00419370
          if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
             (*(int *)(param_1 + 0x2c) != 0)) {
            uVar6 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_00419450:
            if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar6);
            }
                    // catch() { ... } // from try @ 004184b8 with catch @ 00419464
            return;
          }
        }
      }
      goto LAB_00419168;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 00418774 with catch @ 00419204
        if (pbVar9 < *(byte **)(param_1 + 0x10)) goto LAB_00419208;
        goto LAB_00419424;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_00419268;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) == 0) {
LAB_0041944c:
        uVar6 = 0;
        goto LAB_00419450;
      }
      goto LAB_00419168;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
                    // catch() { ... } // from try @ 00418804 with catch @ 004191a4
    if (uVar4 != 0) goto LAB_004191a8;
  }
LAB_00419444:
  uVar6 = 1;
  goto LAB_00419450;
}


// Caver::Proto::BreakableObjectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:261712-261749 (impl)
// const

void __thiscall
Caver::Proto::BreakableObjectComponent::SerializeWithCachedSizes
          (BreakableObjectComponent *this,CodedOutputStream *param_1)

{
  BreakableObjectComponent *pBVar1;
  uint uVar2;
  
                    // catch() { ... } // from try @ 00418438 with catch @ 004194a0
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(1,(bool)this[0xc],param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
                    // catch() { ... } // from try @ 0041840c with catch @ 004194fc
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(3,*(int *)(this + 0x14),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
  pBVar1 = default_instance_;
                    // catch() { ... } // from try @ 004183e8 with catch @ 00419534
                    // catch() { ... } // from try @ 0041838c with catch @ 00419538
  if (*(long *)(this + 0x18) != 0) {
    pBVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (4,*(MessageLite **)(pBVar1 + 0x18),param_1);
  return;
}


// Caver::Proto::BreakableObjectComponent::CopyFrom(Caver::Proto::BreakableObjectComponent const&)
// source: libswordigo_v1.4.12.so.c:261843-261854 (impl)
// address: 0x0025d37d
void __thiscall
Caver::Proto::BreakableObjectComponent::CopyFrom
          (BreakableObjectComponent *this,BreakableObjectComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::BreakableObjectComponent::Swap(Caver::Proto::BreakableObjectComponent*)
// source: libswordigo_v1.4.12.so.c:261871-261903 (impl)
// address: 0x0025d3a3
void __thiscall
Caver::Proto::BreakableObjectComponent::Swap
          (BreakableObjectComponent *this,BreakableObjectComponent *param_1)

{
  undefined4 uVar1;
  BreakableObjectComponent BVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    BVar2 = this[0xc];
    this[0xc] = param_1[0xc];
    param_1[0xc] = BVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
                    // catch() { ... } // from try @ 004181e4 with catch @ 004196fc
    *(undefined4 *)(param_1 + 0x14) = uVar1;
                    // catch() { ... } // from try @ 00418188 with catch @ 00419700
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


