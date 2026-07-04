// Caver::WaterMeshComponent::Create()
// source: libswordigo_v1.4.12.so.c:98718-98726 (impl)
WaterMeshComponent * Caver::WaterMeshComponent::Create(void)

{
  WaterMeshComponent *this;
  
  this = operator_new(0x158);
  WaterMeshComponent(this);
  return this;
}


// Caver::WaterMeshComponent::WaterMeshComponent()
// source: libswordigo_v1.4.12.so.c:186065-186168 (impl)
// address: 0x002271a9
void __thiscall Caver::WaterMeshComponent::WaterMeshComponent(WaterMeshComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  WaterMeshComponent *pWVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (WaterMeshComponent)0x0;
  pWVar5 = this + 0x48;
  *(undefined8 *)pWVar5 = 0;
  *(WaterMeshComponent **)(this + 0x58) = pWVar5;
  *(WaterMeshComponent **)(this + 0x60) = pWVar5;
  *(undefined ***)this = &PTR__WaterMeshComponent_007c4f20;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c5078;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c5038;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bedf8;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0x98) = &PTR_Interface_007c3cd8;
  auVar8 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  uVar9 = auVar8._8_8_;
  *(undefined8 *)(this + 0xb8) = uVar9;
  uVar7 = auVar8._0_8_;
  *(undefined8 *)(this + 0xb0) = uVar7;
  *(undefined8 *)(this + 200) = uVar9;
  *(undefined8 *)(this + 0xc0) = uVar7;
  *(undefined8 *)(this + 0xd8) = uVar9;
  *(undefined8 *)(this + 0xd0) = uVar7;
  VertexArrayObject::VertexArrayObject((VertexArrayObject *)(this + 0xe0));
  this[0x128] = (WaterMeshComponent)0x0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  this[0x140] = (WaterMeshComponent)0x0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined8 *)(this + 0x14c) = 0;
  *(undefined8 *)(this + 0x144) = 0;
  FUN_00666bb8(local_78,"boundsShape",auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // WARNING: Read-only address (ram,0x006847d0) is written
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"textureMapping",auStack_80);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_78,(ComponentOutletBase *)(this + 0x98),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // WARNING: Read-only address (ram,0x006847d0) is written
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  auVar8 = _DAT_006847d0;
  *(long *)(this + 0x90) = DAT_006847d0._8_8_;
  *(long *)(this + 0x88) = auVar8._0_8_;
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::WaterMeshComponent::InitWithComponent(Caver::WaterMeshComponent const*)
// source: libswordigo_v1.4.12.so.c:186174-186191 (impl)
// address: 0x00227375
void __thiscall
Caver::WaterMeshComponent::InitWithComponent(WaterMeshComponent *this,WaterMeshComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  uVar1 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(this + 0xb0) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(this + 0xc0) = uVar1;
  return;
}


// Caver::WaterMeshComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:186480-186494 (impl)
// address: 0x00227665
void __thiscall
Caver::WaterMeshComponent::ValueForBindedProperty(WaterMeshComponent *this,int param_1)

{
  if (param_1 == 3) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xc0),(FloatColor *)0x3);
    return;
  }
  if (param_1 == 2) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xb0),(FloatColor *)0x2);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::WaterMeshComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:186520-186553 (impl)
