// Caver::GroundMeshComponent::Interface()
// source: libswordigo_v1.4.12.so.c:63493-63497 (impl)
code * Caver::GroundMeshComponent::Interface(void)

{
  return Interface;
}


// Caver::GroundMeshComponent::Create()
// source: libswordigo_v1.4.12.so.c:98690-98698 (impl)
GroundMeshComponent * Caver::GroundMeshComponent::Create(void)

{
  GroundMeshComponent *this;
  
  this = operator_new(0xd8);
  GroundMeshComponent(this);
  return this;
}


// Caver::GroundMeshComponent::GroundMeshComponent()
// source: libswordigo_v1.4.12.so.c:177784-177819 (impl)
// address: 0x00221489
void __thiscall Caver::GroundMeshComponent::GroundMeshComponent(GroundMeshComponent *this)

{
  GroundMeshComponent *pGVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (GroundMeshComponent)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  pGVar1 = this + 0x48;
  *(undefined8 *)pGVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4aa8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4a68;
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined ***)this = &PTR__GroundMeshComponent_007c4950;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(long *)(this + 0xb8) = auVar2._8_8_;
  *(long *)(this + 0xb0) = auVar2._0_8_;
  this[0xc0] = (GroundMeshComponent)0x0;
  *(GroundMeshComponent **)(this + 0x58) = pGVar1;
  *(GroundMeshComponent **)(this + 0x60) = pGVar1;
  *(long *)(this + 0xcc) = auVar2._8_8_;
  *(long *)(this + 0xc4) = auVar2._0_8_;
  return;
}


// Caver::GroundMeshComponent::InitWithComponent(Caver::GroundMeshComponent const*)
// source: libswordigo_v1.4.12.so.c:177825-177845 (impl)
// address: 0x00221545
void __thiscall
Caver::GroundMeshComponent::InitWithComponent
          (GroundMeshComponent *this,GroundMeshComponent *param_1)

