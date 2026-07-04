// Caver::BoneControlledCollisionShapeComponent::BoneControlledCollisionShapeComponent()
// source: libswordigo_v1.4.12.so.c:57616-57666 (impl)
// address: 0x001cf939
void __thiscall
Caver::BoneControlledCollisionShapeComponent::BoneControlledCollisionShapeComponent
          (BoneControlledCollisionShapeComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  CollisionShapeComponent::CollisionShapeComponent((CollisionShapeComponent *)this);
  *(undefined ***)this = &PTR__BoneControlledCollisionShapeComponent_007b9280;
  *(undefined ***)(this + 0x1d0) = &PTR_Interface_007b9438;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined1 **)(this + 0x1e8) = &DAT_007fd2f8;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b9400;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b93c0;
  *(undefined4 *)(this + 0x1f8) = 0;
  FUN_00666bb8(local_48,"controllingModel",auStack_50);
  Component::BindOutlet
            ((Component *)this,300,(string *)local_48,(ComponentOutletBase *)(this + 0x1d0),true);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  this[0x179] = (BoneControlledCollisionShapeComponent)0x1;
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BoneControlledCollisionShapeComponent::SaveToProtobufMessage(Caver::Proto::Component*)
// source: libswordigo_v1.4.12.so.c:57809-57836 (impl)
// const

void __thiscall
Caver::BoneControlledCollisionShapeComponent::SaveToProtobufMessage
          (BoneControlledCollisionShapeComponent *this,Component *param_1)

{
  int iVar1;
  MessageLite *pMVar2;
  long lVar3;
  undefined8 *puVar4;
  
  CollisionShapeComponent::SaveToProtobufMessage((CollisionShapeComponent *)this,param_1);
  iVar1 = Proto::BoneControlledCollisionShapeComponent::extension;
  pMVar2 = (MessageLite *)Proto::BoneControlledCollisionShapeComponent::default_instance();
  lVar3 = google::protobuf::internal::ExtensionSet::MutableMessage
                    ((ExtensionSet *)(param_1 + 8),iVar1,'\v',pMVar2,(FieldDescriptor *)0x0);
  puVar4 = *(undefined8 **)(lVar3 + 0x10);
  *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(this + 0x1d8);
  *(uint *)(lVar3 + 0x18) = *(uint *)(lVar3 + 0x18) | 3;
  if (puVar4 == &Proto::BoneControlledCollisionShapeComponent::_default_controlling_bone_name_) {
    puVar4 = operator_new(8);
    *puVar4 = &DAT_007fd2f8;
    *(undefined8 **)(lVar3 + 0x10) = puVar4;
  }
  FUN_0066a6a8(puVar4,this + 0x1e8);
  return;
}


// Caver::BoneControlledCollisionShapeComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:58218-58229 (impl)
// address: 0x001cff87
void __thiscall
Caver::BoneControlledCollisionShapeComponent::ValueForBindedProperty
          (BoneControlledCollisionShapeComponent *this,int param_1)

{
  if (param_1 == 0x12d) {
    BindingValue::ValueWithString((BindingValue *)(this + 0x1e8),(string *)0x12d);
    return;
  }
  CollisionShapeComponent::ValueForBindedProperty((int)this);
  return;
}


// Caver::BoneControlledCollisionShapeComponent::BoneForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:58328-58405 (impl)
long __thiscall
Caver::BoneControlledCollisionShapeComponent::BoneForName
          (BoneControlledCollisionShapeComponent *this,string *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x1e0);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1d0),(Component *)this);
    plVar4 = *(long **)(this + 0x1e0);
    if (plVar4 == (long *)0x0) {
      return 0;
    }
  }
  if (plVar4[0x11] == 0) {
    (**(code **)(*plVar4 + 0x40))(plVar4);
    if (plVar4[0x11] == 0) {
      return 0;
    }
    plVar4 = *(long **)(this + 0x1e0);
    if (plVar4 != (long *)0x0) goto LAB_00314b5c;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1d0),(Component *)this);
    plVar4 = *(long **)(this + 0x1e0);
    lVar2 = plVar4[0x11];
  }
  else {
LAB_00314b5c:
    lVar2 = plVar4[0x11];
  }
  if (lVar2 == 0) {
    (**(code **)(*plVar4 + 0x40))(plVar4);
    lVar2 = *(long *)(plVar4[0x11] + 0x18);
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
  }
  if (lVar2 == 0) {
    return 0;
  }
  plVar4 = *(long **)(this + 0x1e0);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1d0),(Component *)this);
    plVar4 = *(long **)(this + 0x1e0);
    if (plVar4 != (long *)0x0) goto LAB_00314b88;
