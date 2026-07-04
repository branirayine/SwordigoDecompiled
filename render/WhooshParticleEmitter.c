// Caver::WhooshParticleEmitter::WhooshParticleEmitter()
// source: libswordigo_v1.4.12.so.c:467078-467086 (impl)
// address: 0x002e25bd
void __thiscall Caver::WhooshParticleEmitter::WhooshParticleEmitter(WhooshParticleEmitter *this)

{
  ParticleEmitter::ParticleEmitter((ParticleEmitter *)this);
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined ***)this = &PTR__ParticleEmitter_007d4600;
                    // catch() { ... } // from try @ 00555dc8 with catch @ 00556334
  return;
}


// Caver::WhooshParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:467092-467322 (impl)
// address: 0x002e25e1
void __thiscall Caver::WhooshParticleEmitter::Update(WhooshParticleEmitter *this,float param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  Vector2 *this_01;
  FloatColor *this_02;
  FloatColor *extraout_x1;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 local_f8 [2];
  undefined4 local_e4;
  int local_e0;
  float fStack_dc;
  float fStack_d8;
  float local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  if (0.0001 <= param_1) {
    if (*(float **)(this + 200) == (float *)0x0) {
                    // catch() { ... } // from try @ 00555dc0 with catch @ 005563a4
      fVar11 = (float)(**(code **)(*(long *)this + 0x20))(this,0);
    }
    else {
      fVar11 = **(float **)(this + 200);
    }
    fVar8 = *(float *)(this + 0xd8) + param_1;
    *(float *)(this + 0xd8) = fVar8;
    while (fVar11 < fVar8) {
                    // catch() { ... } // from try @ 00556210 with catch @ 00556444
      lVar6 = *(long *)(this + 200);
                    // catch() { ... } // from try @ 005564f8 with catch @ 00556448
      *(float *)(this + 0xd8) = fVar8 - fVar11;
      if (lVar6 == 0) {
                    // try { // try from 00556460 to 00656467 has its CatchHandler @ 00556504
        fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,1);
        lVar6 = *(long *)(this + 200);
        if (lVar6 != 0) goto LAB_0055647c;
        uVar12 = (**(code **)(*(long *)this + 0x20))(this,2);
        lVar6 = *(long *)(this + 200);
        if (lVar6 != 0) goto LAB_00556480;
                    // try { // try from 0055675c to 00656783 has its CatchHandler @ 00556848
        fVar13 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
      }
      else {
        fVar8 = *(float *)(lVar6 + 4);
LAB_0055647c:
        uVar12 = *(undefined4 *)(lVar6 + 8);
LAB_00556480:
        fVar13 = *(float *)(lVar6 + 0xc);
      }
      local_e0 = 0;
      fStack_dc = 0.0;
      fStack_d8 = 0.0;
      local_d4 = 0.0;
      local_d0 = 0;
      local_c8 = 0xffffffff00000000;
      local_a0 = 0;
                    // try { // try from 00556494 to 0065649f has its CatchHandler @ 005564ac
      uStack_b8 = 0x3f80000000000000;
      local_c0 = 0;
      uStack_a8 = 0x3f800000;
      local_b0 = 0x3f8000003f800000;
      if (*(long *)(this + 0x20) == *(long *)(this + 0x28)) {
        if ((int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) - *(long *)(*(long *)(this + 8) + 8)
                         ) >> 3) * -0x45d1745d < 1) {
          local_e0 = -1;
          break;
        }
        local_e0 = fastrandom();
                    // try { // try from 005564f8 to 00656513 has its CatchHandler @ 00556448
                    // catch() { ... } // from try @ 005564d0 with catch @ 00556500
                    // catch() { ... } // from try @ 00556460 with catch @ 00556504
        iVar5 = (int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) -
                             *(long *)(*(long *)(this + 8) + 8)) >> 3) * -0x45d1745d;
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = local_e0 / iVar5;
        }
        local_e0 = local_e0 - iVar2 * iVar5;
                    // try { // try from 00556514 to 0065651f has its CatchHandler @ 00556520
      }
      else {
                    // catch() { ... } // from try @ 00556494 with catch @ 005564ac
        iVar5 = fastrandom();
        uVar7 = *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2;
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = (ulong)(long)iVar5 / uVar7;
        }
        local_e0 = *(int *)(*(long *)(this + 0x20) + ((long)iVar5 - uVar3 * uVar7) * 4);
                    // try { // try from 005564d0 to 006564f7 has its CatchHandler @ 00556500
      }
      if (local_e0 < 0) break;
      iVar5 = fastrandom();
                    // catch() { ... } // from try @ 00556514 with catch @ 00556520
                    // try { // try from 00556524 to 00656527 has its CatchHandler @ 0055652c
      fVar9 = (float)FASTRANDOM_MAX;
                    // catch() { ... } // from try @ 00556524 with catch @ 0055652c
                    // try { // try from 00556530 to 006565b3 has its CatchHandler @ 00556530
                    // catch() { ... } // from try @ 00556530 with catch @ 00556530
                    // catch() { ... } // from try @ 005565dc with catch @ 00556530
                    // catch() { ... } // from try @ 00556674 with catch @ 00556530
                    // catch() { ... } // from try @ 00556784 with catch @ 00556530
                    // catch() { ... } // from try @ 005568a4 with catch @ 00556530
                    // catch() { ... } // from try @ 0055694c with catch @ 00556530
      this_01 = (Vector2 *)fastrandom();
      fVar13 = fVar13 * ((float)(int)this_01 / (float)FASTRANDOM_MAX);
      this_02 = (FloatColor *)Vector2::FromAngle(this_01,((float)iVar5 / fVar9) * 6.2831855);
      fVar10 = fVar13 / fVar8;
      local_d4 = fVar13 * 0.0;
      fVar9 = (float)((ulong)local_f8[0] >> 0x20);
      fStack_dc = (float)local_f8[0] * fVar13;
      fStack_d8 = fVar9 * fVar13;
      local_d0._0_4_ = -((float)local_f8[0] * fVar10);
      local_d0._4_4_ = -(fVar9 * fVar10);
      local_c8 = CONCAT44(local_c8._4_4_,fVar10 * -0.0);
      FloatColor::FromHSLA
                (this_02,*(float *)(this + 0xa8),*(float *)(this + 0xac),*(float *)(this + 0xb0),
                 *(float *)(this + 0xb4));
                    // try { // try from 005565b4 to 006565db has its CatchHandler @ 005567fc
      Color::FromFloatColor((Color *)local_f8,extraout_x1);
      local_c8._4_4_ = local_e4;
      iVar5 = fastrandom();
                    // try { // try from 005565dc to 0065666f has its CatchHandler @ 00556530
      local_c0 = CONCAT44(local_c0._4_4_,((float)iVar5 / (float)FASTRANDOM_MAX) * 6.2831855);
      iVar5 = fastrandom();
      local_c0 = CONCAT44(((float)iVar5 / (float)FASTRANDOM_MAX) * 0.3 * 6.2831855,
                          (undefined4)local_c0);
      uStack_b8._4_4_ = uVar12;
      iVar5 = fastrandom();
      uStack_b8 = CONCAT44(uStack_b8._4_4_,uStack_b8._4_4_);
      uStack_a8 = CONCAT44(fVar8 * (((float)iVar5 / (float)FASTRANDOM_MAX) * 0.2 + 0.8),0x3f800000);
      ParticleEmitter::ConvertLocalParticleToWorld((ParticleEmitter *)this,(Particle *)&local_e0);
      fVar10 = *(float *)(this + 0x58);
      fVar13 = (float)*(undefined8 *)(this + 0x50);
      fVar9 = (float)((ulong)*(undefined8 *)(this + 0x50) >> 0x20);
      local_d0 = CONCAT44(fVar9 * 0.3 + local_d0._4_4_,fVar13 * 0.3 + (float)local_d0);
                    // try { // try from 00556670 to 00656673 has its CatchHandler @ 005568a8
                    // try { // try from 00556674 to 0065669f has its CatchHandler @ 00556530
      local_c8 = CONCAT44(local_c8._4_4_,fVar10 * 0.3 + (float)local_c8);
      iVar5 = fastrandom();
                    // try { // try from 005566a0 to 006566ab has its CatchHandler @ 00556858
      fVar8 = ((float)iVar5 / (float)FASTRANDOM_MAX + -0.5) * 0.033333335;
      fStack_dc = fStack_dc + fVar13 * fVar8;
      fStack_d8 = fStack_d8 + fVar9 * fVar8;
      local_d4 = fVar10 * fVar8 + local_d4;
      this_00 = *(ParticleSystem **)(this + 8);
      plVar1 = *(long **)(this + 0x10);
      if (plVar1 != (long *)0x0) {
                    // try { // try from 005566cc to 006566f3 has its CatchHandler @ 005567f8
        plVar1[1] = plVar1[1] + 1;
      }
      ParticleSystem::AddParticle(this_00,(Particle *)&local_e0);
      if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar6 = plVar1[2];
                    // try { // try from 00556708 to 0065670f has its CatchHandler @ 00556848
        plVar1[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      fVar8 = *(float *)(this + 0xd8);
    }
  }
                    // try { // try from 00556784 to 0065681b has its CatchHandler @ 00556530
  if (*(long *)(lVar4 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::WhooshParticleEmitter::~WhooshParticleEmitter()

void __thiscall Caver::WhooshParticleEmitter::~WhooshParticleEmitter(WhooshParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0055681c to 006568a3 has its CatchHandler @ 00556954
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  if (*(void **)(this + 200) != (void *)0x0) {
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
                    // catch() { ... } // from try @ 00556708 with catch @ 00556848
                    // catch() { ... } // from try @ 0055675c with catch @ 00556848
                    // catch() { ... } // from try @ 005566a0 with catch @ 00556858
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  operator_delete(this);
  return;
}



// Caver::WhooshParticleEmitter::type()



// Caver::WhooshParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:467323-467327 (impl)
undefined8 Caver::WhooshParticleEmitter::type(void)

{
  return 4;
}


// Caver::WhooshParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:467333-467338 (impl)
undefined8 Caver::WhooshParticleEmitter::NumParameters(void)

{
                    // catch() { ... } // from try @ 00556730 with catch @ 005568bc
  return 4;
}


// Caver::WhooshParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:467344-467349 (impl)
undefined4 __thiscall
Caver::WhooshParticleEmitter::DefaultValueForParameter(WhooshParticleEmitter *this,uint param_1)

{
  return *(undefined4 *)(DefaultValueForParameter(unsigned_int)::values + (ulong)param_1 * 4);
}


// Caver::WhooshParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:467355-467653 (impl)
void Caver::WhooshParticleEmitter::TitleForParameter(uint param_1)

{
  long lVar1;
  int iVar2;
  ulong in_x1;
  undefined8 in_x8;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  long local_38;
  
                    // try { // try from 005568dc to 0065694b has its CatchHandler @ 00556954
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((TitleForParameter(unsigned_int)::titles & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&TitleForParameter(unsigned_int)::titles);
                    // try { // try from 0055694c to 00656957 has its CatchHandler @ 00556530
    if (iVar2 != 0) {
                    // catch() { ... } // from try @ 0055681c with catch @ 00556954
                    // catch() { ... } // from try @ 005568dc with catch @ 00556954
                    // catch() { ... } // from try @ 00556a08 with catch @ 00556958
      FUN_00666bb8(&TitleForParameter(unsigned_int)::titles,&DAT_00689558,auStack_48);
                    // try { // try from 00556970 to 00656977 has its CatchHandler @ 00556a14
      FUN_00666bb8(&DAT_007e9b80,"particleAge",auStack_50);
                    // try { // try from 005569a4 to 006569af has its CatchHandler @ 005569bc
      FUN_00666bb8(&DAT_007e9b88,"particleScale",auStack_58);
                    // catch() { ... } // from try @ 005569a4 with catch @ 005569bc
      FUN_00666bb8(&DAT_007e9b90,"radius",auStack_60);
                    // try { // try from 005569e0 to 00656a07 has its CatchHandler @ 00556a10
      __cxa_atexit(FUN_0030ba50,0,&PTR_LOOP_007e8000);
      __cxa_guard_release(&TitleForParameter(unsigned_int)::titles);
    }
  }
  FUN_0066a528(in_x8,&TitleForParameter(unsigned_int)::titles + (in_x1 & 0xffffffff));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::NormalizedScreenPointFromWorldPosition(Caver::Vector3 const&, float*) const

void Caver::Camera::NormalizedScreenPointFromWorldPosition(Vector3 *param_1,float *param_2)

{
  long lVar1;
  float *in_x2;
  Vector2 *in_x8;
  float fVar2;
  Vector3 local_68 [8];
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  Vector4 aVStack_48 [12];
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = *(undefined8 *)param_2;
  local_50 = param_2[2];
  uStack_4c = 0x3f800000;
  C_Matrix4Vector4Mul((float *)(param_1 + 0xac),(float *)&local_58,(float *)aVStack_48);
  Vector3::Vector3(local_68,aVStack_48);
                    // catch() { ... } // from try @ 00556a84 with catch @ 00556b18
  fVar2 = 1.0 / ABS(local_3c);
  local_50 = fVar2 * local_60;
  local_58 = CONCAT44(local_68._4_4_ * fVar2,local_68._0_4_ * fVar2);
  if (in_x2 != (float *)0x0) {
    *in_x2 = local_50;
  }
  Vector2::Vector2(in_x8,(Vector3 *)&local_58);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::ScreenPointFromWorldPosition(Caver::Vector3 const&, Caver::Rectangle const&,
// float*) const

void Caver::Camera::ScreenPointFromWorldPosition(Vector3 *param_1,Rectangle *param_2,float *param_3)

{
  long lVar1;
  float *in_x3;
  undefined8 *in_x8;
  Vector2 local_70 [8];
  Vector3 local_68 [8];
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  Vector4 aVStack_48 [12];
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = *(undefined8 *)param_2;
                    // try { // try from 00556bac to 00656c7f has its CatchHandler @ 00556bac
                    // catch(type#1 @ 00000000) { ... } // from try @ 00556bac with catch @ 00556bac
                    // catch(type#1 @ 00000000) { ... } // from try @ 00556ca8 with catch @ 00556bac
                    // catch(type#1 @ 00000000) { ... } // from try @ 00556db8 with catch @ 00556bac
  local_50 = *(float *)(param_2 + 8);
  uStack_4c = 0x3f800000;
  C_Matrix4Vector4Mul((float *)(param_1 + 0xac),(float *)&local_58,(float *)aVStack_48);
  Vector3::Vector3(local_68,aVStack_48);
  local_50 = 1.0 / ABS(local_3c);
  local_58 = CONCAT44(local_68._4_4_ * local_50,local_68._0_4_ * local_50);
  local_50 = local_50 * local_60;
  if (in_x3 != (float *)0x0) {
    *in_x3 = local_50;
  }
  Vector2::Vector2(local_70,(Vector3 *)&local_58);
  *in_x8 = CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) +
                    (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20) *
                    (local_70._4_4_ * 0.5 + 0.5),
                    (float)*(undefined8 *)param_3 +
                    (float)*(undefined8 *)(param_3 + 2) * (local_70._0_4_ * 0.5 + 0.5));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::ViewPointFromWorldPosition(Caver::Vector3 const&, float*) const

void Caver::Camera::ViewPointFromWorldPosition(Vector3 *param_1,float *param_2)

{
  ScreenPointFromWorldPosition(param_1,(Rectangle *)param_2,(float *)param_1);
  return;
}



// Caver::Camera::WorldPositionFromNormalizedScreenPoint(Caver::Vector2, float) const

void Caver::Camera::WorldPositionFromNormalizedScreenPoint
               (undefined8 *param_1,undefined4 param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  Vector3 local_58 [8];
  float local_50;
  Vector4 aVStack_48 [12];
  float local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00556c80 to 00656ca7 has its CatchHandler @ 00556d6c
  local_38 = *param_4;
  local_2c = 0x3f800000;
  local_30 = param_2;
  C_Matrix4Vector4Mul((float *)(param_3 + 0x180),(float *)&local_38,(float *)aVStack_48);
                    // try { // try from 00556ca8 to 00656d8f has its CatchHandler @ 00556bac
  Vector3::Vector3(local_58,aVStack_48);
  local_3c = 1.0 / local_3c;
  *param_1 = CONCAT44(local_58._4_4_ * local_3c,local_58._0_4_ * local_3c);
  *(float *)(param_1 + 1) = local_3c * local_50;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::WorldPositionFromScreenPoint(Caver::Vector2, Caver::Rectangle const&, float) const

void Caver::Camera::WorldPositionFromScreenPoint(float param_1,Vector2 *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  NEON_fmov(0xbf800000,4);
  RayFromScreenPoint(param_2);
  Ray3::IntersectionWithXYPlane(param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00556c80 with catch @ 00556d6c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::RayFromScreenPoint(Caver::Vector2 const&) const

void Caver::Camera::RayFromScreenPoint(Vector2 *param_1)

{
  long lVar1;
  ulong uVar2;
  float *in_x1;
  Quaternion *extraout_x1;
  undefined8 *in_x8;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  long local_48;
  
                    // try { // try from 00556d90 to 00656db7 has its CatchHandler @ 00556dc0
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_88 = *in_x1;
  fStack_84 = in_x1[1];
                    // try { // try from 00556db8 to 00656dc3 has its CatchHandler @ 00556bac
  if (param_1[0xec] == (Vector2)0x0) {
    local_80 = 0x3f800000bf800000;
    C_Matrix4Vector4Mul((float *)(param_1 + 0x180),&local_88,(float *)&local_a0);
    Vector3::Vector3((Vector3 *)&local_b0,(Vector4 *)&local_a0);
                    // try { // try from 00556e98 to 00656ea3 has its CatchHandler @ 00556f70
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    fVar5 = *(float *)(param_1 + 0x18);
    fVar3 = 1.0 / uStack_98._4_4_;
    *in_x8 = uVar4;
    *(float *)(in_x8 + 1) = fVar5;
                    // try { // try from 00556ec4 to 00656eeb has its CatchHandler @ 00556f5c
    *(ulong *)((long)in_x8 + 0xc) =
         CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar3 - (float)((ulong)uVar4 >> 0x20),
                  (float)local_b0 * fVar3 - (float)uVar4);
    *(float *)((long)in_x8 + 0x14) = fVar3 * (float)uStack_a8 - fVar5;
  }
  else {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00556d90 with catch @ 00556dc0
                    // try { // try from 00556dcc to 00656dfb has its CatchHandler @ 00556dcc
                    // catch() { ... } // from try @ 00556dcc with catch @ 00556dcc
                    // catch() { ... } // from try @ 00556e00 with catch @ 00556dcc
                    // catch() { ... } // from try @ 00556eec with catch @ 00556dcc
                    // catch() { ... } // from try @ 00557004 with catch @ 00556dcc
    local_80 = 0x3f80000000000000;
    C_Matrix4Vector4Mul((float *)(param_1 + 0x180),&local_88,(float *)&local_a0);
    Vector3::Vector3((Vector3 *)&local_b0,(Vector4 *)&local_a0);
    fVar3 = 1.0 / uStack_98._4_4_;
                    // try { // try from 00556dfc to 00656dff has its CatchHandler @ 00557010
    fVar5 = (float)local_b0;
                    // try { // try from 00556e00 to 00656e4f has its CatchHandler @ 00556dcc
    uVar2 = (ulong)local_b0 >> 0x20;
    fVar6 = fVar3 * (float)uStack_a8;
    Matrix4::FromRotationQuaternion((Matrix4 *)(param_1 + 0x1c),extraout_x1);
    uStack_a8 = 0xbf800000;
    local_b0 = 0;
    C_Matrix4Vector4Mul(&local_88,(float *)&local_b0,(float *)&local_c0);
    uStack_98 = uStack_b8;
    local_a0 = local_c0;
    Vector4::Normalize((Vector4 *)&local_a0);
    Vector3::Vector3((Vector3 *)&local_d0,(Vector4 *)&local_a0);
                    // try { // try from 00556e50 to 00656e77 has its CatchHandler @ 00556f60
    *in_x8 = CONCAT44((float)uVar2 * fVar3,fVar5 * fVar3);
    *(float *)(in_x8 + 1) = fVar6;
    *(undefined8 *)((long)in_x8 + 0xc) = local_d0;
    *(undefined4 *)((long)in_x8 + 0x14) = local_c8;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 00556eec to 00656f93 has its CatchHandler @ 00556dcc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::ScreenAABBFromWorldAABB(Caver::Rectangle const&, float, Caver::Rectangle const&)


