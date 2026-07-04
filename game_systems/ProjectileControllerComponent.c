// Caver::ProjectileControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99814-99822 (impl)
ProjectileControllerComponent * Caver::ProjectileControllerComponent::Create(void)

{
  ProjectileControllerComponent *this;
  
  this = operator_new(0x80);
  ProjectileControllerComponent(this);
  return this;
}


// Caver::ProjectileControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:125811-125815 (impl)
code * Caver::ProjectileControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::ProjectileControllerComponent::ProjectileControllerComponent()
// source: libswordigo_v1.4.12.so.c:144955-144979 (impl)
// address: 0x0020bbf9
void __thiscall
Caver::ProjectileControllerComponent::ProjectileControllerComponent
          (ProjectileControllerComponent *this)

{
  ProjectileControllerComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ProjectileControllerComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)pPVar1 = 0;
  *(undefined2 *)(this + 0x70) = 0x101;
  *(undefined ***)this = &PTR__ProjectileControllerComponent_007c0e90;
  *(undefined8 *)(this + 0x50) = 0;
  *(ProjectileControllerComponent **)(this + 0x58) = pPVar1;
  *(ProjectileControllerComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0fe8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0fa8;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}


// Caver::ProjectileControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:145228-145243 (impl)
// address: 0x0020be11
void __thiscall
Caver::ProjectileControllerComponent::ValueForBindedProperty
          (ProjectileControllerComponent *this,int param_1)

{
  if (param_1 == 1) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x71],true);
    return;
  }
  if (param_1 == 0) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x70],false);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::ProjectileControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:145270-145285 (impl)
// address: 0x0020be41
void __thiscall
Caver::ProjectileControllerComponent::SetValueForBindedProperty
          (ProjectileControllerComponent *this,int param_1,BindingValue *param_2)

{
  if (param_1 == 1) {
    this[0x71] = **(ProjectileControllerComponent **)(param_2 + 8);
    return;
  }
  if (param_1 == 0) {
    this[0x70] = **(ProjectileControllerComponent **)(param_2 + 8);
    return;
  }
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ProjectileControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:145313-145317 (impl)
// address: 0x0020be65
int Caver::ProjectileControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ProjectileControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:145335-145358 (impl)
// address: 0x0020be69
void __thiscall Caver::ProjectileControllerComponent::Prepare(ProjectileControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  SceneObject *this_00;
  
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)DamageComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x78);
  *(long *)(this + 0x78) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  this_00 = *(SceneObject **)(this + 0x28);
  this_00[0xf3] = (SceneObject)0x0;
  SceneObject::Activate(this_00);
  return;
}


// Caver::ProjectileControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:145364-145393 (impl)
// address: 0x0020be99
float Caver::ProjectileControllerComponent::Update(float param_1)

{
  long in_x0;
  DamageComponent *this;
  SceneObject *this_00;
  float fVar1;
  
  if (*(char *)(in_x0 + 0x70) != '\0') {
    this_00 = *(SceneObject **)(in_x0 + 0x28);
    fVar1 = *(float *)(this_00 + 0x68);
    param_1 = fVar1 * fVar1 + *(float *)(this_00 + 0x6c) * *(float *)(this_00 + 0x6c);
    if (((0.001 < param_1) &&
        (param_1 = (float)Vector2::Angle((Vector2 *)(this_00 + 0x68)),
        0.0001 < ABS(param_1 - *(float *)(this_00 + 0x80)))) &&
       (*(float *)(this_00 + 0x80) = param_1, this_00[0xb4] == (SceneObject)0x0)) {
      param_1 = (float)SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
      this = *(DamageComponent **)(in_x0 + 0x78);
      goto joined_r0x0038ccd8;
    }
  }
  this = *(DamageComponent **)(in_x0 + 0x78);
joined_r0x0038ccd8:
  if (this != (DamageComponent *)0x0) {
    fVar1 = (float)DamageComponent::ResolvePotentialImpacts(this,false);
    return fVar1;
  }
  return param_1;
}


