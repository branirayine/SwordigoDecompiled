// Caver::SwingableWeaponControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99058-99066 (impl)
SwingableWeaponControllerComponent * Caver::SwingableWeaponControllerComponent::Create(void)

{
  SwingableWeaponControllerComponent *this;
  
  this = operator_new(0xb0);
  SwingableWeaponControllerComponent(this);
  return this;
}


// Caver::SwingableWeaponControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:113679-113683 (impl)
code * Caver::SwingableWeaponControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::SwingableWeaponControllerComponent::SwingableWeaponControllerComponent()
// source: libswordigo_v1.4.12.so.c:189929-189991 (impl)
// address: 0x0022a3ad
void __thiscall
Caver::SwingableWeaponControllerComponent::SwingableWeaponControllerComponent
          (SwingableWeaponControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SwingableWeaponControllerComponent *pSVar5;
  int *piVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (SwingableWeaponControllerComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar5 = this + 0x48;
  *(undefined8 *)pSVar5 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c5458;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c5418;
  *(SwingableWeaponControllerComponent **)(this + 0x58) = pSVar5;
  *(SwingableWeaponControllerComponent **)(this + 0x60) = pSVar5;
  *(undefined ***)this = &PTR__SwingableWeaponControllerComponent_007c5300;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x88) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa5) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  FUN_00666bb8(local_58,"controllingModel",auStack_60);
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


// Caver::SwingableWeaponControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:190521-190536 (impl)
// address: 0x0022a991
void __thiscall
Caver::SwingableWeaponControllerComponent::ValueForBindedProperty
          (SwingableWeaponControllerComponent *this,int param_1)

