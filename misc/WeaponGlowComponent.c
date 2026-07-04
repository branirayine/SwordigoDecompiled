// Caver::WeaponGlowComponent::Create()
// source: libswordigo_v1.4.12.so.c:99100-99108 (impl)
WeaponGlowComponent * Caver::WeaponGlowComponent::Create(void)

{
  WeaponGlowComponent *this;
  
  this = operator_new(0xf8);
  WeaponGlowComponent(this);
  return this;
}


// Caver::WeaponGlowComponent::Interface()
// source: libswordigo_v1.4.12.so.c:189846-189850 (impl)
code * Caver::WeaponGlowComponent::Interface(void)

{
  return Interface;
}


// Caver::WeaponGlowComponent::WeaponGlowComponent()
// source: libswordigo_v1.4.12.so.c:192003-192058 (impl)
// address: 0x0022b80d
void __thiscall Caver::WeaponGlowComponent::WeaponGlowComponent(WeaponGlowComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GlowComponent::GlowComponent((GlowComponent *)this);
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c57a8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c5768;
  *(undefined ***)this = &PTR__WeaponGlowComponent_007c5640;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007c0268;
  *(undefined8 *)(this + 0xac) = 0x3f000000;
  *(undefined8 *)(this + 0xa4) = 0x3f0000003f000000;
  *(undefined4 *)(this + 0xb4) = 0xffffff;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xa0] = (WeaponGlowComponent)0x0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xec) = 0x428200003f800000;
  *(undefined4 *)(this + 0xf4) = 0x41700000;
  FUN_00666bb8(local_58,"particleEmitter",auStack_60);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_58,(ComponentOutletBase *)(this + 0x88),true);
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


// Caver::WeaponGlowComponent::InitWithComponent(Caver::WeaponGlowComponent const*)
// source: libswordigo_v1.4.12.so.c:192064-192079 (impl)
// address: 0x0022b949
void __thiscall
Caver::WeaponGlowComponent::InitWithComponent
          (WeaponGlowComponent *this,WeaponGlowComponent *param_1)

{
  undefined8 uVar1;
  
  GlowComponent::InitWithComponent((GlowComponent *)this,(GlowComponent *)param_1);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  uVar1 = *(undefined8 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0xac) = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  return;
}


// Caver::WeaponGlowComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:192433-192477 (impl)
// address: 0x0022bcf1
void __thiscall
Caver::WeaponGlowComponent::ValueForBindedProperty(WeaponGlowComponent *this,int param_1)

{
  long lVar1;
  WeaponGlowComponent *this_00;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0x67) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0xf4));
  }
  else {
    if (param_1 == 0x66) {
      local_38 = (float)NEON_ucvtf((uint)(byte)this[0xb4]);
      fStack_34 = (float)NEON_ucvtf((uint)(byte)this[0xb5]);
      local_30 = (float)NEON_ucvtf((uint)(byte)this[0xb6]);
      fStack_2c = (float)NEON_ucvtf((uint)(byte)this[0xb7]);
      local_38 = local_38 / 255.0;
      fStack_34 = fStack_34 / 255.0;
      local_30 = local_30 / 255.0;
      fStack_2c = fStack_2c / 255.0;
      this_00 = (WeaponGlowComponent *)&local_38;
    }
    else {
      if (param_1 != 0x65) {
        GlowComponent::ValueForBindedProperty((int)this);
        goto LAB_003cb1d4;
      }
      this_00 = this + 0xa4;
    }
    BindingValue::ValueWithFloatColor((BindingValue *)this_00,(FloatColor *)(ulong)(uint)param_1);
  }
LAB_003cb1d4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponGlowComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:192495-192534 (impl)
// address: 0x0022bdc5
void __thiscall
Caver::WeaponGlowComponent::SetValueForBindedProperty
          (WeaponGlowComponent *this,int param_1,BindingValue *param_2)

