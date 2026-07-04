// Caver::GroundPolygonComponent::Create()
// source: libswordigo_v1.4.12.so.c:98676-98684 (impl)
GroundPolygonComponent * Caver::GroundPolygonComponent::Create(void)

{
  GroundPolygonComponent *this;
  
  this = operator_new(0xe8);
  GroundPolygonComponent(this);
  return this;
}


// Caver::GroundPolygonComponent::Interface()
// source: libswordigo_v1.4.12.so.c:171376-171380 (impl)
code * Caver::GroundPolygonComponent::Interface(void)

{
  return Interface;
}


// Caver::GroundPolygonComponent::GroundPolygonComponent()
// source: libswordigo_v1.4.12.so.c:183298-183335 (impl)
// address: 0x00225aed
void __thiscall Caver::GroundPolygonComponent::GroundPolygonComponent(GroundPolygonComponent *this)

{
  GroundPolygonComponent *pGVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (GroundPolygonComponent)0x0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4ed8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4e98;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pGVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pGVar1 = 0;
  *(undefined ***)this = &PTR__GroundPolygonComponent_007c4d80;
  this[0x91] = (GroundPolygonComponent)0x1;
  this[0xb0] = (GroundPolygonComponent)0x1;
  *(GroundPolygonComponent **)(this + 0x60) = pGVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x90] = (GroundPolygonComponent)0x0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xb4) = 0x3f800000;
  this[0xb8] = (GroundPolygonComponent)0x0;
  *(undefined1 **)(this + 0xc0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(GroundPolygonComponent **)(this + 0x58) = pGVar1;
  *(undefined8 *)(this + 0xa8) = 0x42480000c2480000;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  return;
}


