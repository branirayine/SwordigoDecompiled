// Caver::ModelTransformControllerComponent::ModelTransformControllerComponent()
// source: libswordigo_v1.4.12.so.c:71047-71109 (impl)
// address: 0x001d8bdd
void __thiscall
Caver::ModelTransformControllerComponent::ModelTransformControllerComponent
          (ModelTransformControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  ModelTransformControllerComponent *pMVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ModelTransformControllerComponent)0x0;
  pMVar6 = this + 0x48;
  *(undefined8 *)pMVar6 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007ba528;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007ba4e8;
  *(undefined ***)this = &PTR__ModelTransformControllerComponent_007ba3d0;
  *(ModelTransformControllerComponent **)(this + 0x58) = pMVar6;
  *(ModelTransformControllerComponent **)(this + 0x60) = pMVar6;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007b9438;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x88] = (ModelTransformControllerComponent)0x1;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0x3f800000;
  FUN_00666bb8(local_58,"model",auStack_60);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_58,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ModelTransformControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:71731-71769 (impl)
// address: 0x001d923d
void __thiscall
Caver::ModelTransformControllerComponent::ValueForBindedProperty
          (ModelTransformControllerComponent *this,int param_1)

{
  float fVar1;
  
  switch(param_1) {
  case 1:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x8c));
    return;
  case 2:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x90));
    return;
  case 3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x94));
    return;
  case 4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x98));
    return;
  case 5:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x9c));
    return;
  case 6:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xa0));
    return;
  case 7:
    fVar1 = *(float *)(this + 0xa4);
    break;
  case 8:
    fVar1 = *(float *)(this + 0xa8);
    break;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithFloat((BindingValue *)this,fVar1 * 57.295776);
  return;
}


// Caver::ModelTransformControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:71898-71905 (impl)
// address: 0x001d93bb
void Caver::ModelTransformControllerComponent::Prepare(void)