LAB_00314c48:
    puVar3 = (undefined8 *)0x0;
  }
  else {
LAB_00314b88:
    if (plVar4[0x11] == 0) {
      (**(code **)(*plVar4 + 0x40))(plVar4);
      if (plVar4[0x11] == 0) goto LAB_00314c48;
      plVar4 = *(long **)(this + 0x1e0);
      if (plVar4 != (long *)0x0) goto LAB_00314b90;
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x1d0),(Component *)this);
      plVar4 = *(long **)(this + 0x1e0);
      lVar2 = plVar4[0x11];
    }
    else {
LAB_00314b90:
      lVar2 = plVar4[0x11];
    }
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x40))(plVar4);
      lVar2 = plVar4[0x11];
    }
    puVar3 = *(undefined8 **)(lVar2 + 0x18);
  }
  iVar1 = Skeleton::BoneIndexForName((Skeleton *)*puVar3,param_1);
  if (iVar1 < 0) {
    return 0;
  }
  return puVar3[2] + (long)iVar1 * 0xdc;
}


// Caver::BoneControlledCollisionShapeComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:58425-58552 (impl)
// address: 0x001d00b9
void Caver::BoneControlledCollisionShapeComponent::Update(float param_1)

{
  char cVar1;
  long lVar2;
  BoneControlledCollisionShapeComponent *in_x0;
  long lVar3;
  Circle *extraout_x1;
  long *plVar4;
  undefined4 in_register_00005004;
  undefined8 extraout_d0;
  undefined8 uVar5;
  float local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  float local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  float afStack_c0 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  uVar5 = CONCAT44(in_register_00005004,param_1);
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(long *)(in_x0 + 0x1f0) == 0) {
    lVar3 = BoneForName(in_x0,(string *)(in_x0 + 0x1e8));
    *(long *)(in_x0 + 0x1f0) = lVar3;
    uVar5 = extraout_d0;
    if (lVar3 == 0) goto LAB_00314e54;
  }
  plVar4 = *(long **)(in_x0 + 0x1e0);
  if (plVar4 == (long *)0x0) {
    uVar5 = ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x1d0),(Component *)in_x0);
    plVar4 = *(long **)(in_x0 + 0x1e0);
    lVar3 = plVar4[0x11];
    if (lVar3 != 0) goto LAB_00314cd8;
LAB_00314e38:
    (**(code **)(*plVar4 + 0x40))(uVar5,plVar4);
    cVar1 = *(char *)(plVar4[0x11] + 0x10);
  }
  else {
    lVar3 = plVar4[0x11];
    if (lVar3 == 0) goto LAB_00314e38;
LAB_00314cd8:
    cVar1 = *(char *)(lVar3 + 0x10);
  }
  if (cVar1 != '\0') {
    if (*(long *)(in_x0 + 0x1e0) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x1d0),(Component *)in_x0);
    }
    ModelComponent::WorldMatrix();
    C_Matrix4Mul(afStack_c0,(float *)(*(long *)(in_x0 + 0x1f0) + 0x5c),(float *)&local_80);
    if (*(char *)(*(long *)(in_x0 + 0x28) + 0x90) != '\0') {
      uStack_138 = 0;
      local_140 = 0xbf800000;
      uStack_128 = 0;
      uStack_130 = 0x3f80000000000000;
      uStack_118 = 0x3f800000;
      local_120 = 0;
      uStack_108 = 0x3f80000000000000;
      uStack_110 = 0;
      C_Matrix4Mul((float *)&local_140,(float *)&local_80,(float *)&local_100);
      uStack_78 = uStack_f8;
      local_80 = local_100;
      uStack_68 = uStack_e8;
      plStack_70 = local_f0;
      uStack_58 = uStack_d8;
      local_60 = local_e0;
      uStack_48 = uStack_c8;
      uStack_50 = uStack_d0;
    }
    if (*(int *)(in_x0 + 0x70) == 2) {
      local_148 = (*(float **)(in_x0 + 0x78))[2];
      local_170 = **(float **)(in_x0 + 0x78);
      local_168 = 0;
      uStack_164 = 0x3f800000;
      uStack_16c = 0;
      C_Matrix4Vector4Mul((float *)&local_80,&local_170,(float *)&local_100);
      Vector3::Vector3((Vector3 *)&local_160,(Vector4 *)&local_100);
      local_150 = local_160;
      Shape::ShapeWithCircle((Shape *)&local_150,extraout_x1);
      CollisionShapeComponent::SetUpdatedShape((CollisionShapeComponent *)in_x0,(Shape *)&local_100)
      ;
      if ((local_f0 != (long *)0x0) &&
         (lVar3 = local_f0[1], local_f0[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_f0 + 0x10))(local_f0);
        lVar3 = local_f0[2];
        local_f0[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*local_f0 + 0x18))(local_f0);
        }
      }
      *(undefined4 *)(in_x0 + 0x1f8) = local_158;
    }
  }