{
  if (param_1 == 2) {
    BindingValue::ValueWithString((BindingValue *)(this + 0x90),(string *)0x2);
    return;
  }
  if (param_1 == 1) {
    BindingValue::ValueWithString((BindingValue *)(this + 0x88),(string *)0x1);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::SwingableWeaponControllerComponent::CreateWeapon()
// source: libswordigo_v1.4.12.so.c:190709-190810 (impl)
// address: 0x0022ab25
void __thiscall
Caver::SwingableWeaponControllerComponent::CreateWeapon(SwingableWeaponControllerComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  SceneObject *pSVar6;
  long *plVar7;
  long *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  SceneObject *local_50;
  long *local_48;
  float local_40;
  float local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(long *)(*(SceneObject **)(this + 0x28) + 0x20) != 0) {
    if (*(long *)(this + 0x98) != 0) {
      SceneObject::RemoveChildObject
                (*(SceneObject **)(this + 0x28),*(SceneObject **)(*(long *)(this + 0x98) + 0x28),
                 true);
      local_68 = (long *)0x0;
      SetWeaponComponent(this,(intrusive_ptr *)&local_68);
    }
    if ((*(long *)(*(long *)(this + 0x90) + -0x18) != 0) &&
       (ObjectLibrary::TemplateForName
                  (*(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0),
                   SUB81(this + 0x90,0)), local_48 != (long *)0x0)) {
      pSVar6 = operator_new(0x128);
      SceneObject::SceneObject(pSVar6);
      pSVar6[0x18] = (SceneObject)0x0;
      *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
      local_50 = pSVar6;
      FUN_00666bb8(&local_68,&DAT_006981db,auStack_58);
      SceneObject::SetIdentifier(pSVar6,(string *)&local_68);
      if (local_68 + -3 != &DAT_007fd2e0) {
        plVar7 = local_68 + -1;
        do {
          lVar5 = *plVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar2) {
            *(int *)plVar7 = (int)lVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((int)lVar5 < 1) {
          operator_delete(local_68 + -3);
        }
      }
      pSVar6 = local_50;
      SceneObject::InitWithTemplate(local_50,(intrusive_ptr *)&local_48);
      plVar7 = (long *)SceneObject::ComponentWithInterface
                                 (pSVar6,(long)SwingableWeaponComponent::Interface);
      if (plVar7 != (long *)0x0) {
        *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      }
      local_68 = plVar7;
      SetWeaponComponent(this,(intrusive_ptr *)&local_68);
      if ((plVar7 != (long *)0x0) &&
         (iVar3 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
      pSVar6 = local_50;
      if (*(long *)(this + 0x98) != 0) {
        local_68 = *(long **)(*(long *)(this + 0x28) + 0x70);
        local_60 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
        Vector2::Vector2((Vector2 *)&local_40,(Vector3 *)&local_68);
        if ((0.0001 < ABS(local_40 - *(float *)(pSVar6 + 0x70))) ||
           (0.0001 < ABS(local_3c - *(float *)(pSVar6 + 0x74)))) {
          *(float *)(pSVar6 + 0x70) = local_40;
          *(float *)(pSVar6 + 0x74) = local_3c;
          if (pSVar6[0xb4] == (SceneObject)0x0) {
            SceneObject::RegisterForWorldBoundsUpdate(pSVar6);
            pSVar6[0xb4] = (SceneObject)0x1;
          }
        }
        *(undefined4 *)(pSVar6 + 0x78) = local_60;
        SceneObject::AddChildObject(*(SceneObject **)(this + 0x28),(intrusive_ptr *)&local_50);
      }
      if ((local_50 != (SceneObject *)0x0) &&
         (iVar3 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)local_50 + 8))();
      }
      if ((local_48 != (long *)0x0) &&
         (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_48 + 8))();
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:190830-190839 (impl)
// address: 0x0022acf7
void __thiscall
Caver::SwingableWeaponControllerComponent::Prepare(SwingableWeaponControllerComponent *this)

{
  if (*(long *)(*(long *)(this + 0x90) + -0x18) != 0) {
    CreateWeapon(this);
    return;
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::SetWeaponHidden(bool)
// source: libswordigo_v1.4.12.so.c:190915-190932 (impl)
// address: 0x0022ae01
void __thiscall
Caver::SwingableWeaponControllerComponent::SetWeaponHidden
          (SwingableWeaponControllerComponent *this,bool param_1)

{
  SceneObject *this_00;
  
  this[0xac] = (SwingableWeaponControllerComponent)param_1;
  if (*(long *)(this + 0x98) != 0) {
    this_00 = *(SceneObject **)(*(long *)(this + 0x98) + 0x28);
    this_00[0xf4] = (SceneObject)param_1;
    if ((!param_1) && (this_00[0xf0] == (SceneObject)0x0)) {
      SceneObject::Activate(this_00);
      return;
    }
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::StartSwing(int, float, float)
// source: libswordigo_v1.4.12.so.c:190938-190950 (impl)
// address: 0x0022ae1f
void __thiscall
Caver::SwingableWeaponControllerComponent::StartSwing
          (SwingableWeaponControllerComponent *this,int param_1,float param_2,float param_3)

{
  *(int *)(this + 0xa8) = param_1;
  if (*(SwingableWeaponComponent **)(this + 0x98) != (SwingableWeaponComponent *)0x0) {
    SwingableWeaponComponent::StartSwing
              (*(SwingableWeaponComponent **)(this + 0x98),param_1,param_2,param_3);
    return;
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::StopSwing()
// source: libswordigo_v1.4.12.so.c:190956-190965 (impl)
// address: 0x0022ae33
void __thiscall
Caver::SwingableWeaponControllerComponent::StopSwing(SwingableWeaponControllerComponent *this)

{
  if (*(SwingableWeaponComponent **)(this + 0x98) != (SwingableWeaponComponent *)0x0) {
    SwingableWeaponComponent::StopSwing(*(SwingableWeaponComponent **)(this + 0x98));
    return;
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::KnockBack()
// source: libswordigo_v1.4.12.so.c:190971-190992 (impl)
// address: 0x0022ae41
void __thiscall
Caver::SwingableWeaponControllerComponent::KnockBack(SwingableWeaponControllerComponent *this)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(this + 0xa8) != 0) {
    fVar1 = *(float *)(*(long *)(this + 0x28) + 0x68);
    fVar2 = fVar1;
    if (*(int *)(this + 0xa8) < 0) {
      if ((fVar1 < 150.0) && (fVar2 = fVar1 + 150.0, 150.0 < fVar1 + 150.0)) {
        fVar2 = 150.0;
      }
    }
    else if ((-150.0 < fVar1) && (fVar2 = fVar1 + -150.0, fVar1 + -150.0 <= -150.0)) {
      fVar2 = -150.0;
    }
    *(float *)(*(long *)(this + 0x28) + 0x68) = fVar2;
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::UpdateWeaponTransform()
// source: libswordigo_v1.4.12.so.c:190998-191035 (impl)
// address: 0x0022aea5
void __thiscall
Caver::SwingableWeaponControllerComponent::UpdateWeaponTransform
          (SwingableWeaponControllerComponent *this)

{
  long lVar1;
  long lVar2;
  float afStack_138 [16];
  float afStack_f8 [16];
  float afStack_b8 [16];
  Matrix4 aMStack_78 [64];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xa0) == 0) {
    lVar2 = BoneForName(this,(string *)(this + 0x88));
    *(long *)(this + 0xa0) = lVar2;
    if (lVar2 == 0) goto LAB_003c91c0;
  }
  if (*(long *)(this + 0x98) != 0) {
    SceneObject::WorldMatrix();
    if (*(long *)(this + 0x80) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    }
    ModelComponent::WorldMatrix();
    C_Matrix4Mul(afStack_b8,afStack_f8,afStack_138);
    C_Matrix4Mul(afStack_138,(float *)(*(long *)(this + 0xa0) + 0x5c),(float *)aMStack_78);
    SwingableWeaponComponent::UpdateTransform
              (*(SwingableWeaponComponent **)(this + 0x98),aMStack_78);
  }
LAB_003c91c0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SwingableWeaponControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:191041-191074 (impl)
// address: 0x0022af39
void __thiscall
Caver::SwingableWeaponControllerComponent::Update
          (SwingableWeaponControllerComponent *this,float param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 in_register_00005004;
  
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 != (long *)0x0) {
    if (plVar2[5] == 0) {
      *(undefined8 *)(this + 0x98) = 0;
      iVar1 = (int)plVar2[1] + -1;
      *(int *)(plVar2 + 1) = iVar1;
      if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x003c9278. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 8))();
        return;
      }
    }
    else {
      UpdateWeaponTransform(this);
      if (*(long *)(this + 0xa0) != 0) {
                    // WARNING: Could not recover jumptable at 0x003c923c. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(long **)(this + 0x98) + 200))(CONCAT44(in_register_00005004,param_1));
        return;
      }
    }
  }
  return;
}


// Caver::SwingableWeaponControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:191119-191136 (impl)
// address: 0x0022af7f
undefined8 Caver::SwingableWeaponControllerComponent::HandleMessage(int param_1,void *param_2)

{
  int iVar1;
  long *plVar2;
  
  if (((int)param_2 == 2) &&
     (plVar2 = *(long **)((ulong)(uint)param_1 + 0x98), plVar2 != (long *)0x0)) {
    *(undefined8 *)((ulong)(uint)param_1 + 0x98) = 0;
    iVar1 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
      return 0;
    }
  }
  return 0;
}


// Caver::SwingableWeaponControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:191172-191176 (impl)
undefined8 Caver::SwingableWeaponControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::SwingableWeaponControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:191192-191198 (impl)
bool __thiscall
Caver::SwingableWeaponControllerComponent::ImplementsInterface
          (SwingableWeaponControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SwingableWeaponControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:191204-191212 (impl)
void __thiscall
Caver::SwingableWeaponControllerComponent::RegisterInterfaces
          (SwingableWeaponControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::SwingableWeaponControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231555-231559 (impl)
// address: 0x0024a78d
void Caver::Proto::SwingableWeaponControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SwingableWeaponControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231565-231572 (impl)
// address: 0x0024a791
long Caver::Proto::SwingableWeaponControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SwingableWeaponControllerComponent::SwingableWeaponControllerComponent()
// source: libswordigo_v1.4.12.so.c:279778-279790 (impl)
// address: 0x002676b5
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::SwingableWeaponControllerComponent
          (SwingableWeaponControllerComponent *this)

{
                    // catch() { ... } // from try @ 0042a94c with catch @ 0042a95c
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SwingableWeaponControllerComponent_007c9180;
  *(undefined8 **)(this + 0x18) = &_default_weapon_template_name_;
  *(undefined8 **)(this + 0x10) = &_default_controlling_bone_name_;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SwingableWeaponControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:279796-279806 (impl)
// address: 0x002676f1
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::SharedCtor
          (SwingableWeaponControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x18) = &_default_weapon_template_name_;
  *(undefined8 **)(this + 0x10) = &_default_controlling_bone_name_;
  return;
}


// Caver::Proto::SwingableWeaponControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:279924-279985 (impl)
// address: 0x002678a9
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::SharedDtor
          (SwingableWeaponControllerComponent *this)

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
  if ((plVar5 != &_default_controlling_bone_name_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_weapon_template_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::SwingableWeaponControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:280038-280062 (impl)
// address: 0x0026797d
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::Clear(SwingableWeaponControllerComponent *this)

{
  SwingableWeaponControllerComponent SVar1;
  long *plVar2;
  uint uVar3;
  
  SVar1 = this[0x20];
  uVar3 = (uint)(byte)SVar1;
  if (SVar1 != (SwingableWeaponControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)SVar1 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_controlling_bone_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x20);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_weapon_template_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::SwingableWeaponControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:280068-280183 (impl)
// address: 0x002679d9
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::MergePartialFromCodedStream
          (SwingableWeaponControllerComponent *this,CodedInputStream *param_1)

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
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_0042aebc:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_0042aefc;
LAB_0042b080:
      uVar7 = 1;
      goto LAB_0042b08c;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0042b080;
LAB_0042aefc:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        if ((uVar8 & 7) != 2) goto LAB_0042af70;
        uVar8 = *(uint *)(this + 0x20);
        goto LAB_0042afcc;
      }
      if ((iVar5 == 3) && ((uVar8 & 7) == 2)) goto LAB_0042b020;
LAB_0042af70:
      if ((uVar8 & 7) == 4) goto LAB_0042b080;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) {
LAB_0042b088:
        uVar7 = 0;
        goto LAB_0042b08c;
      }
      goto LAB_0042aebc;
    }
    if ((uVar9 & 7) != 0) goto LAB_0042af70;
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar11 = *(byte **)(param_1 + 0x10);
    if ((pbVar1 < pbVar11) && (-1 < (char)*pbVar1)) {
      pbVar12 = pbVar1 + 1;
      local_5c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar12;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_0042b088;
      pbVar12 = *(byte **)(param_1 + 8);
      pbVar11 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_5c;
    uVar8 = *(uint *)(this + 0x20) | 1;
    *(uint *)(this + 0x20) = uVar8;
    if ((pbVar12 < pbVar11) && (*pbVar12 == 0x12)) {
      *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_0042afcc:
      psVar10 = *(string **)(this + 0x10);
      *(uint *)(this + 0x20) = uVar8 | 2;
      if (psVar10 == (string *)&_default_controlling_bone_name_) {
        psVar10 = operator_new(8);
        *(undefined1 **)psVar10 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar10;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
      if ((uVar6 & 1) == 0) goto LAB_0042b088;
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0042b020:
        psVar10 = *(string **)(this + 0x18);
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
        if (psVar10 == (string *)&_default_weapon_template_name_) {
          psVar10 = operator_new(8);
          *(undefined1 **)psVar10 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar10;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
        if ((uVar6 & 1) == 0) goto LAB_0042b088;
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar7 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_0042b08c:
          if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar7);
          }
          return;
        }
      }
    }
  } while( true );
}


// Caver::Proto::SwingableWeaponControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:280188-280345 (impl)
// const

void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::SerializeWithCachedSizes
          (SwingableWeaponControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
                    // try { // try from 0042b11c to 0052b19b has its CatchHandler @ 0042b11c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042b11c with catch @ 0042b11c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042b1a8 with catch @ 0042b11c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042b218 with catch @ 0042b11c
    google::protobuf::internal::WireFormatLite::WriteString(3,*(string **)(this + 0x18),param_1);
    return;
  }
  return;
}



// Caver::Proto::SwingableWeaponControllerComponent::ByteSize() const

int __thiscall
Caver::Proto::SwingableWeaponControllerComponent::ByteSize(SwingableWeaponControllerComponent *this)

{
  SwingableWeaponControllerComponent SVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  
  SVar1 = this[0x20];
  uVar5 = (uint)(byte)SVar1;
  if (SVar1 == (SwingableWeaponControllerComponent)0x0) {
    iVar2 = 0;
    goto LAB_0042b220;
  }
  if (((byte)SVar1 & 1) == 0) {
    iVar2 = 0;
joined_r0x0042b188:
    if (((byte)SVar1 >> 1 & 1) != 0) {
LAB_0042b1a0:
      plVar6 = *(long **)(this + 0x10);
                    // try { // try from 0042b1a8 to 0052b20f has its CatchHandler @ 0042b11c
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      if (uVar4 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
        uVar5 = *(uint *)(this + 0x20);
        uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      }
      iVar2 = iVar2 + iVar3 + uVar4 + 1;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0xc);
    if ((int)uVar4 < 0) {
      iVar2 = 0xb;
      goto joined_r0x0042b188;
    }
    if (uVar4 < 0x80) {
      iVar2 = 2;
      if (((byte)SVar1 >> 1 & 1) == 0) goto LAB_0042b1e0;
      goto LAB_0042b1a0;
    }
    iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    uVar5 = *(uint *)(this + 0x20);
    iVar2 = iVar2 + 1;
                    // try { // try from 0042b19c to 0052b1a7 has its CatchHandler @ 0042b1f4
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0042b1a0;
  }
LAB_0042b1e0:
  if ((uVar5 >> 2 & 1) != 0) {
    plVar6 = *(long **)(this + 0x18);
    uVar5 = (uint)*(undefined8 *)(*plVar6 + -0x18);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042b19c with catch @ 0042b1f4
    if (uVar5 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
                    // try { // try from 0042b210 to 0052b217 has its CatchHandler @ 0042b220
      uVar5 = (uint)*(undefined8 *)(*plVar6 + -0x18);
    }
                    // try { // try from 0042b218 to 0052b223 has its CatchHandler @ 0042b11c
    iVar2 = iVar2 + iVar3 + uVar5 + 1;
  }
LAB_0042b220:
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042b210 with catch @ 0042b220
  *(int *)(this + 8) = iVar2;
                    // try { // try from 0042b224 to 0052b2bf has its CatchHandler @ 0042b224
                    // catch() { ... } // from try @ 0042b224 with catch @ 0042b224
                    // catch() { ... } // from try @ 0042b2f4 with catch @ 0042b224
                    // catch() { ... } // from try @ 0042b3a8 with catch @ 0042b224
  return iVar2;
}



// Caver::Proto::SwingableWeaponControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::SwingableWeaponControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SwingableWeaponControllerComponent *in_x1;
  
  MergeFrom((SwingableWeaponControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::SwingableWeaponControllerComponent::CopyFrom(Caver::Proto::SwingableWeaponControllerComponent
// const&)

void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::CopyFrom
          (SwingableWeaponControllerComponent *this,SwingableWeaponControllerComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::SwingableWeaponControllerComponent::IsInitialized() const

undefined8 Caver::Proto::SwingableWeaponControllerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::SwingableWeaponControllerComponent::Swap(Caver::Proto::SwingableWeaponControllerComponent*)



// Caver::Proto::SwingableWeaponControllerComponent::Swap(Caver::Proto::SwingableWeaponControllerComponent*)
// source: libswordigo_v1.4.12.so.c:280346-280402 (impl)
// address: 0x00267c67
void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::Swap
          (SwingableWeaponControllerComponent *this,SwingableWeaponControllerComponent *param_1)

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
                    // try { // try from 0042b2c0 to 0052b2d3 has its CatchHandler @ 0042b384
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



// Caver::Proto::SwingableWeaponControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::SwingableWeaponControllerComponent::GetTypeName
          (SwingableWeaponControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 0042b2ec to 0052b2f3 has its CatchHandler @ 0042b37c
                    // try { // try from 0042b2f4 to 0052b39f has its CatchHandler @ 0042b224
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::SwingComponent::SwingComponent()



