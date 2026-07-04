// Caver::TrailParticleEmitter::TrailParticleEmitter()
// source: libswordigo_v1.4.12.so.c:466699-466706 (impl)
// address: 0x002e1f61
void __thiscall Caver::TrailParticleEmitter::TrailParticleEmitter(TrailParticleEmitter *this)

{
  ParticleEmitter::ParticleEmitter((ParticleEmitter *)this);
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined ***)this = &PTR__ParticleEmitter_007d4590;
  return;
}


// Caver::TrailParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:466712-466997 (impl)
// address: 0x002e1f81
void __thiscall Caver::TrailParticleEmitter::Update(TrailParticleEmitter *this,float param_1)

{
  ParticleSystem *this_00;
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  Vector2 *this_01;
  FloatColor *extraout_x1;
  long lVar6;
  ulong uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 local_108 [2];
  undefined4 local_f4;
  int local_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a8;
  
                    // catch() { ... } // from try @ 00554a40 with catch @ 005559e8
                    // catch() { ... } // from try @ 005549fc with catch @ 005559ec
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 005545a8 with catch @ 00555a04
  if (0.0001 <= param_1) {
    if (*(float **)(this + 200) == (float *)0x0) {
      fVar12 = (float)(**(code **)(*(long *)this + 0x20))(this,0);
    }
    else {
      fVar12 = **(float **)(this + 200);
    }
    fVar8 = *(float *)(this + 0xd8) + param_1;
    *(float *)(this + 0xd8) = fVar8;
    if (fVar12 < fVar8) {
                    // catch() { ... } // from try @ 005549f0 with catch @ 00555a54
                    // catch() { ... } // from try @ 00554a38 with catch @ 00555a54
                    // catch() { ... } // from try @ 00554a78 with catch @ 00555a58
                    // catch() { ... } // from try @ 00554c3c with catch @ 00555a58
                    // catch() { ... } // from try @ 00554ab0 with catch @ 00555a68
                    // catch() { ... } // from try @ 00554b74 with catch @ 00555a68
                    // catch() { ... } // from try @ 00554be0 with catch @ 00555a68
                    // catch() { ... } // from try @ 0055519c with catch @ 00555a78
                    // catch() { ... } // from try @ 00555170 with catch @ 00555a80
      do {
        lVar6 = *(long *)(this + 8);
        plVar1 = *(long **)(this + 0x10);
        *(float *)(this + 0xd8) = fVar8 - fVar12;
        if (plVar1 != (long *)0x0) {
          plVar1[1] = plVar1[1] + 1;
        }
        if (*(long *)(this + 200) == 0) {
          uVar9 = (**(code **)(*(long *)this + 0x20))(this,6);
          *(undefined4 *)(lVar6 + 0xa4) = uVar9;
          if (plVar1 != (long *)0x0) goto LAB_00555b24;
LAB_00555b54:
          lVar6 = *(long *)(this + 200);
          if (lVar6 != 0) goto LAB_00555b5c;
LAB_00555b7c:
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,1);
          lVar6 = *(long *)(this + 200);
          if (lVar6 != 0) {
            fVar13 = *(float *)(lVar6 + 8);
            goto LAB_00555bc4;
          }
                    // try { // try from 00555bac to 00655c13 has its CatchHandler @ 00554488
          fVar13 = (float)(**(code **)(*(long *)this + 0x20))(this,2);
          lVar6 = *(long *)(this + 200);
          if (lVar6 != 0) goto LAB_00555bc4;
                    // try { // try from 00555eb8 to 00655ebf has its CatchHandler @ 00556170
          fVar16 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
          lVar6 = *(long *)(this + 200);
          if (lVar6 != 0) goto LAB_00555bc8;
                    // try { // try from 00555ee0 to 00655f07 has its CatchHandler @ 005563f0
          fVar14 = (float)(**(code **)(*(long *)this + 0x20))(this,5);
        }
        else {
          *(undefined4 *)(lVar6 + 0xa4) = *(undefined4 *)(*(long *)(this + 200) + 0x18);
          if (plVar1 == (long *)0x0) goto LAB_00555b54;
LAB_00555b24:
          lVar6 = plVar1[1];
          plVar1[1] = lVar6 + -1;
          if (lVar6 + -1 != 0) goto LAB_00555b54;
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar6 = plVar1[2];
          plVar1[2] = lVar6 + -1;
          if (lVar6 + -1 != 0) goto LAB_00555b54;
          (**(code **)(*plVar1 + 0x18))(plVar1);
          lVar6 = *(long *)(this + 200);
          if (lVar6 == 0) goto LAB_00555b7c;
LAB_00555b5c:
          fVar8 = *(float *)(lVar6 + 4);
          fVar13 = *(float *)(lVar6 + 8);
LAB_00555bc4:
          fVar16 = *(float *)(lVar6 + 0xc);
LAB_00555bc8:
          fVar14 = *(float *)(lVar6 + 0x14);
        }
        local_f0 = 0;
        fStack_ec = 0.0;
        fStack_e8 = 0.0;
        local_e4 = 0.0;
        local_e0 = 0;
        local_d8 = 0xffffffff00000000;
        local_b0 = 0;
        uStack_c8 = 0x3f80000000000000;
        local_d0 = 0;
        uStack_b8 = 0x3f800000;
        local_c0 = 0x3f8000003f800000;
        if (*(long *)(this + 0x20) == *(long *)(this + 0x28)) {
          if ((int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) -
                           *(long *)(*(long *)(this + 8) + 8)) >> 3) * -0x45d1745d < 1) {
            local_f0 = -1;
            break;
          }
          local_f0 = fastrandom();
          iVar5 = (int)((ulong)(*(long *)(*(long *)(this + 8) + 0x10) -
                               *(long *)(*(long *)(this + 8) + 8)) >> 3) * -0x45d1745d;
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = local_f0 / iVar5;
          }
                    // try { // try from 00555c58 to 00655c63 has its CatchHandler @ 00555cec
          local_f0 = local_f0 - iVar2 * iVar5;
        }
        else {
          iVar5 = fastrandom();
          uVar7 = *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2;
          uVar3 = 0;
          if (uVar7 != 0) {
            uVar3 = (ulong)(long)iVar5 / uVar7;
          }
                    // catch() { ... } // from try @ 00555424 with catch @ 00555c10
          local_f0 = *(int *)(*(long *)(this + 0x20) + ((long)iVar5 - uVar3 * uVar7) * 4);
                    // try { // try from 00555c14 to 00655c57 has its CatchHandler @ 00555c14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00555c14 with catch @ 00555c14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00555c64 with catch @ 00555c14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00555d38 with catch @ 00555c14
        }
        if (local_f0 < 0) break;
                    // try { // try from 00555c64 to 00655d0f has its CatchHandler @ 00555c14
        iVar5 = fastrandom();
        fVar10 = (float)FASTRANDOM_MAX;
        this_01 = (Vector2 *)fastrandom();
        fVar16 = fVar16 * (((float)(int)this_01 / (float)FASTRANDOM_MAX) * 0.4 + 0.6);
        Vector2::FromAngle(this_01,((float)iVar5 / fVar10) * 6.2831855);
        fVar11 = fVar16 / fVar8;
        local_e4 = fVar16 * 0.0;
        fVar10 = (float)((ulong)local_108[0] >> 0x20);
        fStack_ec = fVar16 * (float)local_108[0];
        fStack_e8 = fVar16 * fVar10;
        local_e0 = CONCAT44(-(fVar10 * fVar11),-((float)local_108[0] * fVar11));
                    // catch(type#1 @ 00000000) { ... } // from try @ 00555c58 with catch @ 00555cec
        local_d8 = CONCAT44(local_d8._4_4_,fVar11 * -0.0);
        VaryingColor::RandomColor((VaryingColor *)(this + 0xa8));
        Color::FromFloatColor((Color *)local_108,extraout_x1);
        local_d8 = CONCAT44(local_f4,(float)local_d8);
                    // try { // try from 00555d10 to 00655d37 has its CatchHandler @ 00555d40
        iVar5 = fastrandom();
        local_d0 = CONCAT44(local_d0._4_4_,((float)iVar5 / (float)FASTRANDOM_MAX) * 6.2831855);
        iVar5 = fastrandom();
                    // try { // try from 00555d38 to 00655d43 has its CatchHandler @ 00555c14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00555d10 with catch @ 00555d40
                    // try { // try from 00555d44 to 00655dbf has its CatchHandler @ 00555d44
                    // catch() { ... } // from try @ 00555d44 with catch @ 00555d44
                    // catch() { ... } // from try @ 00555dd8 with catch @ 00555d44
                    // catch() { ... } // from try @ 00555f08 with catch @ 00555d44
                    // catch() { ... } // from try @ 00555fd0 with catch @ 00555d44
                    // catch() { ... } // from try @ 0055643c with catch @ 00555d44
        local_d0 = CONCAT44(((float)iVar5 / (float)FASTRANDOM_MAX) * 0.3 * 6.2831855,
                            (undefined4)local_d0);
        uStack_c8._4_4_ = fVar13;
        iVar5 = fastrandom();
        uStack_b8 = CONCAT44(fVar8 * (((float)iVar5 / (float)FASTRANDOM_MAX) * 0.2 + 0.8),0x3f800000
                            );
        uStack_c8 = CONCAT44(uStack_c8._4_4_,fVar14 * uStack_c8._4_4_);
        ParticleEmitter::ConvertLocalParticleToWorld((ParticleEmitter *)this,(Particle *)&local_f0);
        uVar15 = *(undefined8 *)(this + 0x50);
        fVar8 = *(float *)(this + 0x58);
        if (*(long *)(this + 200) == 0) {
                    // try { // try from 00555dd8 to 00655e3b has its CatchHandler @ 00555d44
          fVar16 = (float)(**(code **)(*(long *)this + 0x20))(this,4);
          uVar17 = *(undefined8 *)(this + 0x50);
          fVar13 = *(float *)(this + 0x58);
        }
        else {
          fVar16 = *(float *)(*(long *)(this + 200) + 0x10);
          uVar17 = uVar15;
          fVar13 = fVar8;
                    // try { // try from 00555dc0 to 00655dc7 has its CatchHandler @ 005563a4
                    // try { // try from 00555dc8 to 00655dd7 has its CatchHandler @ 00556334
        }
        local_e0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar16 +
                            (float)((ulong)local_e0 >> 0x20),
                            (float)uVar15 * fVar16 + (float)local_e0);
        local_d8 = CONCAT44(local_d8._4_4_,fVar8 * fVar16 + (float)local_d8);
        iVar5 = fastrandom();
        fVar8 = ((float)iVar5 / (float)FASTRANDOM_MAX + -0.5) * 0.033333335;
        fStack_ec = fStack_ec + (float)uVar17 * fVar8;
        fStack_e8 = fStack_e8 + (float)((ulong)uVar17 >> 0x20) * fVar8;
                    // try { // try from 00555e3c to 00655e47 has its CatchHandler @ 005563f0
        local_e4 = fVar13 * fVar8 + local_e4;
                    // try { // try from 00555e48 to 00655e4f has its CatchHandler @ 00556260
        this_00 = *(ParticleSystem **)(this + 8);
        plVar1 = *(long **)(this + 0x10);
        if (plVar1 != (long *)0x0) {
                    // try { // try from 00555e50 to 00655e5b has its CatchHandler @ 005563f0
          plVar1[1] = plVar1[1] + 1;
        }
        ParticleSystem::AddParticle(this_00,(Particle *)&local_f0);
                    // try { // try from 00555e68 to 00655e6f has its CatchHandler @ 005561ec
                    // try { // try from 00555e70 to 00655e7f has its CatchHandler @ 00556180
        if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar6 = plVar1[2];
          plVar1[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        fVar8 = *(float *)(this + 0xd8);
                    // try { // try from 00555eb0 to 00655eb3 has its CatchHandler @ 0055616c
      } while (fVar12 < fVar8);
    }
  }
                    // try { // try from 00555f08 to 00655fb7 has its CatchHandler @ 00555d44
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::TrailParticleEmitter::~TrailParticleEmitter()