// Caver::GroundPolygonComponent::InitWithComponent(Caver::GroundPolygonComponent const*)
// source: libswordigo_v1.4.12.so.c:183341-183407 (impl)
// address: 0x00225b89
void __thiscall
Caver::GroundPolygonComponent::InitWithComponent
          (GroundPolygonComponent *this,GroundPolygonComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  std::vector<>::operator=((vector<> *)(this + 0x78),(vector *)(param_1 + 0x78));
  *(undefined2 *)(this + 0x90) = *(undefined2 *)(param_1 + 0x90);
  Polygon::Bounds();
  *(undefined8 *)(this + 0xa0) = uStack_40;
  *(undefined8 *)(this + 0x98) = local_48;
  Component::UpdateObjectBounds((Component *)this);
  this[0xb0] = param_1[0xb0];
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  this[0xb8] = param_1[0xb8];
  FUN_0066a6a8(this + 0xc0,param_1 + 0xc0);
  uVar1 = *(undefined8 *)(param_1 + 200);
  lVar4 = *(long *)(param_1 + 0xd0);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0xd0);
  *(undefined8 *)(this + 200) = uVar1;
  *(long *)(this + 0xd0) = lVar4;
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0xd8);
  lVar4 = *(long *)(param_1 + 0xe0);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0xe0);
  *(undefined8 *)(this + 0xd8) = uVar1;
  *(long *)(this + 0xe0) = lVar4;
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundPolygonComponent::SetPolygon(Caver::Polygon const&)
// source: libswordigo_v1.4.12.so.c:183413-183436 (impl)
// address: 0x00225bf1
void __thiscall
Caver::GroundPolygonComponent::SetPolygon(GroundPolygonComponent *this,Polygon *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  std::vector<>::operator=((vector<> *)(this + 0x78),(vector *)(param_1 + 8));
  *(undefined2 *)(this + 0x90) = *(undefined2 *)(param_1 + 0x20);
  Polygon::Bounds();
  *(undefined8 *)(this + 0xa0) = uStack_40;
  *(undefined8 *)(this + 0x98) = local_48;
  Component::UpdateObjectBounds((Component *)this);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundPolygonComponent::NewBlock()
// source: libswordigo_v1.4.12.so.c:183442-183483 (impl)
// address: 0x00225c5d
GroundPolygonComponent * Caver::GroundPolygonComponent::NewBlock(void)

{
  GroundPolygonComponent *this;
  GroundPolygonComponent *pGVar1;
  
  this = operator_new(0xe8);
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (GroundPolygonComponent)0x0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4ed8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4e98;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pGVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pGVar1 = 0;
  *(undefined ***)this = &PTR__GroundPolygonComponent_007c4d80;
  this[0x91] = (GroundPolygonComponent)0x1;
  this[0xb0] = (GroundPolygonComponent)0x1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  this[0x90] = (GroundPolygonComponent)0x0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xb4) = 0x3f800000;
  this[0xb8] = (GroundPolygonComponent)0x0;
  *(undefined1 **)(this + 0xc0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(GroundPolygonComponent **)(this + 0x58) = pGVar1;
  *(GroundPolygonComponent **)(this + 0x60) = pGVar1;
  *(undefined8 *)(this + 0xa8) = 0x42480000c2480000;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  SetDefaultValues(this);
  return this;
}


// Caver::GroundPolygonComponent::SetDefaultValues()
// source: libswordigo_v1.4.12.so.c:183489-183526 (impl)
// address: 0x00225d05
void __thiscall Caver::GroundPolygonComponent::SetDefaultValues(GroundPolygonComponent *this)

{
  long lVar1;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88 [2];
  void *local_80 [3];
  undefined2 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xc2c8000043480000;
  local_60 = 0xc2c80000c3480000;
  uStack_48 = 0x42c80000c3480000;
  uStack_50 = 0x42c8000043480000;
  Polygon::Polygon((Polygon *)local_88,4,(Vector2 *)&local_60,true);
  *(undefined4 *)(this + 0x70) = local_88[0];
  std::vector<>::operator=((vector<> *)(this + 0x78),(vector *)local_80);
  *(undefined2 *)(this + 0x90) = local_68;
  Polygon::Bounds();
  *(undefined8 *)(this + 0xa0) = uStack_90;
  *(undefined8 *)(this + 0x98) = local_98;
  Component::UpdateObjectBounds((Component *)this);
  if (local_80[0] != (void *)0x0) {
    operator_delete(local_80[0]);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundPolygonComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:183998-184019 (impl)
// address: 0x00226235
void __thiscall
Caver::GroundPolygonComponent::ValueForBindedProperty(GroundPolygonComponent *this,int param_1)

{
  switch((Program *)(ulong)(uint)param_1) {
  case (Program *)0x0:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xb0],SUB41(param_1,0));
    return;
  case (Program *)0x1:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xb4));
    return;
  case (Program *)0x2:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xb8],SUB41(param_1,0));
    return;
  case (Program *)0x3:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0xc0),(Program *)(ulong)(uint)param_1);
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::GroundPolygonComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:184037-184105 (impl)
// address: 0x0022627d
void __thiscall
Caver::GroundPolygonComponent::SetValueForBindedProperty
          (GroundPolygonComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Program aPStack_60 [8];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 0:
    this[0xb0] = **(GroundPolygonComponent **)(param_2 + 8);
    break;
  case 1:
    *(undefined4 *)(this + 0xb4) = **(undefined4 **)(param_2 + 8);
    break;
  case 2:
    this[0xb8] = **(GroundPolygonComponent **)(param_2 + 8);
    break;
  case 3:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0xc0,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xd0);
    *(undefined8 *)(this + 200) = local_58;
    *(long *)(this + 0xd0) = lStack_50;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xe0);
    *(undefined8 *)(this + 0xd8) = local_48;
    *(long *)(this + 0xe0) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_60);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GroundPolygonComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:184719-184724 (impl)