// Caver::ProjectileControllerComponent::CreateBlast()
// source: libswordigo_v1.4.12.so.c:145435-145514 (impl)
// address: 0x0020bf21
void __thiscall
Caver::ProjectileControllerComponent::CreateBlast(ProjectileControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  SceneObject *pSVar5;
  undefined8 *puVar6;
  SceneObject *pSVar7;
  int *piVar8;
  string *psVar9;
  long *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  SceneObject *local_50;
  float local_48;
  float fStack_44;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pSVar5 = operator_new(0x128);
  SceneObject::SceneObject(pSVar5);
  *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
  psVar9 = *(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0);
  local_50 = pSVar5;
  FUN_00666bb8(&local_48,"particle_blast",auStack_58);
  ObjectLibrary::TemplateForName(psVar9,SUB81(&local_48,0));
  SceneObject::InitWithTemplate(pSVar5,(intrusive_ptr *)&local_68);
  if ((local_68 != (long *)0x0) &&
     (iVar3 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  puVar6 = (undefined8 *)(CONCAT44(fStack_44,local_48) + -0x18);
  if (puVar6 != &DAT_007fd2e0) {
    piVar8 = (int *)(CONCAT44(fStack_44,local_48) + -8);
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
      operator_delete(puVar6);
    }
  }
  pSVar5 = local_50;
  local_68 = *(long **)(*(long *)(this + 0x28) + 0x70);
  local_60 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
  Vector2::Vector2((Vector2 *)&local_48,(Vector3 *)&local_68);
  pSVar7 = pSVar5;
  if ((0.0001 < ABS(local_48 - *(float *)(pSVar5 + 0x70))) ||
     (0.0001 < ABS(fStack_44 - *(float *)(pSVar5 + 0x74)))) {
    *(float *)(pSVar5 + 0x70) = local_48;
    *(float *)(pSVar5 + 0x74) = fStack_44;
    if (pSVar5[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(pSVar5);
      pSVar5[0xb4] = (SceneObject)0x1;
      pSVar7 = local_50;
    }
  }
  *(undefined4 *)(pSVar5 + 0x78) = local_60;
  SceneObject::SetInstanceScaling(pSVar7,1.0);
  (**(code **)(**(long **)(*(long *)(this + 0x28) + 0x20) + 0x28))
            (*(long **)(*(long *)(this + 0x28) + 0x20),&local_50);
  if ((local_50 != (SceneObject *)0x0) &&
     (iVar3 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_50 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProjectileControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:145521-145698 (impl)
// address: 0x0020c049
undefined8 __thiscall
Caver::ProjectileControllerComponent::HandleMessage
          (ProjectileControllerComponent *this,int param_1,void *param_2)

{
  CollisionShapeComponent *this_00;
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  intrusive_ptr *piVar9;
  string *psVar10;
  Vector2 *pVVar11;
  long lVar12;
  int *piVar13;
  float *pfVar14;
  SceneObject *this_01;
  SceneObject *pSVar15;
  DamageComponent *this_02;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  long *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long *local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (param_1 != 0xd) {
    if (param_1 == 7) {
      fVar16 = *(float *)((long)param_2 + 0x18);
      fVar17 = *(float *)((long)param_2 + 0x1c);
      fVar19 = *(float *)((long)param_2 + 0x28);
      fVar18 = *(float *)((long)param_2 + 0x2c);
      lVar8 = *(long *)param_2;
      this_00 = *(CollisionShapeComponent **)((long)param_2 + 8);
      if ((((*(char *)((long)param_2 + 0x34) != '\0') &&
           (0.0001 < fVar16 * fVar16 + fVar17 * fVar17)) && (*(char *)(lVar8 + 0x17d) != '\0')) &&
         ((this_00[0x17c] != (CollisionShapeComponent)0x0 || (*(int *)(this_00 + 0x180) == 6)))) {
        lVar6 = SceneObject::ComponentWithInterface
                          (*(SceneObject **)(this_00 + 0x28),(long)HealthComponent::Interface);
        if (*(int *)(this_00 + 0x180) == 6) {
          lVar7 = SceneObject::ComponentWithInterface
                            (*(SceneObject **)(this_00 + 0x28),(long)DamageComponent::Interface);
          lVar12 = *(long *)(this + 0x78);
          if ((lVar7 == 0) || (lVar12 == 0)) goto LAB_0038d2f8;
          if (((*(int *)(lVar7 + 0xb4) == 1) && (0.9 < *(float *)(lVar12 + 0xcc))) &&
             (*(float *)(lVar7 + 0xcc) < 0.1)) goto LAB_0038d3ac;
        }
        else {
          lVar12 = *(long *)(this + 0x78);
LAB_0038d2f8:
          if (lVar12 == 0) goto LAB_0038d3ac;
        }
        if ((*(char *)(lVar12 + 0xbc) != '\0') &&
           ((lVar6 == 0 || (*(int *)(lVar12 + 0xb4) != *(int *)(lVar6 + 0x88))))) {
          pVVar11 = (Vector2 *)CollisionShapeComponent::collisionShape(this_00);
          CollisionShape::NearestPointInShape(pVVar11);
          local_80 = *(long **)(this_00 + 0x28);
          this_02 = *(DamageComponent **)(this + 0x78);
          if (local_80 != (long *)0x0) {
            *(int *)(local_80 + 1) = (int)local_80[1] + 1;
          }
          local_88 = *(undefined8 *)(*(long *)(this + 0x28) + 0x68);
          Vector2::Normalize((Vector2 *)&local_88);
          local_98 = (long *)0x0;
          uStack_90 = 0;
          DamageComponent::AddPotentialImpact
                    (this_02,(intrusive_ptr *)&local_80,(Vector2 *)&local_78,(Vector2 *)&local_88,
                     *(int *)(this_00 + 0x180) == 6,(Vector4 *)&local_98);
          if ((local_80 != (long *)0x0) &&
             (iVar4 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar4, iVar4 == 0)) {
            (**(code **)(*local_80 + 8))();
          }
        }
      }
LAB_0038d3ac:
      if ((((this[0x71] == (ProjectileControllerComponent)0x0) || (*(char *)(lVar8 + 0x17b) == '\0')
           ) || (this_00[0x17a] == (CollisionShapeComponent)0x0)) ||
         (0.0 <= fVar19 * fVar16 + fVar18 * fVar17)) goto LAB_0038d4a4;
      CreateBlast(this);
    }
    else if (param_1 != 6) goto LAB_0038d4a4;
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
    goto LAB_0038d4a4;
  }
  if (*(char *)((long)param_2 + 0x24) == '\0') {
    *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  }
  else {
    lVar8 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)((long)param_2 + 8),(long)DamageComponent::Interface);
    if ((lVar8 != 0) && (lVar6 = *(long *)(this + 0x78), lVar6 != 0)) {
      *(undefined4 *)(lVar6 + 0xb4) = *(undefined4 *)(lVar8 + 0xb4);
      iVar1 = *(int *)(lVar8 + 0xac) << 1;
      *(int *)(lVar6 + 0xac) = iVar1;
      iVar4 = *(int *)(lVar8 + 0xb0);
      *(int *)(lVar6 + 0xa4) = iVar1;
      iVar4 = iVar4 << 1;
      *(int *)(lVar6 + 0xa8) = iVar4;
      *(int *)(lVar6 + 0xb0) = iVar4;
    }
    piVar9 = (intrusive_ptr *)AudioSystem::sharedSystem();
    psVar10 = (string *)SoundLibrary::sharedLibrary();
    FUN_00666bb8(&local_78,"shield_block",&local_88);
    SoundLibrary::EffectForName(psVar10);
    AudioSystem::PlaySoundEffect(piVar9,1.0);
    if ((local_70 != (long *)0x0) &&
       (iVar4 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
    if ((local_98 != (long *)0x0) &&
       (iVar4 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_98 + 8))();
    }
    if ((undefined8 *)(local_78 + -0x18) == &DAT_007fd2e0) {
LAB_0038d2b4:
      if (lVar8 == 0) goto LAB_0038d430;
LAB_0038d2b8:
      if (*(int *)(lVar8 + 0xb4) != 1) goto LAB_0038d430;
      local_98 = *(long **)(this + 0x28);
      pfVar14 = (float *)(local_98 + 0xd);
      fVar16 = (float)*(long *)pfVar14 * -1.2;
      fVar17 = (float)((ulong)*(long *)pfVar14 >> 0x20) * -1.2;
    }
    else {
      piVar13 = (int *)(local_78 + -8);
      do {
        iVar4 = *piVar13;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar3) {
          *piVar13 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar4) goto LAB_0038d2b4;
      operator_delete((undefined8 *)(local_78 + -0x18));
      if (lVar8 != 0) goto LAB_0038d2b8;
LAB_0038d430:
      local_98 = *(long **)(this + 0x28);
      pfVar14 = (float *)(local_98 + 0xd);
      fVar16 = -(float)*(long *)pfVar14;
      fVar17 = -(float)((ulong)*(long *)pfVar14 >> 0x20);
    }
    *pfVar14 = fVar16;
    *(float *)((long)local_98 + 0x6c) = fVar17;
    pSVar15 = *(SceneObject **)((long)param_2 + 8);
    do {
      this_01 = pSVar15;
      pSVar15 = *(SceneObject **)(this_01 + 0x30);
    } while (pSVar15 != (SceneObject *)0x0);
    if (local_98 != (long *)0x0) {
      *(int *)(local_98 + 1) = (int)local_98[1] + 1;
    }
    SceneObject::AddChildObject(this_01,(intrusive_ptr *)&local_98);
    if ((local_98 != (long *)0x0) &&
       (iVar4 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_98 + 8))();
    }
  }
  CreateBlast(this);
LAB_0038d4a4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 0;
}


// Caver::ProjectileControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:145788-145792 (impl)
undefined8 Caver::ProjectileControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ProjectileControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:145798-145804 (impl)
bool __thiscall
Caver::ProjectileControllerComponent::ImplementsInterface
          (ProjectileControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ProjectileControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:145810-145818 (impl)
void __thiscall
Caver::ProjectileControllerComponent::RegisterInterfaces
          (ProjectileControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::ProjectileControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231988-231992 (impl)
// address: 0x0024ab21
void Caver::Proto::ProjectileControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ProjectileControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231998-232005 (impl)
// address: 0x0024ab25
long Caver::Proto::ProjectileControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ProjectileControllerComponent::ProjectileControllerComponent()
// source: libswordigo_v1.4.12.so.c:290964-290974 (impl)
// address: 0x0026e49d
void __thiscall
Caver::Proto::ProjectileControllerComponent::ProjectileControllerComponent
          (ProjectileControllerComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__ProjectileControllerComponent_007c9978;
  return;
}


// Caver::Proto::ProjectileControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:290980-290988 (impl)
// address: 0x0026e4b5
void __thiscall
Caver::Proto::ProjectileControllerComponent::SharedCtor(ProjectileControllerComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::ProjectileControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:291077-291081 (impl)
// address: 0x0026e5a9
void Caver::Proto::ProjectileControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ProjectileControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:291132-291141 (impl)
// address: 0x0026e609
void __thiscall
Caver::Proto::ProjectileControllerComponent::Clear(ProjectileControllerComponent *this)

{
  if (this[0x10] != (ProjectileControllerComponent)0x0) {
    *(undefined2 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::ProjectileControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:291147-291249 (impl)
// address: 0x0026e619
void __thiscall
Caver::Proto::ProjectileControllerComponent::MergePartialFromCodedStream
          (ProjectileControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00435918:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00435958;
LAB_00435a8c:
      uVar5 = 1;
      goto LAB_00435a98;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00435a8c;
LAB_00435958:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_00435980;
        goto LAB_00435a3c;
      }
LAB_004359d0:
      if (((uint)uVar6 & 7) == 4) goto LAB_00435a8c;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00435a94:
        uVar5 = 0;
        goto LAB_00435a98;
      }
      goto LAB_00435918;
    }
    if ((uVar6 & 7) != 0) goto LAB_004359d0;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00435a94;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    this[0xc] = (ProjectileControllerComponent)(local_3c != 0);
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00435980:
        if ((char)*pbVar8 < '\0') goto LAB_00435a3c;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00435a3c:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00435a94;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      this[0xd] = (ProjectileControllerComponent)(local_3c != 0);
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00435a98:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}


// Caver::Proto::ProjectileControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:291254-291273 (impl)
// const

void __thiscall
Caver::Proto::ProjectileControllerComponent::SerializeWithCachedSizes
          (ProjectileControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(1,(bool)this[0xc],param_1);
    uVar1 = *(uint *)(this + 0x10);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(2,(bool)this[0xd],param_1);
  return;
}


// Caver::Proto::ProjectileControllerComponent::Swap(Caver::Proto::ProjectileControllerComponent*)
// source: libswordigo_v1.4.12.so.c:291346-291369 (impl)
// address: 0x0026e7cb
void __thiscall
Caver::Proto::ProjectileControllerComponent::Swap
          (ProjectileControllerComponent *this,ProjectileControllerComponent *param_1)

{
  undefined4 uVar1;
  ProjectileControllerComponent PVar2;
  
  if (param_1 != this) {
    PVar2 = this[0xc];
    this[0xc] = param_1[0xc];
    param_1[0xc] = PVar2;
    PVar2 = this[0xd];
    this[0xd] = param_1[0xd];
    param_1[0xd] = PVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