{
  long lVar1;
  Component aCStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Proto::Component::Component(aCStack_98);
  (**(code **)(*(long *)param_1 + 0x28))(param_1,aCStack_98);
  (**(code **)(*(long *)this + 0x20))(this,aCStack_98);
  Proto::Component::~Component(aCStack_98);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshComponent::AddSurfaceMesh(boost::shared_ptr<Caver::Mesh> const&)
// source: libswordigo_v1.4.12.so.c:178109-178152 (impl)
// address: 0x00221859
void Caver::GroundMeshComponent::AddSurfaceMesh(shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  MeshInstance *in_x1;
  bool in_w2;
  long lVar3;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*(long *)in_x1 != 0) {
    MeshInstance::InstanceWithMesh(in_x1,(shared_ptr *)0x1,in_w2);
    puVar1 = *(undefined8 **)(param_1 + 0x78);
    if (puVar1 == *(undefined8 **)(param_1 + 0x80)) {
      std::vector<>::_M_insert_aux((vector<> *)(param_1 + 0x70),puVar1,&local_38);
    }
    else {
      *puVar1 = local_38;
      puVar1[1] = local_30;
      if (local_30 != (long *)0x0) {
        local_30[1] = local_30[1] + 1;
      }
      *(undefined8 **)(param_1 + 0x78) = puVar1 + 2;
    }
    if ((local_30 != (long *)0x0) &&
       (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar3 = local_30[2];
      local_30[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshComponent::AddFrontMesh(boost::shared_ptr<Caver::Mesh> const&)
// source: libswordigo_v1.4.12.so.c:178158-178201 (impl)
// address: 0x002218bd
void Caver::GroundMeshComponent::AddFrontMesh(shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  MeshInstance *in_x1;
  bool in_w2;
  long lVar3;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*(long *)in_x1 != 0) {
    MeshInstance::InstanceWithMesh(in_x1,(shared_ptr *)0x1,in_w2);
    puVar1 = *(undefined8 **)(param_1 + 0x90);
    if (puVar1 == *(undefined8 **)(param_1 + 0x98)) {
      std::vector<>::_M_insert_aux((vector<> *)(param_1 + 0x88),puVar1,&local_38);
    }
    else {
      *puVar1 = local_38;
      puVar1[1] = local_30;
      if (local_30 != (long *)0x0) {
        local_30[1] = local_30[1] + 1;
      }
      *(undefined8 **)(param_1 + 0x90) = puVar1 + 2;
    }
    if ((local_30 != (long *)0x0) &&
       (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar3 = local_30[2];
      local_30[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshComponent::RemoveAllMeshes()
// source: libswordigo_v1.4.12.so.c:178566-178604 (impl)
// address: 0x00221e33
void __thiscall Caver::GroundMeshComponent::RemoveAllMeshes(GroundMeshComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar2 = *(long *)(this + 0x78);
  lVar4 = *(long *)(this + 0x70);
  for (lVar1 = lVar4; lVar2 != lVar1; lVar1 = lVar1 + 0x10) {
    plVar5 = *(long **)(lVar1 + 8);
    if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  lVar2 = *(long *)(this + 0x88);
  lVar3 = *(long *)(this + 0x90);
  *(long *)(this + 0x78) = lVar4;
  for (lVar1 = lVar2; lVar3 != lVar1; lVar1 = lVar1 + 0x10) {
    plVar5 = *(long **)(lVar1 + 8);
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  *(long *)(this + 0x90) = lVar2;
  return;
}


// Caver::GroundMeshComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:178866-178880 (impl)
// address: 0x00221fa9
void __thiscall
Caver::GroundMeshComponent::ValueForBindedProperty(GroundMeshComponent *this,int param_1)

{
  if (param_1 == 1) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xc0],true);
    return;
  }
  if (param_1 == 0) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xb0),(FloatColor *)0x0);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::GroundMeshComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:178906-178934 (impl)
// address: 0x00221fd9
void __thiscall
Caver::GroundMeshComponent::SetValueForBindedProperty
          (GroundMeshComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 1) {
    this[0xc0] = **(GroundMeshComponent **)(param_2 + 8);
  }
  else if (param_1 == 0) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xb8) = uStack_30;
    *(undefined8 *)(this + 0xb0) = local_38;
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:178975-178979 (impl)
// address: 0x00222057
int Caver::GroundMeshComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::GroundMeshComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:179252-179256 (impl)
undefined8 Caver::GroundMeshComponent::ShouldSave(void)

{
  return 1;
}


// Caver::GroundMeshComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:179262-179267 (impl)
bool __thiscall
Caver::GroundMeshComponent::ImplementsInterface(GroundMeshComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::GroundMeshComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:179273-179280 (impl)
void __thiscall
Caver::GroundMeshComponent::RegisterInterfaces(GroundMeshComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::GroundMeshComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230183-230193 (impl)
// address: 0x00249c25
void __thiscall Caver::Proto::GroundMeshComponent::InitAsDefaultInstance(GroundMeshComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Rectangle::default_instance();
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0xd0) = uVar1;
  return;
}


// Caver::Proto::GroundMeshComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230199-230206 (impl)
// address: 0x00249c39
long Caver::Proto::GroundMeshComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GroundMeshComponent::GroundMeshComponent()
// source: libswordigo_v1.4.12.so.c:241668-241689 (impl)
// address: 0x00251989
void __thiscall Caver::Proto::GroundMeshComponent::GroundMeshComponent(GroundMeshComponent *this)

{
  *(GroundMeshComponent **)(this + 0x20) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
  *(GroundMeshComponent **)(this + 0x60) = this + 0x78;
  *(GroundMeshComponent **)(this + 0x98) = this + 0xb0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x70) = 4;
  *(undefined4 *)(this + 0xa8) = 4;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  this[0xd8] = (GroundMeshComponent)0x0;
  *(undefined ***)this = &PTR__GroundMeshComponent_007c7830;
  *(undefined8 **)(this + 0x18) = &_default_indices_;
  *(undefined8 **)(this + 0x10) = &_default_vertex_data_;
  *(undefined4 *)(this + 0xdc) = 0;
  return;
}


// Caver::Proto::GroundMeshComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:241695-241706 (impl)
// address: 0x002519fd
void __thiscall Caver::Proto::GroundMeshComponent::SharedCtor(GroundMeshComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  this[0xd8] = (GroundMeshComponent)0x0;
  *(undefined8 **)(this + 0x18) = &_default_indices_;
  *(undefined8 **)(this + 0x10) = &_default_vertex_data_;
  *(undefined4 *)(this + 0xdc) = 0;
  return;
}


// Caver::Proto::GroundMeshComponent::GroundMeshComponent(Caver::Proto::GroundMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:241712-241736 (impl)
// address: 0x00251a25
void __thiscall
Caver::Proto::GroundMeshComponent::GroundMeshComponent
          (GroundMeshComponent *this,GroundMeshComponent *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x70) = 4;
  *(undefined4 *)(this + 0xa8) = 4;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GroundMeshComponent_007c7830;
  *(undefined8 *)(this + 0xd0) = 0;
  this[0xd8] = (GroundMeshComponent)0x0;
  *(GroundMeshComponent **)(this + 0x20) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
  *(GroundMeshComponent **)(this + 0x60) = this + 0x78;
  *(GroundMeshComponent **)(this + 0x98) = this + 0xb0;
  *(undefined8 **)(this + 0x18) = &_default_indices_;
  *(undefined8 **)(this + 0x10) = &_default_vertex_data_;
  *(undefined4 *)(this + 0xdc) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GroundMeshComponent::MergeFrom(Caver::Proto::GroundMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:241743-241849 (impl)
// address: 0x00251ad1
void __thiscall
Caver::Proto::GroundMeshComponent::MergeFrom(GroundMeshComponent *this,GroundMeshComponent *param_1)

{
  GroundMeshComponent *pGVar1;
  GroundMeshComponent GVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  Rectangle *this_00;
  FloatColor *this_01;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x12d6);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0x60),(RepeatedPtrFieldBase *)(param_1 + 0x60));
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0x98),(RepeatedPtrFieldBase *)(param_1 + 0x98));
  GVar2 = param_1[0xdc];
  uVar6 = (uint)(byte)GVar2;
  if (GVar2 == (GroundMeshComponent)0x0) goto LAB_00407130;
  if (((byte)GVar2 & 1) == 0) {
    if (((byte)GVar2 >> 1 & 1) != 0) {
LAB_004071a4:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 2;
      if (puVar5 == &_default_indices_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0xdc);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 1;
    if (puVar5 == &_default_vertex_data_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0xdc);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_004071a4;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    this_00 = *(Rectangle **)(this + 0x58);
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 8;
    if (this_00 == (Rectangle *)0x0) {
      this_00 = operator_new(0x20);
      Rectangle::Rectangle(this_00);
      *(Rectangle **)(this + 0x58) = this_00;
    }
    pGVar1 = default_instance_;
    if (*(long *)(param_1 + 0x58) != 0) {
      pGVar1 = param_1;
    }
    Rectangle::MergeFrom(this_00,*(Rectangle **)(pGVar1 + 0x58));
    uVar6 = *(uint *)(param_1 + 0xdc);
  }
  if ((uVar6 >> 6 & 1) != 0) {
    this_01 = *(FloatColor **)(this + 0xd0);
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x40;
    if (this_01 == (FloatColor *)0x0) {
      this_01 = operator_new(0x20);
      FloatColor::FloatColor(this_01);
      *(FloatColor **)(this + 0xd0) = this_01;
    }
    pGVar1 = default_instance_;
    if (*(long *)(param_1 + 0xd0) != 0) {
      pGVar1 = param_1;
    }
    FloatColor::MergeFrom(this_01,*(FloatColor **)(pGVar1 + 0xd0));
    uVar6 = *(uint *)(param_1 + 0xdc);
  }
  if ((uVar6 >> 7 & 1) != 0) {
    GVar2 = param_1[0xd8];
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x80;
    this[0xd8] = GVar2;
  }
LAB_00407130:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GroundMeshComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:241926-241993 (impl)
// address: 0x00251d05
void __thiscall Caver::Proto::GroundMeshComponent::SharedDtor(GroundMeshComponent *this)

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
  if ((plVar5 != &_default_vertex_data_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_indices_) && (plVar5 != (long *)0x0)) {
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
  if (default_instance_ != this) {
    if (*(long **)(this + 0x58) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x58) + 8))();
    }
    if (*(long **)(this + 0xd0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0xd0) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GroundMeshComponent::Clear()
// source: libswordigo_v1.4.12.so.c:242053-242109 (impl)
// address: 0x00251e29
void __thiscall Caver::Proto::GroundMeshComponent::Clear(GroundMeshComponent *this)

{
  GroundMeshComponent GVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  GVar1 = this[0xdc];
  uVar3 = (uint)(byte)GVar1;
  if (GVar1 != (GroundMeshComponent)0x0) {
    if ((((byte)GVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_vertex_data_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0xdc);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_indices_))
    {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0xdc);
    }
    if (((uVar3 >> 3 & 1) != 0) && (*(Rectangle **)(this + 0x58) != (Rectangle *)0x0)) {
      Rectangle::Clear(*(Rectangle **)(this + 0x58));
      uVar3 = *(uint *)(this + 0xdc);
    }
    if (((uVar3 >> 6 & 1) != 0) && (*(FloatColor **)(this + 0xd0) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0xd0));
    }
    this[0xd8] = (GroundMeshComponent)0x0;
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x20) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (0 < *(int *)(this + 0x68)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x60) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x68));
  }
  *(undefined4 *)(this + 0x68) = 0;
  if (0 < *(int *)(this + 0xa0)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x98) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0xa0));
  }
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  return;
}