bool __thiscall
Caver::GroundPolygonComponent::ImplementsInterface(GroundPolygonComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::GroundPolygonComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:184730-184738 (impl)
void __thiscall
Caver::GroundPolygonComponent::RegisterInterfaces
          (GroundPolygonComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::GroundPolygonComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230153-230164 (impl)
// address: 0x00249be5
void __thiscall
Caver::Proto::GroundPolygonComponent::InitAsDefaultInstance(GroundPolygonComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = Polygon::default_instance();
  *(undefined8 *)(this + 0x50) = uVar1;
  return;
}


// Caver::Proto::GroundPolygonComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230170-230177 (impl)
// address: 0x00249bf9
long Caver::Proto::GroundPolygonComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GroundPolygonComponent::GroundPolygonComponent()
// source: libswordigo_v1.4.12.so.c:240747-240763 (impl)
// address: 0x00250e81
void __thiscall
Caver::Proto::GroundPolygonComponent::GroundPolygonComponent(GroundPolygonComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(GroundPolygonComponent **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  this[0x58] = (GroundPolygonComponent)0x1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  *(undefined ***)this = &PTR__GroundPolygonComponent_007c77b8;
  *(undefined8 *)(this + 0x5c) = 0;
  return;
}


// Caver::Proto::GroundPolygonComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:240769-240780 (impl)
// address: 0x00250ec1
void __thiscall Caver::Proto::GroundPolygonComponent::SharedCtor(GroundPolygonComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  this[0x58] = (GroundPolygonComponent)0x1;
  *(undefined8 *)(this + 0x5c) = 0;
  return;
}


// Caver::Proto::GroundPolygonComponent::MergeFrom(Caver::Proto::GroundPolygonComponent const&)
// source: libswordigo_v1.4.12.so.c:240812-240943 (impl)
// address: 0x00250f49
void __thiscall
Caver::Proto::GroundPolygonComponent::MergeFrom
          (GroundPolygonComponent *this,GroundPolygonComponent *param_1)

{
  GroundPolygonComponent *pGVar1;
  int iVar2;
  undefined4 uVar3;
  GroundPolygonComponent GVar4;
  long lVar5;
  LogMessage *pLVar6;
  int iVar7;
  uint uVar8;
  Program *this_00;
  Polygon *this_01;
  Vector2 *pVVar9;
  Vector2 *this_02;
  long lVar10;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x112d);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x18),*(int *)(param_1 + 0x20) + *(int *)(this + 0x20))
  ;
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar10 = 0;
    do {
      iVar2 = *(int *)(this + 0x20);
      iVar7 = *(int *)(this + 0x24);
      pVVar9 = *(Vector2 **)(*(long *)(param_1 + 0x18) + lVar10 * 8);
      if (iVar2 < iVar7) {
        *(int *)(this + 0x20) = iVar2 + 1;
        this_02 = *(Vector2 **)(*(long *)(this + 0x18) + (long)iVar2 * 8);
      }
      else {
        if (iVar7 == *(int *)(this + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x18),iVar7 + 1);
          iVar7 = *(int *)(this + 0x24);
        }
        *(int *)(this + 0x24) = iVar7 + 1;
        this_02 = operator_new(0x18);
        Vector2::Vector2(this_02);
        iVar2 = *(int *)(this + 0x20);
        *(int *)(this + 0x20) = iVar2 + 1;
        *(Vector2 **)(*(long *)(this + 0x18) + (long)iVar2 * 8) = this_02;
      }
      Vector2::MergeFrom(this_02,pVVar9);
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_1 + 0x20));
  }
  GVar4 = param_1[0x6c];
  uVar8 = (uint)(byte)GVar4;
  if (GVar4 != (GroundPolygonComponent)0x0) {
    if (((byte)GVar4 & 1) != 0) {
      this_00 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 1;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pGVar1 = param_1;
      }
      Program::MergeFrom(this_00,*(Program **)(pGVar1 + 0x10));
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 2 & 1) != 0) {
      this_01 = *(Polygon **)(this + 0x50);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 4;
      if (this_01 == (Polygon *)0x0) {
        this_01 = operator_new(0x50);
        Polygon::Polygon(this_01);
        *(Polygon **)(this + 0x50) = this_01;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0x50) != 0) {
        pGVar1 = param_1;
      }
      Polygon::MergeFrom(this_01,*(Polygon **)(pGVar1 + 0x50));
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 3 & 1) != 0) {
      GVar4 = param_1[0x58];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 8;
      this[0x58] = GVar4;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 4 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x5c);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x10;
      *(undefined4 *)(this + 0x5c) = uVar3;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 5 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x20;
      *(undefined4 *)(this + 0x60) = uVar3;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 6 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 100);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x40;
      *(undefined4 *)(this + 100) = uVar3;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 7 & 1) != 0) {
      GVar4 = param_1[0x68];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x80;
      this[0x68] = GVar4;
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GroundPolygonComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:240992-241007 (impl)
// address: 0x00251185
void __thiscall Caver::Proto::GroundPolygonComponent::SharedDtor(GroundPolygonComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x50) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00406274. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x50) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::GroundPolygonComponent::Clear()
// source: libswordigo_v1.4.12.so.c:241062-241093 (impl)
// address: 0x00251225
void __thiscall Caver::Proto::GroundPolygonComponent::Clear(GroundPolygonComponent *this)