// address: 0x00227695
void __thiscall
Caver::WaterMeshComponent::SetValueForBindedProperty
          (WaterMeshComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 3) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 200) = uStack_40;
    *(undefined8 *)(this + 0xc0) = local_48;
  }
  else if (param_1 == 2) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xb8) = uStack_40;
    *(undefined8 *)(this + 0xb0) = local_48;
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    if (param_1 == 1) {
      CreateMesh(this);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WaterMeshComponent::CreateMesh()
// source: libswordigo_v1.4.12.so.c:186559-186696 (impl)
// address: 0x00227725
void __thiscall Caver::WaterMeshComponent::CreateMesh(WaterMeshComponent *this)

{
  VertexArrayObject *this_00;
  long lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  short *psVar12;
  short sVar13;
  ulong uVar14;
  Vector3 *pVVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_60;
  
  lVar5 = tpidr_el0;
  lVar8 = *(long *)(lVar5 + 0x28);
  this_00 = (VertexArrayObject *)(this + 0xe0);
  this[0x128] = (WaterMeshComponent)0x1;
  VertexArrayObject::Reset(this_00);
  iVar6 = (int)(*(float *)(this + 0x90) / 20.0);
  *(int *)(this + 0x144) = iVar6;
  *(int *)(this + 0x150) = iVar6 << 1;
  *(int *)(this + 0x14c) = iVar6 << 1;
  *(float *)(this + 0x148) = *(float *)(this + 0x90) / (float)iVar6;
  VertexArrayObject::CreateVertexBuffer(this_00,iVar6 * 0x80 + 0x80);
  *(undefined8 *)(this + 0x130) = *(undefined8 *)(this + 0xe8);
  VertexArrayObject::CreateIndexBuffer
            (this_00,0x1403,(*(int *)(this + 0x14c) + *(int *)(this + 0x150)) * 3);
  *(undefined8 *)(this + 0x138) = *(undefined8 *)(this + 0xf8);
  VertexArrayObject::AddArray(this_00,0x8074,3,0x1406,0x20,*(undefined8 *)(this + 0x130));
  if ((*(long *)(this + 0xa8) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x98),(Component *)this),
     *(long *)(this + 0xa8) == 0)) {
    pVVar15 = (Vector3 *)0x0;
    uVar7 = *(uint *)(this + 0x144);
  }
  else {
    VertexArrayObject::AddArray(this_00,0x8078,2,0x1406,0x20,*(long *)(this + 0x130) + 0x18);
    lVar9 = *(long *)(this + 0xa8);
    if (lVar9 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x98),(Component *)this);
      lVar9 = *(long *)(this + 0xa8);
    }
    pVVar15 = (Vector3 *)(lVar9 + 0x78);
    uVar7 = *(uint *)(this + 0x144);
  }
  if (-1 < (int)uVar7) {
    fVar19 = *(float *)(this + 0x88);
    lVar10 = *(long *)(this + 0x130);
    lVar9 = -1;
    lVar16 = 0x78;
    do {
      fVar17 = *(float *)(this + 0x8c);
      fVar18 = *(float *)(this + 0x94);
      lVar1 = lVar10 + lVar16;
      *(undefined4 *)(lVar1 + -0x70) = 0x42200000;
      *(undefined4 *)(lVar1 + -0x50) = 0x42200000;
      fVar18 = fVar17 + fVar18;
      *(undefined4 *)(lVar1 + -0x30) = 0x42200000;
      *(float *)(lVar1 + -0x78) = fVar19;
      *(float *)(lVar1 + -0x74) = fVar17;
      *(float *)(lVar1 + -0x58) = fVar19;
      *(float *)(lVar1 + -0x54) = fVar18;
      *(float *)(lVar1 + -0x38) = fVar19;
      *(float *)(lVar1 + -0x34) = fVar18;
      *(float *)(lVar1 + -0x18) = fVar19;
      *(float *)(lVar1 + -0x14) = fVar18;
      *(undefined4 *)(lVar1 + -0x10) = 0xc1a00000;
      if (pVVar15 != (Vector3 *)0x0) {
        TextureMapping::TexCoordForPosition(pVVar15);
        *(undefined8 *)(*(long *)(this + 0x130) + lVar16 + -0x60) = local_60;
        TextureMapping::TexCoordForPosition(pVVar15);
        *(undefined8 *)(*(long *)(this + 0x130) + lVar16 + -0x40) = local_60;
        TextureMapping::TexCoordForPosition(pVVar15);
        *(undefined8 *)(*(long *)(this + 0x130) + lVar16 + -0x20) = local_60;
        TextureMapping::TexCoordForPosition(pVVar15);
        lVar10 = *(long *)(this + 0x130);
        *(undefined8 *)(lVar10 + lVar16) = local_60;
        uVar7 = *(uint *)(this + 0x144);
      }
      lVar9 = lVar9 + 1;
      lVar16 = lVar16 + 0x80;
      fVar19 = fVar19 + *(float *)(this + 0x148);
    } while (lVar9 < (int)uVar7);
    if (0 < (int)uVar7) {
      uVar11 = (ulong)uVar7;
      sVar13 = 4;
      psVar12 = (short *)(*(long *)(this + 0x138) + 6);
      uVar14 = uVar11;
      do {
        sVar3 = sVar13 + -4;
        sVar4 = sVar13 + -3;
        sVar2 = sVar13 + 1;
        psVar12[-1] = sVar13;
        *psVar12 = sVar13;
        sVar13 = sVar13 + 4;
        uVar14 = uVar14 - 1;
        psVar12[-3] = sVar4;
        psVar12[-2] = sVar3;
        psVar12[1] = sVar2;
        psVar12[2] = sVar4;
        psVar12 = psVar12 + 6;
      } while (uVar14 != 0);
      if (0 < (int)uVar7) {
        lVar9 = *(long *)(this + 0x138);
        sVar13 = 7;
        iVar6 = *(int *)(this + 0x14c) * 3 + 5;
        do {
          *(short *)(lVar9 + (long)(iVar6 + -5) * 2) = sVar13 + -4;
          *(short *)(lVar9 + (long)(iVar6 + -4) * 2) = sVar13 + -5;
          *(short *)(lVar9 + (long)(iVar6 + -3) * 2) = sVar13 + -1;
          uVar11 = uVar11 - 1;
          *(short *)(lVar9 + (long)(iVar6 + -2) * 2) = sVar13 + -1;
          *(short *)(lVar9 + (long)(iVar6 + -1) * 2) = sVar13;
          *(short *)(lVar9 + (long)iVar6 * 2) = sVar13 + -4;
          iVar6 = iVar6 + 6;
          sVar13 = sVar13 + 4;
        } while (uVar11 != 0);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == lVar8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WaterMeshComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:186742-186746 (impl)
// address: 0x002279ef
int Caver::WaterMeshComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::WaterMeshComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:186762-186769 (impl)
// address: 0x002279f3
void Caver::WaterMeshComponent::Prepare(void)

{
  WaterMeshComponent *in_x0;
  
  UpdateBounds(in_x0);
  return;
}


// Caver::WaterMeshComponent::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:186775-186808 (impl)
// address: 0x002279f9
void __thiscall Caver::WaterMeshComponent::UpdateBounds(WaterMeshComponent *this)

{
  long lVar1;
  long lVar2;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0x80) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) != 0)) {
    Shape::Bounds();
    if ((0.0001 < ABS(local_38 - *(float *)(this + 0x88))) ||
       (((0.0001 < ABS(fStack_34 - *(float *)(this + 0x8c)) ||
         (0.0001 < ABS(fStack_30 - *(float *)(this + 0x90)))) ||
        (0.0001 < ABS(fStack_2c - *(float *)(this + 0x94)))))) {
      *(ulong *)(this + 0x90) = CONCAT44(fStack_2c,fStack_30);
      *(ulong *)(this + 0x88) = CONCAT44(fStack_34,local_38);
      Component::UpdateObjectBounds((Component *)this);
      VertexArrayObject::Reset((VertexArrayObject *)(this + 0xe0));
      this[0x128] = (WaterMeshComponent)0x0;
      this[0x140] = (WaterMeshComponent)0x1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WaterMeshComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:186814-186825 (impl)
// address: 0x00227ae5
void __thiscall Caver::WaterMeshComponent::Update(WaterMeshComponent *this,float param_1)

{
  if ((*(long *)(this + 0x80) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) != 0)) {
    *(float *)(this + 0x154) = *(float *)(this + 0x154) + param_1;
    UpdateBounds(this);
    this[0x140] = (WaterMeshComponent)0x1;
  }
  return;
}


// Caver::WaterMeshComponent::UpdateMesh()
// source: libswordigo_v1.4.12.so.c:186986-187034 (impl)
// address: 0x00227d21
void __thiscall Caver::WaterMeshComponent::UpdateMesh(WaterMeshComponent *this)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  this[0x140] = (WaterMeshComponent)0x0;
  if (-1 < *(int *)(this + 0x144)) {
    fVar12 = *(float *)(this + 0x88);
    lVar2 = -1;
    uVar4 = 3;
    do {
      fVar8 = *(float *)(this + 0x8c);
      fVar11 = *(float *)(this + 0x94);
      fVar9 = sinf((fVar12 / 160.0 + *(float *)(this + 0x154) * 0.2) * 6.2831855);
      fVar10 = sinf((fVar12 / 320.0 + *(float *)(this + 0x154) * 0.6) * 6.2831855);
      lVar1 = *(long *)(this + 0x130);
      iVar3 = (int)uVar4;
      uVar6 = -(ulong)(iVar3 - 2U >> 0x1f) & 0xffffffe000000000 | (ulong)(iVar3 - 2U) << 5;
      fVar8 = fVar8 + fVar11 + fVar9 * 6.0 + fVar10 * 6.0;
      uVar7 = -(ulong)(iVar3 - 1U >> 0x1f) & 0xffffffe000000000 | (ulong)(iVar3 - 1U) << 5;
      uVar5 = -(uVar4 >> 0x1f) & 0xffffffe000000000 | uVar4 << 5;
      *(float *)(lVar1 + uVar6 + 4) = fVar8;
      *(float *)(lVar1 + uVar7 + 4) = fVar8;
      *(float *)(lVar1 + uVar5 + 4) = fVar8;
      lVar2 = lVar2 + 1;
      fVar9 = *(float *)(lVar1 + (long)(iVar3 + -3) * 0x20 + 0x18);
      fVar8 = sinf(((float)(int)lVar2 / 20.0 + *(float *)(this + 0x154) * 0.5) * 6.2831855);
      lVar1 = *(long *)(this + 0x130);
      fVar9 = fVar9 + fVar8 * 0.2;
      uVar4 = (ulong)(iVar3 + 4);
      *(float *)(lVar1 + uVar6 + 0x18) = fVar9;
      *(float *)(lVar1 + uVar7 + 0x18) = fVar9;
      *(float *)(lVar1 + uVar5 + 0x18) = fVar9;
      fVar12 = fVar12 + *(float *)(this + 0x148);
    } while (lVar2 < *(int *)(this + 0x144));
  }
  return;
}