// Caver::Proto::GroundMeshComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:242115-242517 (impl)
// address: 0x00251f09
void __thiscall
Caver::Proto::GroundMeshComponent::MergePartialFromCodedStream
          (GroundMeshComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  string *psVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  Rectangle *this_00;
  Mesh *pMVar13;
  FloatColor *this_01;
  uint local_7c;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
LAB_00408170:
  pbVar11 = *(byte **)(param_1 + 8);
  if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar11, -1 < (char)bVar1)) {
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar1 == 0) goto LAB_00408198;
LAB_004079b0:
    uVar3 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 4:
      if ((uVar3 & 7) != 2) break;
      psVar6 = *(string **)(this + 0x10);
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 1;
      if (psVar6 == (string *)&_default_vertex_data_) {
        psVar6 = operator_new(8);
        *(undefined1 **)psVar6 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar6;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar6);
      if ((uVar7 & 1) == 0) goto LAB_004081a0;
      pcVar10 = *(char **)(param_1 + 8);
      if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '*')) {
        *(char **)(param_1 + 8) = pcVar10 + 1;
        goto LAB_00407aac;
      }
      goto LAB_00408170;
    case 5:
      if ((uVar3 & 7) == 2) {
LAB_00407aac:
        psVar6 = *(string **)(this + 0x18);
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 2;
        if (psVar6 == (string *)&_default_indices_) {
          psVar6 = operator_new(8);
          *(undefined1 **)psVar6 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar6;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar6);
        if ((uVar7 & 1) == 0) goto LAB_004081a0;
        pcVar10 = *(char **)(param_1 + 8);
        if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '2')) {
          do {
            *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_00407b50:
            iVar4 = *(int *)(this + 0x28);
            iVar8 = *(int *)(this + 0x2c);
            if (iVar4 < iVar8) {
              *(int *)(this + 0x28) = iVar4 + 1;
              pMVar13 = *(Mesh **)(*(long *)(this + 0x20) + (long)iVar4 * 8);
            }
            else {
              if (iVar8 == *(int *)(this + 0x30)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x20),iVar8 + 1);
                iVar4 = *(int *)(this + 0x28);
                iVar8 = *(int *)(this + 0x2c);
              }
              *(int *)(this + 0x2c) = iVar8 + 1;
              pMVar13 = operator_new(0xa8);
              *(undefined ***)pMVar13 = &PTR__Mesh_007c9d38;
              *(undefined8 *)(pMVar13 + 0x38) = 0;
              *(undefined4 *)(pMVar13 + 0x40) = 4;
              *(undefined8 *)(pMVar13 + 8) = 0;
              *(undefined4 *)(pMVar13 + 0x10) = 0;
              *(undefined8 *)(pMVar13 + 0x18) = 0;
              *(undefined8 *)(pMVar13 + 0x20) = 0;
              *(undefined8 *)(pMVar13 + 0x80) = 0;
              *(undefined8 *)(pMVar13 + 0x88) = 0;
              *(undefined8 *)(pMVar13 + 0x70) = 0;
              *(undefined8 *)(pMVar13 + 0x78) = 0;
              *(undefined8 *)(pMVar13 + 0x68) = 0;
              *(undefined8 **)(pMVar13 + 0x98) = &Mesh::_default_index_data_;
              *(undefined8 **)(pMVar13 + 0x90) = &Mesh::_default_vertex_data_;
              *(undefined8 *)(pMVar13 + 0x28) = 0;
              *(Mesh **)(pMVar13 + 0x30) = pMVar13 + 0x48;
              *(undefined4 *)(pMVar13 + 0xa0) = 0;
              *(int *)(this + 0x28) = iVar4 + 1;
              *(Mesh **)(*(long *)(this + 0x20) + (long)iVar4 * 8) = pMVar13;
            }
            pbVar11 = *(byte **)(param_1 + 8);
            if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
              local_7c = (uint)*pbVar11;
              *(byte **)(param_1 + 8) = pbVar11 + 1;
            }
            else {
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar7 & 1) == 0) goto LAB_004081a0;
            }
            iVar4 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar4 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_004081a0;
            iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
            uVar7 = Mesh::MergePartialFromCodedStream(pMVar13,param_1);
            if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004081a0;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar10 = *(char **)(param_1 + 8);
            if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_00408170;
          } while (*pcVar10 == '2');
          if (*pcVar10 == ':') {
            *(char **)(param_1 + 8) = pcVar10 + 1;
            goto LAB_00407cb4;
          }
        }
        goto LAB_00408170;
      }
      break;
    case 6:
      if ((uVar3 & 7) == 2) goto LAB_00407b50;
      break;
    case 7:
      if ((uVar3 & 7) == 2) {
LAB_00407cb4:
        this_00 = *(Rectangle **)(this + 0x58);
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 8;
        if (this_00 == (Rectangle *)0x0) {
          this_00 = operator_new(0x20);
          Rectangle::Rectangle(this_00);
          *(Rectangle **)(this + 0x58) = this_00;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_7c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar7 & 1) == 0) goto LAB_004081a0;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar7 = Rectangle::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004081a0;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar10 = *(char **)(param_1 + 8);
          if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == 'B')) {
            do {
              *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_00407dd4:
              iVar4 = *(int *)(this + 0x68);
              iVar8 = *(int *)(this + 0x6c);
              if (iVar4 < iVar8) {
                *(int *)(this + 0x68) = iVar4 + 1;
                pMVar13 = *(Mesh **)(*(long *)(this + 0x60) + (long)iVar4 * 8);
              }
              else {
                if (iVar8 == *(int *)(this + 0x70)) {
                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x60),iVar8 + 1);
                  iVar4 = *(int *)(this + 0x68);
                  iVar8 = *(int *)(this + 0x6c);
                }
                *(int *)(this + 0x6c) = iVar8 + 1;
                pMVar13 = operator_new(0xa8);
                *(undefined8 *)(pMVar13 + 0x38) = 0;
                *(undefined4 *)(pMVar13 + 0x40) = 4;
                *(undefined8 *)(pMVar13 + 8) = 0;
                *(undefined4 *)(pMVar13 + 0x10) = 0;
                *(undefined8 *)(pMVar13 + 0x18) = 0;
                *(undefined8 *)(pMVar13 + 0x20) = 0;
                *(undefined8 *)(pMVar13 + 0x80) = 0;
                *(undefined8 *)(pMVar13 + 0x88) = 0;
                *(undefined8 *)(pMVar13 + 0x70) = 0;
                *(undefined8 *)(pMVar13 + 0x78) = 0;
                *(undefined8 *)(pMVar13 + 0x68) = 0;
                *(undefined8 **)(pMVar13 + 0x98) = &Mesh::_default_index_data_;
                *(undefined8 **)(pMVar13 + 0x90) = &Mesh::_default_vertex_data_;
                *(undefined ***)pMVar13 = &PTR__Mesh_007c9d38;
                *(undefined8 *)(pMVar13 + 0x28) = 0;
                *(Mesh **)(pMVar13 + 0x30) = pMVar13 + 0x48;
                *(undefined4 *)(pMVar13 + 0xa0) = 0;
                *(int *)(this + 0x68) = iVar4 + 1;
                *(Mesh **)(*(long *)(this + 0x60) + (long)iVar4 * 8) = pMVar13;
              }
              pbVar11 = *(byte **)(param_1 + 8);
              if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                local_7c = (uint)*pbVar11;
                *(byte **)(param_1 + 8) = pbVar11 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_7c);
                if ((uVar7 & 1) == 0) goto LAB_004081a0;
              }
              iVar4 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar4 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_004081a0;
              iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
              uVar7 = Mesh::MergePartialFromCodedStream(pMVar13,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004081a0;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar10 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_00408170;
            } while (*pcVar10 == 'B');
            if (*pcVar10 == 'J') {
              do {
                *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_00407f30:
                iVar4 = *(int *)(this + 0xa0);
                iVar8 = *(int *)(this + 0xa4);
                if (iVar4 < iVar8) {
                  *(int *)(this + 0xa0) = iVar4 + 1;
                  pMVar13 = *(Mesh **)(*(long *)(this + 0x98) + (long)iVar4 * 8);
                }
                else {
                  if (iVar8 == *(int *)(this + 0xa8)) {
                    google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                              ((RepeatedPtrFieldBase *)(this + 0x98),iVar8 + 1);
                    iVar4 = *(int *)(this + 0xa0);
                    iVar8 = *(int *)(this + 0xa4);
                  }
                  *(int *)(this + 0xa4) = iVar8 + 1;
                  pMVar13 = operator_new(0xa8);
                  *(undefined8 *)(pMVar13 + 0x38) = 0;
                  *(undefined4 *)(pMVar13 + 0x40) = 4;
                  *(undefined8 *)(pMVar13 + 8) = 0;
                  *(undefined4 *)(pMVar13 + 0x10) = 0;
                  *(undefined8 *)(pMVar13 + 0x18) = 0;
                  *(undefined8 *)(pMVar13 + 0x20) = 0;
                  *(undefined8 *)(pMVar13 + 0x80) = 0;
                  *(undefined8 *)(pMVar13 + 0x88) = 0;
                  *(undefined8 *)(pMVar13 + 0x70) = 0;
                  *(undefined8 *)(pMVar13 + 0x78) = 0;
                  *(undefined8 *)(pMVar13 + 0x68) = 0;
                  *(undefined8 **)(pMVar13 + 0x98) = &Mesh::_default_index_data_;
                  *(undefined8 **)(pMVar13 + 0x90) = &Mesh::_default_vertex_data_;
                  *(undefined ***)pMVar13 = &PTR__Mesh_007c9d38;
                  *(undefined8 *)(pMVar13 + 0x28) = 0;
                  *(Mesh **)(pMVar13 + 0x30) = pMVar13 + 0x48;
                  *(undefined4 *)(pMVar13 + 0xa0) = 0;
                  *(int *)(this + 0xa0) = iVar4 + 1;
                  *(Mesh **)(*(long *)(this + 0x98) + (long)iVar4 * 8) = pMVar13;
                }
                pbVar11 = *(byte **)(param_1 + 8);
                if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                  local_7c = (uint)*pbVar11;
                  *(byte **)(param_1 + 8) = pbVar11 + 1;
                }
                else {
                  uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_7c);
                  if ((uVar7 & 1) == 0) goto LAB_004081a0;
                }
                iVar4 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar4 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_004081a0;
                iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                uVar7 = Mesh::MergePartialFromCodedStream(pMVar13,param_1);
                if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_004081a0;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                pcVar10 = *(char **)(param_1 + 8);
                if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_00408170;
              } while (*pcVar10 == 'J');
              if (*pcVar10 == 'R') {
                *(char **)(param_1 + 8) = pcVar10 + 1;
                goto LAB_0040808c;
              }
            }
          }
          goto LAB_00408170;
        }
        goto LAB_004081a0;
      }
      break;
    case 8:
      if ((uVar3 & 7) == 2) goto LAB_00407dd4;
      break;
    case 9:
      if ((uVar3 & 7) == 2) goto LAB_00407f30;
      break;
    case 10:
      if ((uVar3 & 7) == 2) {
LAB_0040808c:
        this_01 = *(FloatColor **)(this + 0xd0);
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x40;
        if (this_01 == (FloatColor *)0x0) {
          this_01 = operator_new(0x20);
          FloatColor::FloatColor(this_01);
          *(FloatColor **)(this + 0xd0) = this_01;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_7c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar7 & 1) == 0) goto LAB_004081a0;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar7 = FloatColor::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004081a0;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if ((pbVar11 < pbVar9) && (*pbVar11 == 0x58)) {
            pbVar11 = pbVar11 + 1;
            *(byte **)(param_1 + 8) = pbVar11;
            if (pbVar11 < pbVar9) goto LAB_00407a84;
            goto LAB_00407d88;
          }
          goto LAB_00408170;
        }
        goto LAB_004081a0;
      }
      break;
    case 0xb:
      if ((uVar7 & 7) != 0) break;
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if (pbVar11 < pbVar9) {
LAB_00407a84:
        if ((char)*pbVar11 < '\0') goto LAB_00407d88;
        pbVar12 = pbVar11 + 1;
        local_7c = (uint)*pbVar11;
        *(byte **)(param_1 + 8) = pbVar12;
      }
      else {
LAB_00407d88:
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
        if ((uVar7 & 1) == 0) goto LAB_004081a0;
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
      }
      this[0xd8] = (GroundMeshComponent)(local_7c != 0);
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x80;
      if ((pbVar12 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_004081a4:
        if (*(long *)(lVar2 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_00408170;
    }
    if ((uVar3 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar7 & 1) != 0) goto LAB_00408170;
LAB_004081a0:
      uVar5 = 0;
      goto LAB_004081a4;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_004079b0;
  }
LAB_00408198:
  uVar5 = 1;
  goto LAB_004081a4;
}


// Caver::Proto::GroundMeshComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:242522-242588 (impl)
// const

void __thiscall
Caver::Proto::GroundMeshComponent::SerializeWithCachedSizes
          (GroundMeshComponent *this,CodedOutputStream *param_1)

{
  GroundMeshComponent *pGVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xdc);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBytes(4,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0xdc);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBytes(5,*(string **)(this + 0x18),param_1);
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (6,*(MessageLite **)(*(long *)(this + 0x20) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x28));
  }
  if (((byte)this[0xdc] >> 3 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0x58) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (7,*(MessageLite **)(pGVar1 + 0x58),param_1);
  }
  if (0 < *(int *)(this + 0x68)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (8,*(MessageLite **)(*(long *)(this + 0x60) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x68));
  }
  if (0 < *(int *)(this + 0xa0)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (9,*(MessageLite **)(*(long *)(this + 0x98) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0xa0));
  }
  uVar2 = *(uint *)(this + 0xdc);
  if ((uVar2 >> 6 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0xd0) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pGVar1 + 0xd0),param_1);
    uVar2 = *(uint *)(this + 0xdc);
  }
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(0xb,(bool)this[0xd8],param_1);
  return;
}


