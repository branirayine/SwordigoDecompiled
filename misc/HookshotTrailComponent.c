// Caver::HookshotTrailComponent::HookshotTrailComponent()
// source: libswordigo_v1.4.12.so.c:138115-138130 (impl)
// address: 0x00206315
void __thiscall Caver::HookshotTrailComponent::HookshotTrailComponent(HookshotTrailComponent *this)

{
  undefined1 auVar1 [16];
  
  GlowComponent::GlowComponent((GlowComponent *)this);
  auVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)this = &PTR__HookshotTrailComponent_007c02c0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0428;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c03e8;
  *(long *)(this + 0xbc) = auVar1._8_8_;
  *(long *)(this + 0xb4) = auVar1._0_8_;
  return;
}


// Caver::HookshotTrailComponent::InitWithComponent(Caver::HookshotTrailComponent const*)
// source: libswordigo_v1.4.12.so.c:138136-138143 (impl)
// address: 0x0020634d
void Caver::HookshotTrailComponent::InitWithComponent(HookshotTrailComponent *param_1)

{
  GlowComponent *in_x1;
  
  GlowComponent::InitWithComponent((GlowComponent *)param_1,in_x1);
  return;
}


// Caver::HookshotTrailComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:138224-138229 (impl)
// address: 0x0020636d
void Caver::HookshotTrailComponent::ValueForBindedProperty(int param_1)

{
  GlowComponent::ValueForBindedProperty(param_1);
  return;
}


// Caver::HookshotTrailComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:138247-138255 (impl)
// address: 0x00206383
void Caver::HookshotTrailComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  GlowComponent::SetValueForBindedProperty((GlowComponent *)(ulong)(uint)param_1,(int)param_2,in_x2)
  ;
  return;
}


// Caver::HookshotTrailComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:138298-138305 (impl)
// address: 0x00206397
void Caver::HookshotTrailComponent::Prepare(void)

{
  HookshotTrailComponent *in_x0;
  
  CreateVertices(in_x0);
  return;
}


// Caver::HookshotTrailComponent::CreateVertices()
// source: libswordigo_v1.4.12.so.c:138311-138343 (impl)
// address: 0x0020639b
void __thiscall Caver::HookshotTrailComponent::CreateVertices(HookshotTrailComponent *this)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  *(undefined4 *)(this + 0x90) = 0xc;
  pvVar1 = operator_new__(0xc0);
  pvVar3 = *(void **)(this + 0x88);
  *(void **)(this + 0x88) = pvVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  *(undefined4 *)(this + 0xa0) = 0xc;
  puVar2 = operator_new__(0x48);
  pvVar1 = *(void **)(this + 0x98);
  *(undefined8 **)(this + 0x98) = puVar2;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    puVar2 = *(undefined8 **)(this + 0x98);
  }
  puVar2[1] = 0x2000100010004;
  *puVar2 = 0x5000400010000;
  puVar2[3] = 0x7000600030002;
  puVar2[2] = 0x2000500060005;
  puVar2[5] = 0x5000800090008;
  puVar2[4] = 0x5000400030006;
  puVar2[7] = 0x7000600060009;
  puVar2[6] = 0xa000900060005;
  puVar2[8] = 0x7000a000b000a;
  return;
}


// Caver::HookshotTrailComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:138349-138356 (impl)
// address: 0x0020642f
void Caver::HookshotTrailComponent::Update(float param_1)

{
  HookshotTrailComponent *in_x0;
  
  UpdateVertices(in_x0);
  return;
}


