// Caver::ShatterComponent::ShatterModel(Caver::ModelComponent*, bool)
// source: libswordigo_v1.4.12.so.c:171734-171878 (impl)
// address: 0x0021d5a1
void __thiscall
Caver::ShatterComponent::ShatterModel(ShatterComponent *this,ModelComponent *param_1,bool param_2)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ParticleEmitterComponent *this_00;
  FloatColor *this_01;
  long lVar10;
  FloatColor *extraout_x1;
  ParticleEmitterComponent *pPVar11;
  long lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  Color aCStack_100 [8];
  Color aCStack_f8 [16];
  undefined8 local_e8;
  float local_e0;
  float local_d8;
  float fStack_d4;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a4;
  float fStack_a0;
  float local_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  this_00 = (ParticleEmitterComponent *)
            SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)ParticleEmitterComponent::Interface);
  pPVar11 = *(ParticleEmitterComponent **)(this_00 + 0x118);
  this_00[0x169] = (ParticleEmitterComponent)param_2;
  if (pPVar11 == (ParticleEmitterComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this_00 + 0x108),(Component *)this_00);
    pPVar11 = *(ParticleEmitterComponent **)(this_00 + 0x118);
  }
  if ((pPVar11 == (ParticleEmitterComponent *)0x0) || (pPVar11 == this_00)) {
    lVar10 = *(long *)(this_00 + 0x148);
    plVar1 = *(long **)(this_00 + 0x150);
  }
  else {
    lVar10 = *(long *)(pPVar11 + 0x148);
    plVar1 = *(long **)(pPVar11 + 0x150);
  }
  if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar12 = plVar1[2];
    plVar1[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  *(undefined4 *)(lVar10 + 0x9c) = 0;
  *(undefined1 *)(lVar10 + 0x91) = 1;
  *(undefined8 *)(lVar10 + 0x94) = 0xc4bb800000000000;
  local_b8 = (float)NEON_ucvtf((uint)(byte)param_1[0x13a]);
  fStack_b4 = (float)NEON_ucvtf((uint)(byte)param_1[0x13b]);
  local_b0 = (float)NEON_ucvtf((uint)(byte)param_1[0x13c]);
  fStack_ac = (float)NEON_ucvtf((uint)(byte)param_1[0x13d]);
  local_b8 = local_b8 / 255.0;
  fStack_b4 = fStack_b4 / 255.0;
  local_b0 = local_b0 / 255.0;
  fStack_ac = fStack_ac / 255.0;
  FloatColor::GetHSLComponents((FloatColor *)&local_b8,&local_a4);
  iVar13 = 10;
  uVar17 = NEON_fmov(0x41a00000,4);
  do {
    iVar5 = fastrandom();
    fVar14 = (float)FASTRANDOM_MAX;
    uVar6 = fastrandom();
    iVar8 = FASTRANDOM_MAX;
    uVar7 = fastrandom();
    uVar18 = NEON_scvtf(CONCAT44(uVar7,uVar6),4);
    uVar19 = NEON_scvtf(CONCAT44(FASTRANDOM_MAX,iVar8),4);
    iVar8 = fastrandom();
    local_c0 = ((float)iVar8 / (float)FASTRANDOM_MAX + -0.5) * 3.0;
    local_c8 = CONCAT44((float)((ulong)uVar18 >> 0x20) / (float)((ulong)uVar19 >> 0x20) + 1.0,
                        (float)uVar18 / (float)uVar19 + -0.5);
    Vector3::Normalize((Vector3 *)&local_c8);
    iVar8 = fastrandom();
    local_d0 = ((float)iVar8 / (float)FASTRANDOM_MAX) * 200.0 + 300.0;
    fVar20 = (float)local_c8;
    local_d8 = local_d0 * fVar20;
    fVar21 = (float)((ulong)local_c8 >> 0x20);
    fStack_d4 = local_d0 * fVar21;
    local_d0 = local_c0 * local_d0;
    fVar23 = *(float *)(*(long *)(this + 0x28) + 0x78);
    uVar18 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
    fVar22 = local_c0 * 20.0;
    iVar8 = fastrandom();
    fVar4 = local_9c;
    fVar3 = fStack_a0;
    fVar16 = local_a4;
    fVar15 = (float)iVar8 / (float)FASTRANDOM_MAX;
    local_e8 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                        fVar21 * (float)((ulong)uVar17 >> 0x20) * fVar15,
                        (float)uVar18 + fVar20 * (float)uVar17 * fVar15);
    local_e0 = fVar23 + fVar22 * fVar15;
    this_01 = (FloatColor *)fastrandom();
    FloatColor::FromHSLA
              (this_01,fVar16,fVar3,
               fVar4 + ((float)(int)this_01 / (float)FASTRANDOM_MAX + -0.5) * 0.2,1.0);
    iVar8 = ParticleEmitterComponent::RandomParticleType(this_00);
    iVar9 = fastrandom();
    fVar16 = (float)FASTRANDOM_MAX;
    Color::FromFloatColor(aCStack_f8,extraout_x1);
    lVar10 = ParticleEmitterComponent::AddParticle
                       (this_00,iVar8,(Vector3 *)&local_e8,(Vector3 *)&local_d8,
                        ((float)iVar9 / fVar16) * 6.2831855,aCStack_100,
                        ((float)iVar5 / fVar14) * 0.1 + 0.5);
    iVar8 = fastrandom();
    iVar13 = iVar13 + -1;
    fVar16 = (float)FASTRANDOM_MAX;
    *(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(lVar10 + 0x2c);
    *(float *)(lVar10 + 0x24) = ((float)iVar8 / fVar16 + -0.5) * 12.566371;
  } while (iVar13 != 0);
  if (*(long *)(lVar2 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