LAB_00314e54:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BoneControlledCollisionShapeComponent::UpdateCollisionShape()
// source: libswordigo_v1.4.12.so.c:58638-58658 (impl)
// address: 0x001d02bf
void __thiscall
Caver::BoneControlledCollisionShapeComponent::UpdateCollisionShape
          (BoneControlledCollisionShapeComponent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  CollisionShapeComponent::UpdateCollisionShape((CollisionShapeComponent *)this);
  fVar2 = *(float *)(this + 0x1f8);
  fVar4 = *(float *)(*(long *)(this + 0x28) + 0x78);
  fVar1 = (float)(**(code **)(*(long *)this + 0xe8))(this);
  fVar3 = *(float *)(this + 0x1f8);
  *(float *)(this + 0x13c) = fVar4 + (fVar2 + fVar1) * *(float *)(*(long *)(this + 0x28) + 0x8c);
  fVar2 = *(float *)(*(long *)(this + 0x28) + 0x78);
  fVar1 = (float)(**(code **)(*(long *)this + 0xf0))(this);
  *(float *)(this + 0x140) = fVar2 + (fVar3 + fVar1) * *(float *)(*(long *)(this + 0x28) + 0x8c);
  return;
}


// Caver::BoneControlledCollisionShapeComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:58814-58818 (impl)
undefined8 Caver::BoneControlledCollisionShapeComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BoneControlledCollisionShapeComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:58875-58885 (impl)
bool __thiscall
Caver::BoneControlledCollisionShapeComponent::ImplementsInterface
          (BoneControlledCollisionShapeComponent *this,long param_1)

{
  if ((code *)param_1 == Interface) {
    return true;
  }
  return (code *)param_1 == CollisionShapeComponent::Interface ||
         (code *)param_1 == ShapeComponent::Interface;
}


// Caver::BoneControlledCollisionShapeComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:58891-58901 (impl)
void __thiscall
Caver::BoneControlledCollisionShapeComponent::RegisterInterfaces
          (BoneControlledCollisionShapeComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)CollisionShapeComponent::Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)ShapeComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BoneControlledCollisionShapeComponent::Interface()
// source: libswordigo_v1.4.12.so.c:59335-59339 (impl)
code * Caver::BoneControlledCollisionShapeComponent::Interface(void)

{
  return Interface;
}


// Caver::BoneControlledCollisionShapeComponent::Create()
// source: libswordigo_v1.4.12.so.c:99002-99010 (impl)
BoneControlledCollisionShapeComponent * Caver::BoneControlledCollisionShapeComponent::Create(void)