{
  GroundPolygonComponent GVar1;
  uint uVar2;
  long lVar3;
  
  GVar1 = this[0x6c];
  uVar2 = (uint)(byte)GVar1;
  if (GVar1 != (GroundPolygonComponent)0x0) {
    if ((((byte)GVar1 & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x6c);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(Polygon **)(this + 0x50) != (Polygon *)0x0)) {
      Polygon::Clear(*(Polygon **)(this + 0x50));
    }
    *(undefined8 *)(this + 0x61) = 0;
    this[0x58] = (GroundPolygonComponent)0x1;
    *(undefined8 *)(this + 0x5c) = 0;
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  return;
}


// Caver::Proto::GroundPolygonComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:241099-241405 (impl)
// address: 0x00251285
void __thiscall
Caver::Proto::GroundPolygonComponent::MergePartialFromCodedStream
          (GroundPolygonComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  Vector2 *this_00;
  Polygon *this_01;
  Program *this_02;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
LAB_004063ec:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
                    // try { // try from 0040641c to 00506467 has its CatchHandler @ 0040641c
                    // catch() { ... } // from try @ 0040641c with catch @ 0040641c
                    // catch() { ... } // from try @ 004064b4 with catch @ 0040641c
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_0040642c;
LAB_00406984:
      uVar6 = 1;
      goto LAB_00406988;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_00406984;
LAB_0040642c:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        while( true ) {
          iVar5 = *(int *)(this + 0x20);
          iVar8 = *(int *)(this + 0x24);
                    // try { // try from 00406468 to 00506483 has its CatchHandler @ 0040657c
          if (iVar5 < iVar8) {
            *(int *)(this + 0x20) = iVar5 + 1;
            this_00 = *(Vector2 **)(*(long *)(this + 0x18) + (long)iVar5 * 8);
          }
          else {
                    // try { // try from 00406484 to 0050649b has its CatchHandler @ 004064fc
            if (iVar8 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x18),iVar8 + 1);
                    // try { // try from 0040649c to 005064b3 has its CatchHandler @ 004064f8
              iVar8 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar8 + 1;
            this_00 = operator_new(0x18);
                    // try { // try from 004064b4 to 0050657f has its CatchHandler @ 0040641c
            Vector2::Vector2(this_00);
            iVar5 = *(int *)(this + 0x20);
            *(int *)(this + 0x20) = iVar5 + 1;
            *(Vector2 **)(*(long *)(this + 0x18) + (long)iVar5 * 8) = this_00;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
            local_5c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar10 + 1;
          }
          else {
                    // catch() { ... } // from try @ 0040649c with catch @ 004064f8
                    // catch() { ... } // from try @ 00406484 with catch @ 004064fc
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_0040697c;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040697c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar7 = Vector2::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040697c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if (*(char **)(param_1 + 0x10) <= pcVar1) goto LAB_004063ec;
          if (*pcVar1 != '\n') break;
          *(char **)(param_1 + 8) = pcVar1 + 1;
        }
                    // catch() { ... } // from try @ 00406468 with catch @ 0040657c
        if (*pcVar1 == '\x12') {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00406618:
          this_01 = *(Polygon **)(this + 0x50);
          *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 4;
          if (this_01 == (Polygon *)0x0) {
            this_01 = operator_new(0x50);
            Polygon::Polygon(this_01);
            *(Polygon **)(this + 0x50) = this_01;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
            local_5c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar10 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_0040697c;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040697c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar7 = Polygon::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040697c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if ((pbVar10 < pbVar9) && (*pbVar10 == 0x18)) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar9) {
LAB_004065b0:
              if ((char)*pbVar10 < '\0') goto LAB_00406738;
              pbVar11 = pbVar10 + 1;
              local_5c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar11;
            }
            else {
LAB_00406738:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_0040697c;
              pbVar11 = *(byte **)(param_1 + 8);
              pbVar9 = *(byte **)(param_1 + 0x10);
            }
            this[0x58] = (GroundPolygonComponent)(local_5c != 0);
            *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 8;
                    // try { // try from 00406770 to 005067b3 has its CatchHandler @ 00406770
                    // catch() { ... } // from try @ 00406770 with catch @ 00406770
                    // catch() { ... } // from try @ 004067e4 with catch @ 00406770
            if ((pbVar11 < pbVar9) && (*pbVar11 == 0x25)) {
              *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_00406784:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_0040697c;
              *(uint *)(this + 0x5c) = local_5c;
              *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x10;
              pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 004067b4 to 005067cf has its CatchHandler @ 00406890
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004067c8:
                    // try { // try from 004067d0 to 005067e3 has its CatchHandler @ 00406820
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_5c);
                if ((uVar7 & 1) == 0) goto LAB_0040697c;
                *(uint *)(this + 0x60) = local_5c;
                    // try { // try from 004067e4 to 00506893 has its CatchHandler @ 00406770
                uVar4 = *(uint *)(this + 0x6c) | 0x20;
                *(uint *)(this + 0x6c) = uVar4;
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0040680c:
                  this_02 = *(Program **)(this + 0x10);
                  *(uint *)(this + 0x6c) = uVar4 | 1;
                  if (this_02 == (Program *)0x0) {
                    // catch() { ... } // from try @ 004067d0 with catch @ 00406820
                    this_02 = operator_new(0x30);
                    Program::Program(this_02);
                    *(Program **)(this + 0x10) = this_02;
                  }
                  pbVar10 = *(byte **)(param_1 + 8);
                  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
                    local_5c = (uint)*pbVar10;
                    *(byte **)(param_1 + 8) = pbVar10 + 1;
                  }
                  else {
                    uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_5c);
                    if ((uVar7 & 1) == 0) goto LAB_0040697c;
                  }
                  iVar5 = *(int *)(param_1 + 0x38);
                  *(int *)(param_1 + 0x38) = iVar5 + 1;
                  if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040697c;
                  iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                    // catch() { ... } // from try @ 004067b4 with catch @ 00406890
                  uVar7 = Program::MergePartialFromCodedStream(this_02,param_1);
                  if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                  goto LAB_0040697c;
                  google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                  if (0 < *(int *)(param_1 + 0x38)) {
                    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                  }
                  pcVar1 = *(char **)(param_1 + 8);
                  if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
                    *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004068e0:
                    uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                      (param_1,&local_5c);
                    if ((uVar7 & 1) == 0) goto LAB_0040697c;
                    *(uint *)(this + 100) = local_5c;
                    *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x40;
                    pbVar10 = *(byte **)(param_1 + 8);
                    pbVar9 = *(byte **)(param_1 + 0x10);
                    if ((pbVar10 < pbVar9) && (*pbVar10 == 0x40)) {
                      pbVar10 = pbVar10 + 1;
                      *(byte **)(param_1 + 8) = pbVar10;
                      if (pbVar10 < pbVar9) {
LAB_004065f0:
                        if ((char)*pbVar10 < '\0') goto LAB_0040692c;
                        pbVar11 = pbVar10 + 1;
                        local_5c = (uint)*pbVar10;
                        *(byte **)(param_1 + 8) = pbVar11;
                      }
                      else {
LAB_0040692c:
                        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_5c);
                        if ((uVar7 & 1) == 0) goto LAB_0040697c;
                        pbVar11 = *(byte **)(param_1 + 8);
                        pbVar9 = *(byte **)(param_1 + 0x10);
                      }
                      this[0x68] = (GroundPolygonComponent)(local_5c != 0);
                      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x80;
                      if ((pbVar11 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
                        uVar6 = 1;
                        *(undefined4 *)(param_1 + 0x20) = 0;
                        param_1[0x24] = (CodedInputStream)0x1;
                        goto LAB_00406988;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_004063ec;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_00406618;
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) goto LAB_004065b0;
        goto LAB_00406738;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_00406784;
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_004067c8;
      break;
    case 6:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x6c);
        goto LAB_0040680c;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 5) goto LAB_004068e0;
      break;
    case 8:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) goto LAB_004065f0;
        goto LAB_0040692c;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_00406984;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_0040697c:
      uVar6 = 0;