{
  ModelTransformControllerComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::ModelTransformControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:71959-72098 (impl)
// address: 0x001d9431
void __thiscall
Caver::ModelTransformControllerComponent::Update
          (ModelTransformControllerComponent *this,float param_1)

{
  bool bVar1;
  ulong uVar2;
  Matrix4 *pMVar3;
  long lVar4;
  undefined8 *puVar5;
  Matrix4 *pMVar6;
  Matrix4 *pMVar7;
  long lVar8;
  undefined1 uVar9;
  Matrix4 *pMVar10;
  Matrix4 *pMVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_d0;
  float local_c8;
  Matrix4 local_90 [4];
  Matrix4 aMStack_8c [4];
  undefined8 auStack_88 [8];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (ABS(*(float *)(this + 0xa8)) <= 0.0001) {
    if (this[0x88] == (ModelTransformControllerComponent)0x0) goto LAB_003283a4;
    lVar8 = *(long *)(this + 0x80);
  }
  else {
    this[0x88] = (ModelTransformControllerComponent)0x1;
    *(float *)(this + 0xa4) = *(float *)(this + 0xa8) * param_1 + *(float *)(this + 0xa4);
    lVar8 = *(long *)(this + 0x80);
  }
  if ((lVar8 == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_003283a4;
  this[0x88] = (ModelTransformControllerComponent)0x0;
  auStack_88[4] = Matrix4::identityMatrix._40_8_;
  auStack_88[3] = Matrix4::identityMatrix._32_8_;
  auStack_88[6] = Matrix4::identityMatrix._56_8_;
  auStack_88[5] = Matrix4::identityMatrix._48_8_;
  auStack_88[0] = Matrix4::identityMatrix._8_8_;
  _local_90 = Matrix4::identityMatrix._0_8_;
  auStack_88[2] = Matrix4::identityMatrix._24_8_;
  auStack_88[1] = Matrix4::identityMatrix._16_8_;
  pMVar6 = (Matrix4 *)Vector3::IsClose((Vector3 *)(this + 0x8c),(Vector3 *)&Vector3Zero,0.0001);
  pMVar7 = pMVar6;
  if (((ulong)pMVar6 & 1) == 0) {
    pMVar7 = (Matrix4 *)Matrix4::PostTranslate(local_90,(Vector3 *)(this + 0x8c));
  }
  bVar1 = 0.0001 < ABS(*(float *)(this + 0xa4));
  if (bVar1) {
    Matrix4::RotationAxis
              (pMVar7,*(float *)(this + 0xa4),*(float *)(this + 0x98),*(float *)(this + 0x9c),
               *(float *)(this + 0xa0));
    C_Matrix4Mul((float *)local_90,(float *)&local_d0,(float *)local_90);
  }
  if (((ulong)pMVar6 & 1) == 0) {
    local_d0 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0x8c) >> 0x20),
                        -(float)*(undefined8 *)(this + 0x8c));
    local_c8 = -*(float *)(this + 0x94);
    Matrix4::PostTranslate(local_90,(Vector3 *)&local_d0);
  }
  lVar8 = *(long *)(this + 0x80);
  if (lVar8 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar8 = *(long *)(this + 0x80);
    if (!bVar1) goto LAB_003282c4;
LAB_003282e0:
    pMVar7 = (Matrix4 *)(lVar8 + 0x118);
    pMVar6 = (Matrix4 *)(lVar8 + 0xdc);
    pMVar10 = pMVar7;
    if (pMVar7 <= pMVar6) {
      pMVar10 = pMVar6;
    }
    uVar2 = ((ulong)(pMVar10 + (-0xd9 - lVar8)) >> 2) + 1;
    pMVar10 = (Matrix4 *)(lVar8 + 0xd8);
    pMVar11 = local_90;
    if (uVar2 < 8) {
LAB_0032838c:
      do {
        pMVar6 = pMVar10 + 4;
        *(undefined4 *)pMVar10 = *(undefined4 *)pMVar11;
        pMVar10 = pMVar6;
        pMVar11 = pMVar11 + 4;
      } while (pMVar6 < pMVar7);
    }
    else {
      pMVar3 = pMVar7;
      if (pMVar7 <= pMVar6) {
        pMVar3 = pMVar6;
      }
      if ((pMVar10 < local_90 + ((ulong)(pMVar3 + (-0xd9 - lVar8)) & 0xfffffffffffffffc) + 4) &&
         (local_90 <
          (Matrix4 *)(lVar8 + ((ulong)(pMVar3 + (-0xd9 - lVar8) + 0xdc) & 0xfffffffffffffffc))))
      goto LAB_0032838c;
      uVar12 = uVar2 & 0x7ffffffffffffff8;
      puVar13 = (undefined8 *)(lVar8 + 0xe8);
      puVar14 = auStack_88 + 1;
      uVar15 = uVar12;
      do {
        puVar5 = puVar14 + -1;
        uVar16 = puVar14[-2];
        uVar18 = puVar14[1];
        uVar17 = *puVar14;
        uVar15 = uVar15 - 8;
        puVar14 = puVar14 + 4;
        puVar13[-1] = *puVar5;
        puVar13[-2] = uVar16;
        puVar13[1] = uVar18;
        *puVar13 = uVar17;
        puVar13 = puVar13 + 4;
      } while (uVar15 != 0);
      pMVar10 = (Matrix4 *)(lVar8 + uVar12 * 4 + 0xd8);
      pMVar11 = local_90 + uVar12 * 4;
      if (uVar2 != uVar12) goto LAB_0032838c;
    }
    uVar9 = 1;
  }
  else {
    if (bVar1) goto LAB_003282e0;
LAB_003282c4:
    uVar9 = 0;
  }
  *(undefined1 *)(lVar8 + 0x118) = uVar9;
LAB_003283a4:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ModelTransformControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:72347-72351 (impl)
undefined8 Caver::ModelTransformControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ModelTransformControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:72357-72363 (impl)
bool __thiscall
Caver::ModelTransformControllerComponent::ImplementsInterface
          (ModelTransformControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ModelTransformControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:72369-72377 (impl)
void __thiscall
Caver::ModelTransformControllerComponent::RegisterInterfaces
          (ModelTransformControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ModelTransformControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:72435-72439 (impl)
code * Caver::ModelTransformControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::ModelTransformControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98844-98852 (impl)
ModelTransformControllerComponent * Caver::ModelTransformControllerComponent::Create(void)

{
  ModelTransformControllerComponent *this;
  
  this = operator_new(0xb0);
  ModelTransformControllerComponent(this);
  return this;
}


// Caver::Proto::ModelTransformControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230122-230134 (impl)
// address: 0x00249ba5
void __thiscall
Caver::Proto::ModelTransformControllerComponent::InitAsDefaultInstance
          (ModelTransformControllerComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::ModelTransformControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230140-230147 (impl)
// address: 0x00249bb9
long Caver::Proto::ModelTransformControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ModelTransformControllerComponent::ModelTransformControllerComponent()
// source: libswordigo_v1.4.12.so.c:240041-240053 (impl)
// address: 0x0025071d
void __thiscall
Caver::Proto::ModelTransformControllerComponent::ModelTransformControllerComponent
          (ModelTransformControllerComponent *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__ModelTransformControllerComponent_007c7740;
  return;
}


// Caver::Proto::ModelTransformControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:240059-240069 (impl)
// address: 0x00250741
void __thiscall
Caver::Proto::ModelTransformControllerComponent::SharedCtor(ModelTransformControllerComponent *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ModelTransformControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:240222-240239 (impl)
// address: 0x00250909
void __thiscall
Caver::Proto::ModelTransformControllerComponent::SharedDtor(ModelTransformControllerComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // catch() { ... } // from try @ 00405304 with catch @ 0040546c
                    // WARNING: Could not recover jumptable at 0x00405470. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x18) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::ModelTransformControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:240300-240322 (impl)
// address: 0x0025098d
void __thiscall
Caver::Proto::ModelTransformControllerComponent::Clear(ModelTransformControllerComponent *this)

{
  ModelTransformControllerComponent MVar1;
  uint uVar2;
  
  MVar1 = this[0x28];
  uVar2 = (uint)(byte)MVar1;
  if (MVar1 != (ModelTransformControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)MVar1 >> 1 & 1) != 0) && (*(Vector3 **)(this + 0x10) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x28);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(Vector3 **)(this + 0x18) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x18));
    }
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ModelTransformControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:240328-240515 (impl)
// address: 0x002509c1
void __thiscall
Caver::Proto::ModelTransformControllerComponent::MergePartialFromCodedStream
          (ModelTransformControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  Vector3 *pVVar11;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_004055e0:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_00405620;
LAB_00405950:
      uVar7 = 1;
      goto LAB_00405954;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_00405950;
LAB_00405620:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar8 & 7) == 0) {
        pbVar1 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if ((pbVar1 < pbVar9) && (-1 < (char)*pbVar1)) {
          pbVar10 = pbVar1 + 1;
          local_4c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar8 & 1) == 0) goto LAB_00405948;
                    // try { // try from 004056dc to 005056f7 has its CatchHandler @ 004057bc
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_4c;
        uVar5 = *(uint *)(this + 0x28) | 1;
        *(uint *)(this + 0x28) = uVar5;
                    // try { // try from 004056f8 to 0050570b has its CatchHandler @ 00405748
        if ((pbVar10 < pbVar9) && (*pbVar10 == 0x12)) {
                    // try { // try from 0040570c to 005057bf has its CatchHandler @ 00405698
          *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00405710:
          pVVar11 = *(Vector3 **)(this + 0x10);
          *(uint *)(this + 0x28) = uVar5 | 2;
          if (pVVar11 == (Vector3 *)0x0) {
            pVVar11 = operator_new(0x20);
            Vector3::Vector3(pVVar11);
            *(Vector3 **)(this + 0x10) = pVVar11;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // catch() { ... } // from try @ 004056f8 with catch @ 00405748
            local_4c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar8 & 1) == 0) goto LAB_00405948;
          }
          iVar6 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar6 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00405948;
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar8 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00405948;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    // catch() { ... } // from try @ 004056dc with catch @ 004057bc
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004057e4:
            pVVar11 = *(Vector3 **)(this + 0x18);
            *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
            if (pVVar11 == (Vector3 *)0x0) {
              pVVar11 = operator_new(0x20);
              Vector3::Vector3(pVVar11);
              *(Vector3 **)(this + 0x18) = pVVar11;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_4c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar8 & 1) == 0) goto LAB_00405948;
            }
            iVar6 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00405948;
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
            uVar8 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00405948;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004058bc:
              uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar8 & 1) == 0) goto LAB_00405948;
              *(uint *)(this + 0x20) = local_4c;
              *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
              pcVar2 = *(char **)(param_1 + 8);
              if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '-')) {
                *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_00405900:
                uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_4c);
                if ((uVar8 & 1) == 0) goto LAB_00405948;
                *(uint *)(this + 0x24) = local_4c;
                *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 0x10;
                if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                   (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar7 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_00405954;
                }
              }
            }
          }
        }
        goto LAB_004055e0;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x28);
        goto LAB_00405710;
      }
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_004057e4;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_004058bc;
      break;
    case 5:
      if ((uVar5 & 7) == 5) goto LAB_00405900;
    }
    if ((uVar5 & 7) == 4) goto LAB_00405950;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_00405948:
      uVar7 = 0;
LAB_00405954:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::ModelTransformControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ModelTransformControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:240516-240558 (impl)
// const

void __thiscall
Caver::Proto::ModelTransformControllerComponent::SerializeWithCachedSizes
          (ModelTransformControllerComponent *this,CodedOutputStream *param_1)

{
  ModelTransformControllerComponent *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pMVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x24),param_1);
    return;
  }
  return;
}


// Caver::Proto::ModelTransformControllerComponent::Swap(Caver::Proto::ModelTransformControllerComponent*)
// source: libswordigo_v1.4.12.so.c:240690-240719 (impl)
// address: 0x00250dff
void __thiscall
Caver::Proto::ModelTransformControllerComponent::Swap
          (ModelTransformControllerComponent *this,ModelTransformControllerComponent *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x24);
    *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