// Caver::Proto::GroundMeshComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:242730-242737 (impl)
// address: 0x0025288d
void Caver::Proto::GroundMeshComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GroundMeshComponent *in_x1;
  
  MergeFrom((GroundMeshComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::GroundMeshComponent::CopyFrom(Caver::Proto::GroundMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:242743-242753 (impl)
// address: 0x00252891
void __thiscall
Caver::Proto::GroundMeshComponent::CopyFrom(GroundMeshComponent *this,GroundMeshComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GroundMeshComponent::Swap(Caver::Proto::GroundMeshComponent*)
// source: libswordigo_v1.4.12.so.c:242769-242807 (impl)
// address: 0x002528b7
void __thiscall
Caver::Proto::GroundMeshComponent::Swap(GroundMeshComponent *this,GroundMeshComponent *param_1)

{
  undefined4 uVar1;
  GroundMeshComponent GVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x60),(RepeatedPtrFieldBase *)(param_1 + 0x60));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x98),(RepeatedPtrFieldBase *)(param_1 + 0x98));
    uVar3 = *(undefined8 *)(this + 0xd0);
    *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = uVar3;
    GVar2 = this[0xd8];
    this[0xd8] = param_1[0xd8];
    param_1[0xd8] = GVar2;
    uVar1 = *(undefined4 *)(this + 0xdc);
    *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0xdc) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