{
  undefined4 uVar1;
  long lVar2;
  FloatColor *extraout_x1;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0x67) {
    uVar1 = **(undefined4 **)(param_2 + 8);
    this[0x70] = (WeaponGlowComponent)0x1;
    this[0xa0] = (WeaponGlowComponent)0x1;
    *(undefined4 *)(this + 0xf4) = uVar1;
  }
  else if (param_1 == 0x66) {
    BindingValue::FloatColorValue();
    Color::FromFloatColor((Color *)&local_38,extraout_x1);
    *(undefined4 *)(this + 0xb4) = local_3c;
  }
  else if (param_1 == 0x65) {
    BindingValue::FloatColorValue();
    *(undefined8 *)(this + 0xac) = uStack_30;
    *(undefined8 *)(this + 0xa4) = local_38;
  }
  else {
    GlowComponent::SetValueForBindedProperty((GlowComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponGlowComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:192609-192640 (impl)
// address: 0x0022be75
void __thiscall Caver::WeaponGlowComponent::Prepare(WeaponGlowComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)TransformComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xd8);
  *(long *)(this + 0xd8) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ModelComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xe0);
  *(long *)(this + 0xe0) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  UpdateParticleEmitter(this);
  return;
}


// Caver::WeaponGlowComponent::SetColor(Caver::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:192784-192797 (impl)
// address: 0x0022c019
void __thiscall Caver::WeaponGlowComponent::SetColor(WeaponGlowComponent *this,FloatColor *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined8 *)param_1;
  this[0x70] = (WeaponGlowComponent)0x1;
  this[0xa0] = (WeaponGlowComponent)0x1;
  *(undefined8 *)(this + 0xac) = uVar2;
  *(undefined8 *)(this + 0xa4) = uVar1;
  return;
}


// Caver::WeaponGlowComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:192803-192813 (impl)
// address: 0x0022c035
float Caver::WeaponGlowComponent::Update(float param_1)

{
  WeaponGlowComponent *in_x0;
  
  if (in_x0[0xa0] != (WeaponGlowComponent)0x0) {
    param_1 = (float)UpdateParticleEmitter(in_x0);
    in_x0[0xa0] = (WeaponGlowComponent)0x0;
  }
  return param_1;
}