{
  BoneControlledCollisionShapeComponent *this;
  
  this = operator_new(0x200);
  BoneControlledCollisionShapeComponent(this);
  return this;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230405-230409 (impl)
// address: 0x00249e0d
void Caver::Proto::BoneControlledCollisionShapeComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230415-230422 (impl)
// address: 0x00249e11
long Caver::Proto::BoneControlledCollisionShapeComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::BoneControlledCollisionShapeComponent()
// source: libswordigo_v1.4.12.so.c:248140-248150 (impl)
// address: 0x00256265
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::BoneControlledCollisionShapeComponent
          (BoneControlledCollisionShapeComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__BoneControlledCollisionShapeComponent_007c7bf0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_controlling_bone_name_;
  return;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:248156-248165 (impl)
// address: 0x00256289
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::SharedCtor
          (BoneControlledCollisionShapeComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_controlling_bone_name_;
  return;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:248311-248353 (impl)
// address: 0x002563e5
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::SharedDtor
          (BoneControlledCollisionShapeComponent *this)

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
                    // catch() { ... } // from try @ 0040e26c with catch @ 0040e348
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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::BoneControlledCollisionShapeComponent::Clear()
// source: libswordigo_v1.4.12.so.c:248440-248465 (impl)
// address: 0x00256475
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::Clear
          (BoneControlledCollisionShapeComponent *this)

{
  long *plVar1;
  
                    // try { // try from 0040e548 to 0050e5a3 has its CatchHandler @ 0040e548
                    // catch() { ... } // from try @ 0040e548 with catch @ 0040e548
                    // catch() { ... } // from try @ 0040e5a8 with catch @ 0040e548
                    // catch() { ... } // from try @ 0040f304 with catch @ 0040e548
                    // catch() { ... } // from try @ 00410658 with catch @ 0040e548
                    // catch() { ... } // from try @ 00410914 with catch @ 0040e548
  if (((this[0x18] != (BoneControlledCollisionShapeComponent)0x0) &&
      (*(undefined4 *)(this + 0xc) = 0, ((byte)this[0x18] >> 1 & 1) != 0)) &&
     (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_controlling_bone_name_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::BoneControlledCollisionShapeComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:248466-248578 (impl)
// address: 0x002564ad
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::MergePartialFromCodedStream
          (BoneControlledCollisionShapeComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  string *psVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
                    // try { // try from 0040e5a4 to 0050e5a7 has its CatchHandler @ 00410834
                    // try { // try from 0040e5a8 to 0050e673 has its CatchHandler @ 0040e548
  local_48 = *(long *)(lVar3 + 0x28);
LAB_0040e5c8:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = uVar5 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar5;
      if ((int)uVar5 != 0) goto LAB_0040e608;
LAB_0040e718:
      uVar6 = 1;
      goto LAB_0040e724;
    }
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_0040e718;
LAB_0040e608:
    iVar4 = (int)(uVar8 >> 3);
    uVar7 = (uint)uVar8;
    if (iVar4 != 1) {
      if ((iVar4 == 2) && ((uVar7 & 7) == 2)) {
        uVar7 = *(uint *)(this + 0x18);
        goto LAB_0040e6c0;
      }
LAB_0040e664:
      if ((uVar7 & 7) == 4) goto LAB_0040e718;
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar7);
                    // try { // try from 0040e674 to 0050e67b has its CatchHandler @ 00410284
      if ((uVar5 & 1) == 0) {
LAB_0040e720:
        uVar6 = 0;
        goto LAB_0040e724;
      }
      goto LAB_0040e5c8;
    }
    if ((uVar8 & 7) != 0) goto LAB_0040e664;
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar10 = *(byte **)(param_1 + 0x10);
    if ((pbVar1 < pbVar10) && (-1 < (char)*pbVar1)) {
      pbVar11 = pbVar1 + 1;
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar11;
    }
    else {
                    // try { // try from 0040e67c to 0050e68f has its CatchHandler @ 0041024c
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar5 & 1) == 0) goto LAB_0040e720;
                    // try { // try from 0040e690 to 0050e69b has its CatchHandler @ 00410214
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar10 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_4c;
    uVar7 = *(uint *)(this + 0x18) | 1;
    *(uint *)(this + 0x18) = uVar7;
    if ((pbVar11 < pbVar10) && (*pbVar11 == 0x12)) {
      *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_0040e6c0:
      psVar9 = *(string **)(this + 0x10);
      *(uint *)(this + 0x18) = uVar7 | 2;
      if (psVar9 == (string *)&_default_controlling_bone_name_) {
        psVar9 = operator_new(8);
        *(undefined1 **)psVar9 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar9;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
                    // try { // try from 0040e6f0 to 0050e6f7 has its CatchHandler @ 00410864
      if ((uVar5 & 1) == 0) goto LAB_0040e720;
                    // try { // try from 0040e6f8 to 0050e703 has its CatchHandler @ 0041082c
                    // try { // try from 0040e704 to 0050e717 has its CatchHandler @ 004107d4
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0040e724:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
                    // try { // try from 0040e734 to 0050e747 has its CatchHandler @ 0041020c
                    // try { // try from 0040e748 to 0050e753 has its CatchHandler @ 004101b8
        return;
      }
    }
  } while( true );
}



// Caver::Proto::BoneControlledCollisionShapeComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::BoneControlledCollisionShapeComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:248579-248713 (impl)
// const

void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::SerializeWithCachedSizes
          (BoneControlledCollisionShapeComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
                    // try { // try from 0040e754 to 0050e763 has its CatchHandler @ 0041015c
  uVar1 = *(uint *)(this + 0x18);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x18);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
                    // try { // try from 0040e794 to 0050e79b has its CatchHandler @ 00410068
  google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x10),param_1);
  return;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::ByteSize() const