// Caver::HookshotTrailComponent::UpdateVertices()
// source: libswordigo_v1.4.12.so.c:138362-138519 (impl)
// address: 0x00206435
void __thiscall Caver::HookshotTrailComponent::UpdateVertices(HookshotTrailComponent *this)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  FloatColor *extraout_x1;
  int iVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  float local_68;
  float fStack_64;
  float local_60 [2];
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_68 = (float)*(undefined8 *)(this + 0xac) - (float)*(undefined8 *)(this + 0xa4);
  fStack_64 = (float)((ulong)*(undefined8 *)(this + 0xac) >> 0x20) -
              (float)((ulong)*(undefined8 *)(this + 0xa4) >> 0x20);
  Vector2::Normalize((Vector2 *)&local_68);
  fVar4 = fStack_64;
  local_60[0] = *(float *)(this + 0xa4);
  fVar26 = *(float *)(this + 0xa8);
  uVar20 = NEON_fmov(0x41700000,4);
  local_58 = *(undefined8 *)(this + 0xac);
  fVar25 = -local_68;
  local_50 = CONCAT44(fStack_64 * (float)((ulong)uVar20 >> 0x20) + (float)((ulong)local_58 >> 0x20),
                      local_68 * (float)uVar20 + (float)local_58);
  uVar2 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
  local_60[1] = fVar26;
  Color::FromFloatColor((Color *)(this + 0xb4),extraout_x1);
  fVar21 = (float)NEON_ucvtf((uint)local_70);
  uVar11 = (uint)(fVar21 + fVar21);
  fVar22 = (float)NEON_ucvtf((uint)local_6f);
  if (0xfe < (int)uVar11) {
    uVar11 = 0xffffffff;
  }
  uVar12 = (uint)(fVar22 + fVar22);
  fVar23 = (float)NEON_ucvtf((uint)local_6e);
  if (0xfe < (int)uVar12) {
    uVar12 = 0xffffffff;
  }
  uVar13 = (uint)(fVar23 + fVar23);
  fVar24 = (float)NEON_ucvtf((uint)local_6d);
  if (0xfe < (int)uVar13) {
    uVar13 = 0xffffffff;
  }
  uVar14 = (uint)(fVar24 + fVar24);
  if (0xfe < (int)uVar14) {
    uVar14 = 0xffffffff;
  }
  lVar8 = 0;
  pfVar9 = local_60;
  lVar10 = 0x3c;
  while( true ) {
    fVar29 = *pfVar9;
    fVar30 = (float)(&DAT_00688af0)[lVar8];
    fVar27 = (float)(int)lVar8 * 0.5 + 4.0;
    fVar31 = fVar4 * fVar27;
    fVar28 = fVar27 * fVar25;
    lVar1 = *(long *)(this + 0x88) + lVar10;
    fVar32 = fVar4 * fVar27 * 0.3;
    fVar27 = fVar27 * 0.3 * fVar25;
    *(float *)(lVar1 + -0x3c) = fVar29 - fVar31;
    *(float *)(lVar1 + -0x38) = fVar26 - fVar28;
    uVar15 = (uint)(fVar30 * fVar21);
    *(float *)(lVar1 + -0xc) = fVar31 + fVar29;
    *(float *)(lVar1 + -8) = fVar28 + fVar26;
    uVar16 = (uint)(fVar30 * fVar22);
    uVar17 = (uint)(fVar30 * fVar23);
    if (0xfe < (int)uVar15) {
      uVar15 = 0xff;
    }
    iVar18 = (int)(fVar30 * fVar24);
    if (0xfe < (int)uVar16) {
      uVar16 = 0xff;
    }
    uVar19 = (uint)(fVar30 * (float)(uVar11 & 0xff));
    if (0xfe < (int)uVar17) {
      uVar17 = 0xff;
    }
    uVar5 = (uint)(fVar30 * (float)(uVar12 & 0xff));
    if (0xfe < iVar18) {
      iVar18 = 0xff;
    }
    uVar6 = (uint)(fVar30 * (float)(uVar13 & 0xff));
    if (0xfe < (int)uVar19) {
      uVar19 = 0xff;
    }
    iVar7 = (int)(fVar30 * (float)(uVar14 & 0xff));
    if (0xfe < (int)uVar5) {
      uVar5 = 0xff;
    }
    if (0xfe < (int)uVar6) {
      uVar6 = 0xff;
    }
    if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
    uVar19 = uVar19 & 0xff | (uVar5 & 0xff) << 8 | (uVar6 & 0xff) << 0x10 | iVar7 << 0x18;
    *(undefined4 *)(lVar1 + -0x24) = uVar2;
    *(undefined4 *)(lVar1 + -0x14) = uVar2;
    *(undefined4 *)(lVar1 + -4) = uVar2;
    *(float *)(lVar1 + -0x2c) = fVar29 - fVar32;
    *(float *)(lVar1 + -0x28) = fVar26 - fVar27;
    *(float *)(lVar1 + -0x1c) = fVar32 + fVar29;
    *(float *)(lVar1 + -0x18) = fVar27 + fVar26;
    *(undefined4 *)(lVar1 + -0x34) = uVar2;
    *(uint *)(lVar1 + -0x30) = uVar19;
    uVar15 = uVar15 & 0xff | (uVar16 & 0xff) << 8 | (uVar17 & 0xff) << 0x10 | iVar18 << 0x18;
    *(uint *)(*(long *)(this + 0x88) + lVar10 + -0x20) = uVar15;
    *(uint *)(*(long *)(this + 0x88) + lVar10 + -0x10) = uVar15;
    *(uint *)(*(long *)(this + 0x88) + lVar10) = uVar19;
    if (lVar10 == 0xbc) break;
    fVar26 = pfVar9[3];
    lVar8 = lVar8 + 1;
    lVar10 = lVar10 + 0x40;
    pfVar9 = pfVar9 + 2;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::HookshotTrailComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:138708-138713 (impl)
bool __thiscall
Caver::HookshotTrailComponent::ImplementsInterface(HookshotTrailComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == GlowComponent::Interface;
}


// Caver::HookshotTrailComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:138719-138728 (impl)
void __thiscall
Caver::HookshotTrailComponent::RegisterInterfaces
          (HookshotTrailComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)GlowComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::HookshotTrailComponent::Interface()
// source: libswordigo_v1.4.12.so.c:138794-138798 (impl)
code * Caver::HookshotTrailComponent::Interface(void)

{
  return Interface;
}


