// Caver::BlastParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:463637-463857 (impl)
// address: 0x002df0b1
void __thiscall Caver::BlastParticleEmitter::Update(BlastParticleEmitter *this,float param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  Vector2 *this_01;
  FloatColor *this_02;
  FloatColor *extraout_x1;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_138;
  undefined4 local_134;
  undefined8 local_108 [2];
  undefined4 local_f4;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  if (param_1 < 0.0001) goto LAB_00551d00;
  lVar12 = *(long *)(this + 200);
  if (lVar12 == 0) {
    local_134 = (**(code **)(*(long *)this + 0x20))(this,1);
    lVar12 = *(long *)(this + 200);
    if (lVar12 != 0) goto LAB_00551a04;
                    // try { // try from 00551cb8 to 00651cc3 has its CatchHandler @ 005525b4
    local_138 = (float)(**(code **)(*(long *)this + 0x20))(this,2);
    lVar12 = *(long *)(this + 200);
    if (lVar12 != 0) goto LAB_00551a0c;
    fVar16 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
  }
  else {
    local_134 = *(undefined4 *)(lVar12 + 4);
LAB_00551a04:
    local_138 = *(float *)(lVar12 + 8);
LAB_00551a0c:
    fVar16 = *(float *)(lVar12 + 0xc);
  }
  uVar14 = 0xffffffff;
  do {
    iVar10 = fastrandom();
    iVar7 = FASTRANDOM_MAX;
    iVar11 = fastrandom();
    iVar8 = FASTRANDOM_MAX;
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_d8 = 0xffffffff00000000;
    local_b0 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    uStack_b8 = 0x3f800000;
    local_c0 = 0x3f8000003f800000;
    if (*(long *)(this + 0x20) == *(long *)(this + 0x28)) {
      if ((int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) - *(long *)(*(long *)(this + 8) + 8))
               >> 3) * -0x45d1745d < 1) {
        local_f0 = -1;
        break;
      }
      this_01 = (Vector2 *)fastrandom();
      iVar2 = (int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) -
                           *(long *)(*(long *)(this + 8) + 8)) >> 3) * -0x45d1745d;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = (int)this_01 / iVar2;
      }
      local_f0 = (int)this_01 - iVar3 * iVar2;
    }
    else {
      this_01 = (Vector2 *)fastrandom();
      uVar13 = *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2;
      uVar4 = 0;
      if (uVar13 != 0) {
        uVar4 = (ulong)(long)(int)this_01 / uVar13;
      }
      local_f0 = *(int *)(*(long *)(this + 0x20) + ((long)(int)this_01 - uVar4 * uVar13) * 4);
    }
    if (local_f0 < 0) break;
    fVar6 = (((float)iVar11 / (float)iVar8 + (float)(int)(uVar14 + 1)) / 6.0) * 6.2831855;
    this_02 = (FloatColor *)Vector2::FromAngle(this_01,fVar6);
    uVar9 = local_108[0];
    lVar12 = *(long *)(this + 8);
    plVar1 = *(long **)(this + 0x10);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    fVar17 = ((float)iVar10 / (float)iVar7) * 0.5 + 0.5;
    lVar12 = *(long *)(lVar12 + 8) + (long)local_f0 * 0x58;
    fVar18 = *(float *)(lVar12 + 0x10);
    fVar15 = *(float *)(lVar12 + 0x14);
    if ((plVar1 != (long *)0x0) && (lVar12 = plVar1[1], plVar1[1] = lVar12 + -1, lVar12 + -1 == 0))
    {
      this_02 = (FloatColor *)(**(code **)(*plVar1 + 0x10))(plVar1);
      lVar12 = plVar1[2];
      plVar1[2] = lVar12 + -1;
                    // try { // try from 00551bb0 to 00651c23 has its CatchHandler @ 00551478
      if (lVar12 + -1 == 0) {
        this_02 = (FloatColor *)(**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    local_e4 = DAT_007e9f38;
    local_e0 = CONCAT44((float)((ulong)uVar9 >> 0x20) * 0.0,(float)uVar9 * 0.0);
    uStack_ec = (undefined4)Vector3Zero;
    uStack_e8 = (undefined4)((ulong)Vector3Zero >> 0x20);
    local_d8 = local_d8 & 0xffffffff00000000;
    FloatColor::FromHSLA
              (this_02,*(float *)(this + 0xa8),*(float *)(this + 0xac),*(float *)(this + 0xb0),
               *(float *)(this + 0xb4));
    Color::FromFloatColor((Color *)local_108,extraout_x1);
                    // catch() { ... } // from try @ 0055191c with catch @ 00551c20
    local_d8 = CONCAT44(local_f4,(undefined4)local_d8);
                    // catch() { ... } // from try @ 00551c38 with catch @ 00551c24
    local_d0 = (ulong)(uint)fVar6;
    local_c0 = CONCAT44(local_138 / fVar15,fVar16 / fVar18);
                    // try { // try from 00551c34 to 00651c37 has its CatchHandler @ 00551c48
    uStack_c8 = CONCAT44(fVar17,fVar17);
                    // try { // try from 00551c38 to 00651c5b has its CatchHandler @ 00551c24
    uStack_b8 = CONCAT44(local_134,0x3f800000);
    ParticleEmitter::ConvertLocalParticleToWorld((ParticleEmitter *)this,(Particle *)&local_f0);
    this_00 = *(ParticleSystem **)(this + 8);
    plVar1 = *(long **)(this + 0x10);
    if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 00551c34 with catch @ 00551c48
      plVar1[1] = plVar1[1] + 1;
    }
    ParticleSystem::AddParticle(this_00,(Particle *)&local_f0);
                    // try { // try from 00551c5c to 00651ca3 has its CatchHandler @ 00551c5c
                    // catch() { ... } // from try @ 00551c5c with catch @ 00551c5c
                    // catch() { ... } // from try @ 00551d40 with catch @ 00551c5c
                    // catch() { ... } // from try @ 00551de8 with catch @ 00551c5c
                    // catch() { ... } // from try @ 00551fc8 with catch @ 00551c5c
                    // catch() { ... } // from try @ 0055232c with catch @ 00551c5c
                    // catch() { ... } // from try @ 00552644 with catch @ 00551c5c
                    // catch() { ... } // from try @ 005527a0 with catch @ 00551c5c
                    // catch() { ... } // from try @ 00552920 with catch @ 00551c5c
    if ((plVar1 != (long *)0x0) && (lVar12 = plVar1[1], plVar1[1] = lVar12 + -1, lVar12 + -1 == 0))
    {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar12 = plVar1[2];
      plVar1[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    uVar14 = uVar14 + 1;
                    // try { // try from 00551ca4 to 00651cb7 has its CatchHandler @ 005525f4
  } while (uVar14 < 5);
  this[0x18] = (BlastParticleEmitter)0x1;
LAB_00551d00:
  if (*(long *)(lVar5 + 0x28) == local_a8) {
                    // try { // try from 00551d18 to 00651d3f has its CatchHandler @ 0055270c
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00551d40 to 00651dbf has its CatchHandler @ 00551c5c
  __stack_chk_fail();
}



// Caver::BlastParticleEmitter::~BlastParticleEmitter()

void __thiscall Caver::BlastParticleEmitter::~BlastParticleEmitter(BlastParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  if (*(void **)(this + 200) != (void *)0x0) {
                    // try { // try from 00551dc0 to 00651de7 has its CatchHandler @ 005526c0
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 00551de8 to 00651e97 has its CatchHandler @ 00551c5c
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



// Caver::BlastParticleEmitter::type()



// Caver::BlastParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:463858-463862 (impl)
undefined8 Caver::BlastParticleEmitter::type(void)

{
  return 1;
}


// Caver::BlastParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:463868-463872 (impl)
undefined8 Caver::BlastParticleEmitter::NumParameters(void)

{
  return 4;
}


// Caver::BlastParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:463878-463883 (impl)
undefined4 __thiscall
Caver::BlastParticleEmitter::DefaultValueForParameter(BlastParticleEmitter *this,uint param_1)

{
  return *(undefined4 *)(DefaultValueForParameter(unsigned_int)::values + (ulong)param_1 * 4);
}


// Caver::BlastParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:463889-463930 (impl)
void Caver::BlastParticleEmitter::TitleForParameter(uint param_1)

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
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((TitleForParameter(unsigned_int)::titles & 1) == 0) {
                    // try { // try from 00551ecc to 00651ed3 has its CatchHandler @ 005527a4
    iVar2 = __cxa_guard_acquire(&TitleForParameter(unsigned_int)::titles);
    if (iVar2 != 0) {
      FUN_00666bb8(&TitleForParameter(unsigned_int)::titles,"blastSize",auStack_48);
      FUN_00666bb8(&DAT_007e9a50,"blastDuration",auStack_50);
      FUN_00666bb8(&DAT_007e9a58,"particleWidth",auStack_58);
      FUN_00666bb8(&DAT_007e9a60,"particleHeight",auStack_60);
      __cxa_atexit(FUN_0030b1f0,0,&PTR_LOOP_007e8000);
                    // try { // try from 00551f74 to 00651f87 has its CatchHandler @ 005526bc
      __cxa_guard_release(&TitleForParameter(unsigned_int)::titles);
    }
  }
                    // try { // try from 00551e98 to 00651e9f has its CatchHandler @ 005527e0
  FUN_0066a528(in_x8,&TitleForParameter(unsigned_int)::titles + (in_x1 & 0xffffffff));
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00551eb4 to 00651ec7 has its CatchHandler @ 005527dc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::FountainParticleEmitter::FountainParticleEmitter()