int __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::ByteSize
          (BoneControlledCollisionShapeComponent *this)

{
  BoneControlledCollisionShapeComponent BVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  
                    // try { // try from 0040e7ac to 0050e7b3 has its CatchHandler @ 00410864
                    // try { // try from 0040e7b4 to 0050e7c7 has its CatchHandler @ 004107cc
  BVar1 = this[0x18];
  if (BVar1 == (BoneControlledCollisionShapeComponent)0x0) {
    iVar2 = 0;
    goto LAB_0040e850;
  }
  if (((byte)BVar1 & 1) == 0) {
                    // try { // try from 0040e7c8 to 0050e7d3 has its CatchHandler @ 00410794
    iVar2 = 0;
joined_r0x0040e7f0:
    if (((byte)BVar1 >> 1 & 1) == 0) goto LAB_0040e850;
  }
  else {
    uVar4 = *(uint *)(this + 0xc);
    if ((int)uVar4 < 0) {
      iVar2 = 0xb;
      goto joined_r0x0040e7f0;
    }
                    // try { // try from 0040e7e4 to 0050e7eb has its CatchHandler @ 00410864
    if (uVar4 < 0x80) {
                    // try { // try from 0040e7ec to 0050e7ff has its CatchHandler @ 0041078c
      iVar2 = 2;
      goto joined_r0x0040e7f0;
    }
    iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    iVar2 = iVar2 + 1;
    if ((*(uint *)(this + 0x18) >> 1 & 1) == 0) goto LAB_0040e850;
  }
  plVar5 = *(long **)(this + 0x10);
                    // try { // try from 0040e81c to 0050e823 has its CatchHandler @ 00410864
  uVar4 = (uint)*(undefined8 *)(*plVar5 + -0x18);
                    // try { // try from 0040e824 to 0050e837 has its CatchHandler @ 0041074c
  if (uVar4 < 0x80) {
    iVar3 = 1;
  }
  else {
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
                    // try { // try from 0040e838 to 0050e843 has its CatchHandler @ 00410714
    uVar4 = (uint)*(undefined8 *)(*plVar5 + -0x18);
  }
  iVar2 = iVar2 + iVar3 + uVar4 + 1;
LAB_0040e850:
  *(int *)(this + 8) = iVar2;
                    // try { // try from 0040e854 to 0050e857 has its CatchHandler @ 00410864
  return iVar2;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::BoneControlledCollisionShapeComponent::CheckTypeAndMergeFrom
               (MessageLite *param_1)

{
  BoneControlledCollisionShapeComponent *in_x1;
  
  MergeFrom((BoneControlledCollisionShapeComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::CopyFrom(Caver::Proto::BoneControlledCollisionShapeComponent
// const&)

void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::CopyFrom
          (BoneControlledCollisionShapeComponent *this,
          BoneControlledCollisionShapeComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 0040e890 to 0050e8b7 has its CatchHandler @ 0040fdb8
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::IsInitialized() const

undefined8 Caver::Proto::BoneControlledCollisionShapeComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::Swap(Caver::Proto::BoneControlledCollisionShapeComponent*)



// Caver::Proto::BoneControlledCollisionShapeComponent::Swap(Caver::Proto::BoneControlledCollisionShapeComponent*)
// source: libswordigo_v1.4.12.so.c:248714-248771 (impl)
// address: 0x0025669f
void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::Swap
          (BoneControlledCollisionShapeComponent *this,
          BoneControlledCollisionShapeComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
                    // try { // try from 0040e8d4 to 0050e8fb has its CatchHandler @ 0040fdb0
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
                    // try { // try from 0040e8fc to 0050e903 has its CatchHandler @ 00410864
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
                    // try { // try from 0040e904 to 0050e917 has its CatchHandler @ 0041070c
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::BoneControlledCollisionShapeComponent::GetTypeName() const

void __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::GetTypeName
          (BoneControlledCollisionShapeComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 0040e918 to 0050e92b has its CatchHandler @ 004106b8
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0040e92c to 0050e93b has its CatchHandler @ 0041065c
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0040e95c to 0050e963 has its CatchHandler @ 00410850
  __stack_chk_fail();
}



// Caver::Proto::ObjectLinkControllerComponent::ObjectLinkControllerComponent()