// Caver::WeaponGlowComponent::CreateVertexData()
// source: libswordigo_v1.4.12.so.c:192905-192950 (impl)
// address: 0x0022c1a1
void __thiscall Caver::WeaponGlowComponent::CreateVertexData(WeaponGlowComponent *this)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  float fVar4;
  float local_50;
  float local_4c;
  undefined8 local_48;
  float local_40 [2];
  undefined8 local_38;
  float local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40[0] = 3.0;
  local_40[1] = 8.0;
  fVar4 = *(float *)(this + 0xf0) / 50.0;
  local_30 = fVar4 * 50.0;
  local_38 = CONCAT44(fVar4 * 45.0,fVar4 * 35.0);
  local_50 = 3.0;
  local_4c = (*(float *)(this + 0xf4) / 10.0) * 10.0;
  local_48 = CONCAT44((*(float *)(this + 0xf4) / 10.0) * 5.0,local_4c);
  *(undefined4 *)(this + 0xc0) = 0x11;
  pvVar2 = operator_new__(0x110);
  pvVar3 = *(void **)(this + 0xb8);
  *(void **)(this + 0xb8) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  *(undefined4 *)(this + 0xd0) = 0x15;
  pvVar2 = operator_new__(0x3f);
  pvVar3 = *(void **)(this + 200);
  *(void **)(this + 200) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  CreateVertexData(this,1,0,0,4,local_40,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponGlowComponent::SetFace(int, int, int, int)
// source: libswordigo_v1.4.12.so.c:192956-192969 (impl)
// address: 0x0022c285
void __thiscall
Caver::WeaponGlowComponent::SetFace
          (WeaponGlowComponent *this,int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  
  lVar1 = (long)param_1 + (long)param_1 * 2;
  *(char *)(*(long *)(this + 200) + lVar1) = (char)param_2;
  lVar1 = (long)(int)lVar1;
  *(char *)(*(long *)(this + 200) + lVar1 + 1) = (char)param_3;
  *(char *)(*(long *)(this + 200) + lVar1 + 2) = (char)param_4;
  return;
}


// Caver::WeaponGlowComponent::CreateVertexData(int, int, int, int, float*, float*)
// source: libswordigo_v1.4.12.so.c:192975-193104 (impl)
// address: 0x0022c2a1
void __thiscall
Caver::WeaponGlowComponent::CreateVertexData
          (WeaponGlowComponent *this,int param_1,int param_2,int param_3,int param_4,float *param_5,
          float *param_6)

{
  float *pfVar1;
  WeaponGlowComponent *pWVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  int iVar9;
  char cVar10;
  long lVar11;
  WeaponGlowComponent *pWVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_5c;
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  fVar16 = *(float *)(this + 0xec);
  local_70 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x74) >> 0x20) *
                      (float)((ulong)*(undefined8 *)(this + 0xa4) >> 0x20) * fVar16,
                      (float)*(undefined8 *)(this + 0x74) * (float)*(undefined8 *)(this + 0xa4) *
                      fVar16);
  uStack_68 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x7c) >> 0x20) *
                       (float)((ulong)*(undefined8 *)(this + 0xac) >> 0x20) * fVar16,
                       (float)*(undefined8 *)(this + 0x7c) * (float)*(undefined8 *)(this + 0xac) *
                       fVar16);
  Color::FromFloatColor((Color *)&local_70,(FloatColor *)(ulong)(uint)param_1);
  if (0 < param_4) {
    fVar16 = (float)param_1;
    lVar13 = 0;
    uVar14 = 0;
    pWVar12 = this + 0xb8;
    pWVar2 = this + 200;
    lVar15 = (-(ulong)((uint)param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)param_2 << 4) +
             0x20;
    do {
      fVar17 = *(float *)((long)param_6 + lVar13);
      puVar3 = (undefined4 *)(*(long *)pWVar12 + lVar15);
      puVar3[-8] = *(undefined4 *)((long)param_5 + lVar13);
      puVar3[-7] = 0;
      puVar3[-6] = fVar17 * -0.5 * fVar16;
      fVar17 = *(float *)((long)param_6 + lVar13);
      puVar3[-4] = *(undefined4 *)((long)param_5 + lVar13);
      puVar3[-3] = fVar16 * 0.0;
      puVar3[-2] = fVar17 * -0.2 * fVar16;
      fVar17 = *(float *)((long)param_6 + lVar13);
      *puVar3 = *(undefined4 *)((long)param_5 + lVar13);
      puVar3[1] = fVar16 * 0.0;
      puVar3[2] = fVar17 * 0.2 * fVar16;
      fVar17 = *(float *)((long)param_6 + lVar13);
      uVar4 = *(undefined4 *)((long)param_5 + lVar13);
      puVar3[-5] = 0;
      puVar3[4] = uVar4;
      puVar3[5] = 0;
      puVar3[6] = fVar17 * 0.5 * fVar16;
      *(undefined4 *)(*(long *)pWVar12 + lVar15 + -4) = local_5c;
      *(undefined4 *)(*(long *)pWVar12 + lVar15 + 0xc) = local_5c;
      *(undefined4 *)(*(long *)pWVar12 + lVar15 + 0x1c) = 0;
      if ((long)uVar14 < (long)(param_4 + -1)) {
        iVar9 = param_3 * 3;
        cVar6 = (char)param_2 + (char)lVar13;
        lVar11 = (long)iVar9;
        *(char *)(*(long *)pWVar2 + lVar11) = cVar6;
        cVar5 = cVar6 + '\x01';
        *(char *)(*(long *)pWVar2 + lVar11 + 1) = cVar5;
        param_3 = param_3 + 6;
        *(char *)(*(long *)pWVar2 + lVar11 + 2) = cVar6 + '\x04';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 3)) = cVar6 + '\x04';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 4)) = cVar5;
        cVar10 = (char)param_2 + (char)lVar13;
        cVar7 = cVar10 + '\x05';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 5)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 6)) = cVar5;
        cVar5 = cVar6 + '\x02';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 7)) = cVar5;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 8)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 9)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 10)) = cVar5;
        cVar7 = cVar10 + '\x06';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0xb)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0xc)) = cVar5;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0xd)) = cVar6 + '\x03';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0xe)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0xf)) = cVar7;
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0x10)) = cVar6 + '\x03';
        *(char *)(*(long *)pWVar2 + (long)(iVar9 + 0x11)) = cVar10 + '\a';
      }
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 4;
      lVar15 = lVar15 + 0x40;
    } while ((uint)param_4 != uVar14);
    param_2 = param_2 + (param_4 + -1) * 4 + 4;
  }
  pWVar12 = this + 200;
  iVar9 = param_3 * 3;
  lVar15 = (long)iVar9;
  pfVar1 = (float *)(*(long *)(this + 0xb8) + (long)param_2 * 0x10);
  *pfVar1 = param_5[param_4];
  pfVar1[1] = 0.0;
  pfVar1[2] = 0.0;
  pfVar1[3] = 0.0;
  cVar5 = (char)param_2;
  *(char *)(*(long *)pWVar12 + lVar15) = cVar5 + -4;
  *(char *)(*(long *)pWVar12 + lVar15 + 1) = cVar5 + -3;
  *(char *)(*(long *)pWVar12 + lVar15 + 2) = cVar5;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 3)) = cVar5 + -3;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 4)) = cVar5 + -2;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 5)) = cVar5;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 6)) = cVar5 + -2;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 7)) = cVar5 + -1;
  *(char *)(*(long *)pWVar12 + (long)(iVar9 + 8)) = cVar5;
  if (*(long *)(lVar8 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::WeaponGlowComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:193193-193198 (impl)
bool __thiscall
Caver::WeaponGlowComponent::ImplementsInterface(WeaponGlowComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == GlowComponent::Interface;
}


// Caver::WeaponGlowComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:193204-193212 (impl)
void __thiscall
Caver::WeaponGlowComponent::RegisterInterfaces(WeaponGlowComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)GlowComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::WeaponGlowComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231601-231611 (impl)
// address: 0x0024a7ed
void __thiscall Caver::Proto::WeaponGlowComponent::InitAsDefaultInstance(WeaponGlowComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::WeaponGlowComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231617-231624 (impl)
// address: 0x0024a801
long Caver::Proto::WeaponGlowComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::WeaponGlowComponent::WeaponGlowComponent()
// source: libswordigo_v1.4.12.so.c:280987-281002 (impl)
// address: 0x00268211
void __thiscall Caver::Proto::WeaponGlowComponent::WeaponGlowComponent(WeaponGlowComponent *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
                    // try { // try from 0042bb4c to 0052bb5f has its CatchHandler @ 0042bd08
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__WeaponGlowComponent_007c9270;
  return;
}



// Caver::Proto::WeaponGlowComponent::SharedCtor()



// Caver::Proto::WeaponGlowComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:281003-281011 (impl)
// address: 0x00268235
void __thiscall Caver::Proto::WeaponGlowComponent::SharedCtor(WeaponGlowComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::WeaponGlowComponent::WeaponGlowComponent(Caver::Proto::WeaponGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:281017-281035 (impl)
// address: 0x00268245
void __thiscall
Caver::Proto::WeaponGlowComponent::WeaponGlowComponent
          (WeaponGlowComponent *this,WeaponGlowComponent *param_1)

{
                    // try { // try from 0042bb80 to 0052bb87 has its CatchHandler @ 0042bd7c
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__WeaponGlowComponent_007c9270;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::WeaponGlowComponent::MergeFrom(Caver::Proto::WeaponGlowComponent const&)



// Caver::Proto::WeaponGlowComponent::MergeFrom(Caver::Proto::WeaponGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:281036-281157 (impl)
// address: 0x00268285
void __thiscall
Caver::Proto::WeaponGlowComponent::MergeFrom(WeaponGlowComponent *this,WeaponGlowComponent *param_1)

{
  WeaponGlowComponent *pWVar1;
  undefined4 uVar2;
  WeaponGlowComponent WVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *pFVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0042bbe8 to 0052bbeb has its CatchHandler @ 0042bce8
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x52ea);
                    // catch() { ... } // from try @ 0042bbe8 with catch @ 0042bce8
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // catch() { ... } // from try @ 0042bc44 with catch @ 0042bd00
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
                    // catch() { ... } // from try @ 0042bc1c with catch @ 0042bd04
                    // catch() { ... } // from try @ 0042bb4c with catch @ 0042bd08
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    WVar3 = param_1[0x24];
  }
  else {
    WVar3 = param_1[0x24];
  }
  if (WVar3 != (WeaponGlowComponent)0x0) {
    uVar6 = (uint)(byte)WVar3;
    if (((byte)WVar3 & 1) != 0) {
                    // try { // try from 0042bbf8 to 0052bc0b has its CatchHandler @ 0042bd7c
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      pFVar7 = *(FloatColor **)(this + 0x10);
                    // try { // try from 0042bc1c to 0052bc27 has its CatchHandler @ 0042bd04
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if (pFVar7 == (FloatColor *)0x0) {
        pFVar7 = operator_new(0x20);
        FloatColor::FloatColor(pFVar7);
        *(FloatColor **)(this + 0x10) = pFVar7;
      }
                    // try { // try from 0042bc44 to 0052bc53 has its CatchHandler @ 0042bd00
      pWVar1 = default_instance_;
                    // try { // try from 0042bc54 to 0052bd9f has its CatchHandler @ 0042bafc
      if (*(long *)(param_1 + 0x10) != 0) {
        pWVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pWVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      pFVar7 = *(FloatColor **)(this + 0x18);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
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
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::WeaponGlowComponent::~WeaponGlowComponent()

void __thiscall Caver::Proto::WeaponGlowComponent::~WeaponGlowComponent(WeaponGlowComponent *this)

{
                    // catch() { ... } // from try @ 0042bb38 with catch @ 0042bd78
                    // catch() { ... } // from try @ 0042bb80 with catch @ 0042bd7c
                    // catch() { ... } // from try @ 0042bbf8 with catch @ 0042bd7c
  *(undefined ***)this = &PTR__WeaponGlowComponent_007c9270;
  if (default_instance_ != this) {
                    // try { // try from 0042bda0 to 0052bda3 has its CatchHandler @ 0042bdac
                    // try { // try from 0042bda4 to 0052bdaf has its CatchHandler @ 0042bafc
    if (*(long **)(this + 0x10) != (long *)0x0) {
                    // catch() { ... } // from try @ 0042bda0 with catch @ 0042bdac
                    // try { // try from 0042bdb0 to 0052be4b has its CatchHandler @ 0042bdb0
                    // catch() { ... } // from try @ 0042bdb0 with catch @ 0042bdb0
                    // catch() { ... } // from try @ 0042be50 with catch @ 0042bdb0
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::WeaponGlowComponent::SharedDtor()



// Caver::Proto::WeaponGlowComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:281158-281231 (impl)
// address: 0x002683ed
void __thiscall Caver::Proto::WeaponGlowComponent::SharedDtor(WeaponGlowComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0042be40. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x18) + 8))();
      return;
    }
  }
                    // try { // try from 0042be4c to 0052be4f has its CatchHandler @ 0042bee4
  return;
}



// Caver::Proto::WeaponGlowComponent::~WeaponGlowComponent()

void __thiscall Caver::Proto::WeaponGlowComponent::~WeaponGlowComponent(WeaponGlowComponent *this)

{
                    // try { // try from 0042be50 to 0052bef7 has its CatchHandler @ 0042bdb0
  *(undefined ***)this = &PTR__WeaponGlowComponent_007c9270;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::WeaponGlowComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::WeaponGlowComponent::SetCachedSize(WeaponGlowComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::WeaponGlowComponent::New() const

void Caver::Proto::WeaponGlowComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x28);
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR__WeaponGlowComponent_007c9270;
  return;
}



// Caver::Proto::WeaponGlowComponent::Clear()



// Caver::Proto::WeaponGlowComponent::Clear()
// source: libswordigo_v1.4.12.so.c:281232-281258 (impl)
// address: 0x00268471
void __thiscall Caver::Proto::WeaponGlowComponent::Clear(WeaponGlowComponent *this)

{
  WeaponGlowComponent WVar1;
  uint uVar2;
  
                    // catch() { ... } // from try @ 0042c010 with catch @ 0042bf34
                    // catch() { ... } // from try @ 0042c218 with catch @ 0042bf34
                    // catch() { ... } // from try @ 0042c264 with catch @ 0042bf34
                    // catch() { ... } // from try @ 0042c3b4 with catch @ 0042bf34
                    // catch() { ... } // from try @ 0042c468 with catch @ 0042bf34
  WVar1 = this[0x24];
  uVar2 = (uint)(byte)WVar1;
  if (WVar1 != (WeaponGlowComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)WVar1 >> 1 & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x24);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::WeaponGlowComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:281264-281442 (impl)
// address: 0x002684a5
void __thiscall
Caver::Proto::WeaponGlowComponent::MergePartialFromCodedStream
          (WeaponGlowComponent *this,CodedInputStream *param_1)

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
  FloatColor *pFVar11;
  uint local_4c;
  long local_48;
  
                    // try { // try from 0042bf88 to 0052bf9b has its CatchHandler @ 0042c3b8
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0042bf9c to 0052bffb has its CatchHandler @ 0042c3bc
LAB_0042bfac:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_0042bfec;
LAB_0042c2c8:
      uVar7 = 1;
      goto LAB_0042c2cc;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0042c2c8;
LAB_0042bfec:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
                    // try { // try from 0042c008 to 0052c00f has its CatchHandler @ 0042c388
      if ((uVar8 & 7) == 0) {
                    // try { // try from 0042c010 to 0052c1cb has its CatchHandler @ 0042bf34
        pbVar1 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if ((pbVar1 < pbVar9) && (-1 < (char)*pbVar1)) {
          pbVar10 = pbVar1 + 1;
          local_4c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar8 & 1) == 0) goto LAB_0042c2c0;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_4c;
        uVar5 = *(uint *)(this + 0x24) | 1;
        *(uint *)(this + 0x24) = uVar5;
        if ((pbVar10 < pbVar9) && (*pbVar10 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_0042c0cc:
          pFVar11 = *(FloatColor **)(this + 0x10);
          *(uint *)(this + 0x24) = uVar5 | 2;
          if (pFVar11 == (FloatColor *)0x0) {
            pFVar11 = operator_new(0x20);
            FloatColor::FloatColor(pFVar11);
            *(FloatColor **)(this + 0x10) = pFVar11;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_4c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar8 & 1) == 0) goto LAB_0042c2c0;
          }
          iVar6 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar6 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0042c2c0;
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar8 = FloatColor::MergePartialFromCodedStream(pFVar11,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042c2c0;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0042c1a0:
            pFVar11 = *(FloatColor **)(this + 0x18);
            *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
            if (pFVar11 == (FloatColor *)0x0) {
              pFVar11 = operator_new(0x20);
              FloatColor::FloatColor(pFVar11);
              *(FloatColor **)(this + 0x18) = pFVar11;
            }
            pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 0042c1cc to 0052c1cf has its CatchHandler @ 0042c440
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_4c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar8 & 1) == 0) goto LAB_0042c2c0;
            }
            iVar6 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0042c2c0;
                    // try { // try from 0042c214 to 0052c217 has its CatchHandler @ 0042c434
                    // try { // try from 0042c218 to 0052c25f has its CatchHandler @ 0042bf34
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
            uVar8 = FloatColor::MergePartialFromCodedStream(pFVar11,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042c2c0;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar2 = *(char **)(param_1 + 8);
                    // try { // try from 0042c260 to 0052c263 has its CatchHandler @ 0042c428
                    // try { // try from 0042c264 to 0052c3ab has its CatchHandler @ 0042bf34
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0042c278:
              uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar8 & 1) == 0) goto LAB_0042c2c0;
              *(uint *)(this + 0x20) = local_4c;
              *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar7 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_0042c2cc;
              }
            }
          }
        }
        goto LAB_0042bfac;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x24);
        goto LAB_0042c0cc;
      }
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_0042c1a0;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_0042c278;
    }
    if ((uVar5 & 7) == 4) goto LAB_0042c2c8;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_0042c2c0:
      uVar7 = 0;
LAB_0042c2cc:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::WeaponGlowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::WeaponGlowComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:281579-281586 (impl)
// address: 0x00268851
void Caver::Proto::WeaponGlowComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  WeaponGlowComponent *in_x1;
  
  MergeFrom((WeaponGlowComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::WeaponGlowComponent::CopyFrom(Caver::Proto::WeaponGlowComponent const&)
// source: libswordigo_v1.4.12.so.c:281592-281602 (impl)
// address: 0x00268855
void __thiscall
Caver::Proto::WeaponGlowComponent::CopyFrom(WeaponGlowComponent *this,WeaponGlowComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::WeaponGlowComponent::Swap(Caver::Proto::WeaponGlowComponent*)
// source: libswordigo_v1.4.12.so.c:281618-281643 (impl)
// address: 0x0026887b
void __thiscall
Caver::Proto::WeaponGlowComponent::Swap(WeaponGlowComponent *this,WeaponGlowComponent *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