void __thiscall Caver::TrailParticleEmitter::~TrailParticleEmitter(TrailParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  if (*(void **)(this + 200) != (void *)0x0) {
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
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



// Caver::TrailParticleEmitter::type()



// Caver::TrailParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:466998-467002 (impl)
undefined8 Caver::TrailParticleEmitter::type(void)

{
  return 3;
}


// Caver::TrailParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:467008-467012 (impl)
undefined8 Caver::TrailParticleEmitter::NumParameters(void)

{
  return 7;
}


// Caver::TrailParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:467018-467023 (impl)
undefined4 __thiscall
Caver::TrailParticleEmitter::DefaultValueForParameter(TrailParticleEmitter *this,uint param_1)

{
  return *(undefined4 *)(DefaultValueForParameter(unsigned_int)::values + (ulong)param_1 * 4);
}


// Caver::TrailParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:467029-467077 (impl)
void Caver::TrailParticleEmitter::TitleForParameter(uint param_1)

{
  long lVar1;
  int iVar2;
  uint in_w1;
  undefined8 in_x8;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((TitleForParameter(unsigned_int)::titles & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&TitleForParameter(unsigned_int)::titles);
    if (iVar2 != 0) {
      FUN_00666bb8(&TitleForParameter(unsigned_int)::titles,&DAT_00689558,auStack_40);
      FUN_00666bb8(&DAT_007e9b38,"particleAge",auStack_48);
                    // catch() { ... } // from try @ 00555eb0 with catch @ 0055616c
                    // catch() { ... } // from try @ 00555eb8 with catch @ 00556170
                    // catch() { ... } // from try @ 00555e70 with catch @ 00556180
      FUN_00666bb8(&DAT_007e9b40,"particleScale",auStack_50);
      FUN_00666bb8(&DAT_007e9b48,"radius",auStack_58);
      FUN_00666bb8(&DAT_007e9b50,"velocityTrackFactor",auStack_60);
      FUN_00666bb8(&DAT_007e9b58,"initialSize",auStack_68);
                    // catch() { ... } // from try @ 00555e68 with catch @ 005561ec
      FUN_00666bb8(&DAT_007e9b60,"finalSize",auStack_70);
                    // try { // try from 00556210 to 0065643b has its CatchHandler @ 00556444
      __cxa_atexit(FUN_0030b770,0,&PTR_LOOP_007e8000);
      __cxa_guard_release(&TitleForParameter(unsigned_int)::titles);
    }
  }
  FUN_0066a528(in_x8,&TitleForParameter(unsigned_int)::titles + in_w1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::WhooshParticleEmitter::WhooshParticleEmitter()