// Caver::WaterMeshComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:187107-187111 (impl)
undefined8 Caver::WaterMeshComponent::ShouldSave(void)

{
  return 1;
}


// Caver::WaterMeshComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:187117-187122 (impl)
bool __thiscall
Caver::WaterMeshComponent::ImplementsInterface(WaterMeshComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::WaterMeshComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:187128-187135 (impl)
void __thiscall
Caver::WaterMeshComponent::RegisterInterfaces(WaterMeshComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::WaterMeshComponent::Interface()
// source: libswordigo_v1.4.12.so.c:187218-187222 (impl)
code * Caver::WaterMeshComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::WaterMeshComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230263-230273 (impl)
// address: 0x00249cd1
void __thiscall Caver::Proto::WaterMeshComponent::InitAsDefaultInstance(WaterMeshComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::WaterMeshComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230279-230286 (impl)
// address: 0x00249ce5
long Caver::Proto::WaterMeshComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::WaterMeshComponent::WaterMeshComponent()
// source: libswordigo_v1.4.12.so.c:244333-244343 (impl)
// address: 0x00253841
void __thiscall Caver::Proto::WaterMeshComponent::WaterMeshComponent(WaterMeshComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__WaterMeshComponent_007c7998;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::WaterMeshComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:244349-244358 (impl)
// address: 0x00253865
void __thiscall Caver::Proto::WaterMeshComponent::SharedCtor(WaterMeshComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::WaterMeshComponent::WaterMeshComponent(Caver::Proto::WaterMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:244364-244377 (impl)
// address: 0x00253875
void __thiscall
Caver::Proto::WaterMeshComponent::WaterMeshComponent
          (WaterMeshComponent *this,WaterMeshComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__WaterMeshComponent_007c7998;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::WaterMeshComponent::MergeFrom(Caver::Proto::WaterMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:244383-244466 (impl)
// address: 0x002538b5
void __thiscall
Caver::Proto::WaterMeshComponent::MergeFrom(WaterMeshComponent *this,WaterMeshComponent *param_1)

{
  WaterMeshComponent *pWVar1;
  undefined4 uVar2;
  WaterMeshComponent WVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *pFVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x16f7);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    WVar3 = param_1[0x28];
  }
  else {
    WVar3 = param_1[0x28];
  }
  if (WVar3 == (WaterMeshComponent)0x0) goto LAB_0040a178;
  uVar6 = (uint)(byte)WVar3;
  if (((byte)WVar3 & 1) == 0) {
    if (((byte)WVar3 >> 1 & 1) != 0) {
LAB_0040a0bc:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0040a0bc;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    pFVar7 = *(FloatColor **)(this + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    if (pFVar7 == (FloatColor *)0x0) {
      pFVar7 = operator_new(0x20);
      FloatColor::FloatColor(pFVar7);
      *(FloatColor **)(this + 0x18) = pFVar7;
    }
    pWVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pWVar1 = param_1;
    }
    FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pWVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pFVar7 = *(FloatColor **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
    if (pFVar7 == (FloatColor *)0x0) {
      pFVar7 = operator_new(0x20);
      FloatColor::FloatColor(pFVar7);
      *(FloatColor **)(this + 0x20) = pFVar7;
    }
    pWVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pWVar1 = param_1;
    }
    FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pWVar1 + 0x20));
  }
LAB_0040a178:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::WaterMeshComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:244492-244507 (impl)
// address: 0x00253a19
void __thiscall Caver::Proto::WaterMeshComponent::SharedDtor(WaterMeshComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0040a2a4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x20) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::WaterMeshComponent::Clear()
// source: libswordigo_v1.4.12.so.c:244565-244586 (impl)
// address: 0x00253a9d
void __thiscall Caver::Proto::WaterMeshComponent::Clear(WaterMeshComponent *this)

{
  WaterMeshComponent WVar1;
  uint uVar2;
  
  WVar1 = this[0x28];
  uVar2 = (uint)(byte)WVar1;
  if (WVar1 != (WaterMeshComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)WVar1 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x28);
    }
    if (((uVar2 >> 3 & 1) != 0) && (*(FloatColor **)(this + 0x20) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::WaterMeshComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:244592-244777 (impl)
// address: 0x00253ad1
void __thiscall
Caver::Proto::WaterMeshComponent::MergePartialFromCodedStream
          (WaterMeshComponent *this,CodedInputStream *param_1)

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
  FloatColor *pFVar11;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_0040a410:
  pbVar9 = *(byte **)(param_1 + 8);
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar9, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_0040a754;
LAB_0040a450:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 <= pbVar10) || ((char)*pbVar10 < '\0')) {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) != 0) {
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
            goto LAB_0040a524;
          }
          goto LAB_0040a74c;
        }
        pbVar9 = pbVar10 + 1;
        local_4c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar9;
LAB_0040a524:
        *(uint *)(this + 0xc) = local_4c;
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
        if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(param_1 + 8) = pbVar9;
          if (pbVar9 < pbVar8) goto LAB_0040a4d4;
          goto LAB_0040a558;
        }
        goto LAB_0040a410;
      }
      break;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) {
LAB_0040a4d4:
          if ((char)*pbVar9 < '\0') goto LAB_0040a558;
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_0040a558:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_0040a74c;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_4c;
        uVar4 = *(uint *)(this + 0x28) | 2;
        *(uint *)(this + 0x28) = uVar4;
        if ((pbVar8 <= pbVar10) || (*pbVar10 != 0x1a)) goto LAB_0040a410;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_0040a59c:
        pFVar11 = *(FloatColor **)(this + 0x18);
        *(uint *)(this + 0x28) = uVar4 | 4;
        if (pFVar11 == (FloatColor *)0x0) {
          pFVar11 = operator_new(0x20);
          FloatColor::FloatColor(pFVar11);
          *(FloatColor **)(this + 0x18) = pFVar11;
        }
        pbVar9 = *(byte **)(param_1 + 8);
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_0040a74c;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = FloatColor::MergePartialFromCodedStream(pFVar11,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040a74c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_0040a670;
          }
          goto LAB_0040a410;
        }
        goto LAB_0040a74c;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x28);
        goto LAB_0040a59c;
      }
      break;
    case 4:
      if ((uVar4 & 7) != 2) break;