LAB_00406988:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::GroundPolygonComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::GroundPolygonComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:241561-241568 (impl)
// address: 0x002518ad
void Caver::Proto::GroundPolygonComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GroundPolygonComponent *in_x1;
  
  MergeFrom((GroundPolygonComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::GroundPolygonComponent::CopyFrom(Caver::Proto::GroundPolygonComponent const&)
// source: libswordigo_v1.4.12.so.c:241574-241585 (impl)
// address: 0x002518b1
void __thiscall
Caver::Proto::GroundPolygonComponent::CopyFrom
          (GroundPolygonComponent *this,GroundPolygonComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GroundPolygonComponent::Swap(Caver::Proto::GroundPolygonComponent*)
// source: libswordigo_v1.4.12.so.c:241601-241642 (impl)
// address: 0x002518d7
void __thiscall
Caver::Proto::GroundPolygonComponent::Swap
          (GroundPolygonComponent *this,GroundPolygonComponent *param_1)

{
  undefined4 uVar1;
  GroundPolygonComponent GVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    uVar3 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    GVar2 = this[0x58];
    this[0x58] = param_1[0x58];
    param_1[0x58] = GVar2;
    uVar1 = *(undefined4 *)(this + 0x5c);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar1 = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = uVar1;
    GVar2 = this[0x68];
    this[0x68] = param_1[0x68];
    param_1[0x68] = GVar2;
    uVar1 = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


