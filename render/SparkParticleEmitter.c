// Caver::SparkParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:466379-466622 (impl)
// address: 0x002e1b09
void __thiscall Caver::SparkParticleEmitter::Update(SparkParticleEmitter *this,float param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  Vector2 *this_01;
  FloatColor *this_02;
  FloatColor *extraout_x1;
  float *pfVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_134;
  float local_10c;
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
  if (param_1 < 0.0001) goto LAB_00555640;
  pfVar12 = *(float **)(this + 200);
  if (pfVar12 == (float *)0x0) {
    fVar19 = (float)(**(code **)(*(long *)this + 0x20))(this,0);
    pfVar12 = *(float **)(this + 200);
    if (pfVar12 != (float *)0x0) goto LAB_005552e0;
    local_10c = (float)(**(code **)(*(long *)this + 0x20))(this,1);
    pfVar12 = *(float **)(this + 200);
    if (pfVar12 != (float *)0x0) goto LAB_005552e8;
                    // catch() { ... } // from try @ 00554e0c with catch @ 005555fc
    local_134 = (float)(**(code **)(*(long *)this + 0x20))(this,2);
    pfVar12 = *(float **)(this + 200);
    if (pfVar12 != (float *)0x0) goto LAB_005552f0;
    fVar16 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
  }
  else {
    fVar19 = *pfVar12;
LAB_005552e0:
    local_10c = pfVar12[1];
LAB_005552e8:
    local_134 = pfVar12[2];
LAB_005552f0:
    fVar16 = pfVar12[3];
  }
  fVar19 = fVar19 / local_10c;
  uVar15 = 0xffffffff;
  do {
    iVar9 = fastrandom();
    iVar11 = FASTRANDOM_MAX;
    iVar10 = fastrandom();
    iVar7 = FASTRANDOM_MAX;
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
                    // catch() { ... } // from try @ 00554f68 with catch @ 0055562c
        local_f0 = -1;
        break;
      }
      this_01 = (Vector2 *)fastrandom();
                    // catch() { ... } // from try @ 005550f4 with catch @ 005553f0
                    // catch() { ... } // from try @ 005550e0 with catch @ 005553f4
                    // catch() { ... } // from try @ 00555038 with catch @ 005553f8
      iVar2 = (int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) -
                           *(long *)(*(long *)(this + 8) + 8)) >> 3) * -0x45d1745d;
                    // catch() { ... } // from try @ 0055508c with catch @ 005553fc
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = (int)this_01 / iVar2;
      }
                    // catch() { ... } // from try @ 0055507c with catch @ 00555400
      local_f0 = (int)this_01 - iVar3 * iVar2;
    }
    else {
      this_01 = (Vector2 *)fastrandom();
      uVar14 = *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2;
      uVar4 = 0;
      if (uVar14 != 0) {
        uVar4 = (ulong)(long)(int)this_01 / uVar14;
      }
      local_f0 = *(int *)(*(long *)(this + 0x20) + ((long)(int)this_01 - uVar4 * uVar14) * 4);
    }
    if (local_f0 < 0) break;
                    // try { // try from 00555424 to 00655bab has its CatchHandler @ 00555c10
                    // catch() { ... } // from try @ 00555070 with catch @ 0055542c
                    // catch() { ... } // from try @ 005550cc with catch @ 0055542c
                    // catch() { ... } // from try @ 005549ac with catch @ 00555434
    fVar6 = (((float)iVar10 / (float)iVar7 + (float)(int)(uVar15 + 1)) / 7.0) * 6.2831855;
    this_02 = (FloatColor *)Vector2::FromAngle(this_01,fVar6);
    uVar8 = local_108[0];
    lVar13 = *(long *)(this + 8);
    plVar1 = *(long **)(this + 0x10);
    if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 005548dc with catch @ 00555464
      plVar1[1] = plVar1[1] + 1;
    }
    lVar13 = *(long *)(lVar13 + 8) + (long)local_f0 * 0x58;
    fVar17 = *(float *)(lVar13 + 0x10);
    fVar18 = *(float *)(lVar13 + 0x14);
    if ((plVar1 != (long *)0x0) && (lVar13 = plVar1[1], plVar1[1] = lVar13 + -1, lVar13 + -1 == 0))
    {
                    // catch() { ... } // from try @ 0055480c with catch @ 00555494
      this_02 = (FloatColor *)(**(code **)(*plVar1 + 0x10))(plVar1);
      lVar13 = plVar1[2];
      plVar1[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        this_02 = (FloatColor *)(**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
                    // catch() { ... } // from try @ 005546bc with catch @ 005554c4
    local_e0 = CONCAT44(fVar19 * (float)((ulong)uVar8 >> 0x20),fVar19 * (float)uVar8);
    local_e4 = DAT_007e9f38;
    uStack_ec = (undefined4)Vector3Zero;
    uStack_e8 = (undefined4)((ulong)Vector3Zero >> 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,fVar19 * 0.0);
    FloatColor::FromHSLA
              (this_02,*(float *)(this + 0xa8),*(float *)(this + 0xac),*(float *)(this + 0xb0),
               *(float *)(this + 0xb4));
                    // catch() { ... } // from try @ 00555008 with catch @ 005554f4
    Color::FromFloatColor((Color *)local_108,extraout_x1);
                    // catch() { ... } // from try @ 00555014 with catch @ 00555504
    local_d0 = (ulong)(uint)fVar6;
    local_d8 = CONCAT44(local_f4,(undefined4)local_d8);
    local_c0 = CONCAT44(local_134 / fVar18,fVar16 / fVar17);
    uStack_c8._4_4_ = ((float)iVar9 / (float)iVar11) * 0.5 + 0.5;
    iVar11 = fastrandom();
    uStack_c8 = CONCAT44(uStack_c8._4_4_,uStack_c8._4_4_);
    uStack_b8 = CONCAT44(local_10c * (((float)iVar11 / (float)FASTRANDOM_MAX) * 0.5 + 0.5),
                         0x3f800000);
    ParticleEmitter::ConvertLocalParticleToWorld((ParticleEmitter *)this,(Particle *)&local_f0);
    this_00 = *(ParticleSystem **)(this + 8);
    plVar1 = *(long **)(this + 0x10);
    if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 00554fc0 with catch @ 0055556c
                    // catch() { ... } // from try @ 0055521c with catch @ 0055556c
                    // catch() { ... } // from try @ 00554b30 with catch @ 00555570
      plVar1[1] = plVar1[1] + 1;
    }
    ParticleSystem::AddParticle(this_00,(Particle *)&local_f0);
    if ((plVar1 != (long *)0x0) && (lVar13 = plVar1[1], plVar1[1] = lVar13 + -1, lVar13 + -1 == 0))
    {
                    // catch() { ... } // from try @ 00554f70 with catch @ 005555a0
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar13 = plVar1[2];
      plVar1[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < 6);
  this[0x18] = (SparkParticleEmitter)0x1;
LAB_00555640:
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SparkParticleEmitter::~SparkParticleEmitter()

void __thiscall Caver::SparkParticleEmitter::~SparkParticleEmitter(SparkParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 00554df4 with catch @ 005556dc
                    // catch() { ... } // from try @ 0055494c with catch @ 005556e0
                    // catch() { ... } // from try @ 00554944 with catch @ 005556e4
                    // catch() { ... } // from try @ 0055487c with catch @ 005556e8
                    // catch() { ... } // from try @ 00554874 with catch @ 005556ec
                    // catch() { ... } // from try @ 005547ac with catch @ 005556f0
                    // catch() { ... } // from try @ 005547a4 with catch @ 005556f4
                    // catch() { ... } // from try @ 0055465c with catch @ 005556f8
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
                    // catch() { ... } // from try @ 00554654 with catch @ 005556fc
  if (*(void **)(this + 200) != (void *)0x0) {
                    // catch() { ... } // from try @ 00554dfc with catch @ 00555700
                    // catch() { ... } // from try @ 00554e38 with catch @ 00555700
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // catch() { ... } // from try @ 00554c20 with catch @ 00555738
    lVar1 = plVar2[2];
                    // catch() { ... } // from try @ 00554bcc with catch @ 00555740
    plVar2[2] = lVar1 + -1;
                    // catch() { ... } // from try @ 00554960 with catch @ 00555744
                    // catch() { ... } // from try @ 005549d4 with catch @ 00555744
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  operator_delete(this);
  return;
}



// Caver::SparkParticleEmitter::type()



// Caver::SparkParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:466623-466627 (impl)
undefined8 Caver::SparkParticleEmitter::type(void)

{
  return 2;
}


// Caver::SparkParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:466633-466639 (impl)
undefined8 Caver::SparkParticleEmitter::NumParameters(void)

{
                    // catch() { ... } // from try @ 00554890 with catch @ 00555784
                    // catch() { ... } // from try @ 00554904 with catch @ 00555784
  return 4;
}


// Caver::SparkParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:466645-466650 (impl)
undefined4 __thiscall
Caver::SparkParticleEmitter::DefaultValueForParameter(SparkParticleEmitter *this,uint param_1)

{
  return *(undefined4 *)(DefaultValueForParameter(unsigned_int)::values + (ulong)param_1 * 4);
}


// Caver::SparkParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:466656-466693 (impl)
void Caver::SparkParticleEmitter::TitleForParameter(uint param_1)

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
                    // catch() { ... } // from try @ 005547c0 with catch @ 005557c4
                    // catch() { ... } // from try @ 00554834 with catch @ 005557c4
  if ((TitleForParameter(unsigned_int)::titles & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&TitleForParameter(unsigned_int)::titles);
    if (iVar2 != 0) {
      FUN_00666bb8(&TitleForParameter(unsigned_int)::titles,"blastSize",auStack_48);
      FUN_00666bb8(&DAT_007e9b08,"blastDuration",auStack_50);
                    // catch() { ... } // from try @ 00554d84 with catch @ 00555868
      FUN_00666bb8(&DAT_007e9b10,"particleWidth",auStack_58);
      FUN_00666bb8(&DAT_007e9b18,"particleHeight",auStack_60);
      __cxa_atexit(FUN_0030b58c,0,&PTR_LOOP_007e8000);
      __cxa_guard_release(&TitleForParameter(unsigned_int)::titles);
    }
  }
  FUN_0066a528(in_x8,&TitleForParameter(unsigned_int)::titles + (in_x1 & 0xffffffff));
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00554670 with catch @ 00555804
                    // catch() { ... } // from try @ 005546e4 with catch @ 00555804
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