LAB_0040a670:
      pFVar11 = *(FloatColor **)(this + 0x20);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
      if (pFVar11 == (FloatColor *)0x0) {
        pFVar11 = operator_new(0x20);
        FloatColor::FloatColor(pFVar11);
        *(FloatColor **)(this + 0x20) = pFVar11;
      }
      pbVar9 = *(byte **)(param_1 + 8);
      if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
        local_4c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar9 + 1;
      }
      else {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_0040a74c;
      }
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040a74c;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar7 = FloatColor::MergePartialFromCodedStream(pFVar11,param_1);
      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040a74c;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0040a758:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_0040a410;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_0040a410;
LAB_0040a74c:
      uVar6 = 0;
      goto LAB_0040a758;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_0040a450;
  }
LAB_0040a754:
  uVar6 = 1;
  goto LAB_0040a758;
}


// Caver::Proto::WaterMeshComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:244782-244820 (impl)
// const

void __thiscall
Caver::Proto::WaterMeshComponent::SerializeWithCachedSizes
          (WaterMeshComponent *this,CodedOutputStream *param_1)

{
  WaterMeshComponent *pWVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pWVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pWVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pWVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
  pWVar1 = default_instance_;
  if (*(long *)(this + 0x20) != 0) {
    pWVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (4,*(MessageLite **)(pWVar1 + 0x20),param_1);
  return;
}


// Caver::Proto::WaterMeshComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:244915-244922 (impl)
// address: 0x00253ea5
void Caver::Proto::WaterMeshComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  WaterMeshComponent *in_x1;
  
  MergeFrom((WaterMeshComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::WaterMeshComponent::CopyFrom(Caver::Proto::WaterMeshComponent const&)
// source: libswordigo_v1.4.12.so.c:244928-244938 (impl)
// address: 0x00253ea9
void __thiscall
Caver::Proto::WaterMeshComponent::CopyFrom(WaterMeshComponent *this,WaterMeshComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::WaterMeshComponent::Swap(Caver::Proto::WaterMeshComponent*)
// source: libswordigo_v1.4.12.so.c:244954-244982 (impl)
// address: 0x00253ecf
void __thiscall
Caver::Proto::WaterMeshComponent::Swap(WaterMeshComponent *this,WaterMeshComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


