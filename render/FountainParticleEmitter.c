// Caver::FountainParticleEmitter::FountainParticleEmitter()
// source: libswordigo_v1.4.12.so.c:463931-463945 (impl)
// address: 0x002df501
void __thiscall
Caver::FountainParticleEmitter::FountainParticleEmitter(FountainParticleEmitter *this)

{
                    // try { // try from 00552050 to 00652077 has its CatchHandler @ 00552818
  ParticleEmitter::ParticleEmitter((ParticleEmitter *)this);
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined ***)this = &PTR__ParticleEmitter_007d4370;
  return;
}



// Caver::FountainParticleEmitter::Update(float)



// Caver::FountainParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:463946-464328 (impl)
// address: 0x002df521
void __thiscall Caver::FountainParticleEmitter::Update(FountainParticleEmitter *this,float param_1)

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
  float extraout_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float local_108;
  float fStack_104;
  float local_100;
  float local_f8;
  float fStack_f4;
  int local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005520c4 to 006520cb has its CatchHandler @ 00552894
  if (0.0001 <= param_1) {
                    // try { // try from 005520cc to 006520db has its CatchHandler @ 0055282c
    if (*(long *)(this + 200) == 0) {
      fVar14 = (float)(**(code **)(*(long *)this + 0x20))(this,0xb);
    }
    else {
      fVar14 = *(float *)(*(long *)(this + 200) + 0x2c);
    }
    fVar8 = *(float *)(this + 0xd8) + param_1;
    *(float *)(this + 0xd8) = fVar8;
    if (fVar14 < fVar8) {
                    // try { // try from 00552108 to 0065212f has its CatchHandler @ 0055281c
      do {
        lVar6 = *(long *)(this + 8);
        plVar1 = *(long **)(this + 0x10);
                    // try { // try from 00552174 to 0065219b has its CatchHandler @ 005525f8
        *(float *)(this + 0xd8) = fVar8 - fVar14;
        if (plVar1 != (long *)0x0) {
          plVar1[1] = plVar1[1] + 1;
        }
        if (*(long *)(this + 200) == 0) {
          uVar9 = (**(code **)(*(long *)this + 0x20))(this,10);
          *(undefined4 *)(lVar6 + 0xa4) = uVar9;
        }
        else {
          *(undefined4 *)(lVar6 + 0xa4) = *(undefined4 *)(*(long *)(this + 200) + 0x28);
        }
                    // try { // try from 005521c4 to 006521eb has its CatchHandler @ 005525b0
        if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar6 = plVar1[2];
          plVar1[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        local_f0 = 0;
        fStack_ec = 0.0;
        local_e8 = 0.0;
        fStack_e4 = 0.0;
        local_e0 = 0;
        local_d8 = 0xffffffff00000000;
                    // try { // try from 0055220c to 00652233 has its CatchHandler @ 0055281c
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
          local_f0 = local_f0 - iVar2 * iVar5;
        }
        else {
          iVar5 = fastrandom();
          uVar7 = *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2;
          uVar3 = 0;
          if (uVar7 != 0) {
            uVar3 = (ulong)(long)iVar5 / uVar7;
          }
          local_f0 = *(int *)(*(long *)(this + 0x20) + ((long)iVar5 - uVar3 * uVar7) * 4);
        }
        if (local_f0 < 0) break;
        if (*(float **)(this + 200) == (float *)0x0) {
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,0);
        }
        else {
                    // try { // try from 00552258 to 0065227f has its CatchHandler @ 00552820
          fVar8 = **(float **)(this + 200);
        }
        this_01 = (Vector2 *)fastrandom();
        iVar5 = (int)this_01;
                    // try { // try from 005522cc to 006522d3 has its CatchHandler @ 00552758
        fVar10 = (float)FASTRANDOM_MAX;
        if (*(long *)(this + 200) == 0) {
                    // try { // try from 005522f0 to 0065232b has its CatchHandler @ 00552820
          this_01 = (Vector2 *)(**(code **)(*(long *)this + 0x20))(this,1);
          fVar11 = extraout_s0;
        }
        else {
          fVar11 = *(float *)(*(long *)(this + 200) + 4);
        }
        Vector2::FromAngle(this_01,(fVar8 + ((float)iVar5 / fVar10 + -0.5) * fVar11) * 0.017453292);
        fVar10 = fStack_104;
        fVar8 = local_108;
        if (*(long *)(this + 200) == 0) {
                    // try { // try from 0055232c to 0065261b has its CatchHandler @ 00551c5c
          fVar11 = (float)(**(code **)(*(long *)this + 0x20))(this,5);
        }
        else {
          fVar11 = *(float *)(*(long *)(this + 200) + 0x14);
        }
        iVar5 = fastrandom();
        lVar6 = *(long *)(this + 200);
        fVar12 = (float)FASTRANDOM_MAX;
        if (lVar6 == 0) {
          fVar13 = (float)(**(code **)(*(long *)this + 0x20))(this,6);
          lVar6 = *(long *)(this + 200);
        }
        else {
          fVar13 = *(float *)(lVar6 + 0x18);
        }
        fVar11 = fVar11 * (((float)iVar5 / fVar12 + (float)iVar5 / fVar12 + -1.0) * fVar13 + 1.0);
        local_e0 = CONCAT44(fVar10 * fVar11,fVar8 * fVar11);
        local_d8 = CONCAT44(local_d8._4_4_,fVar11 * 0.0);
        local_e8 = 0.0;
        fStack_e4 = 0.0;
        fStack_ec = 0.0;
        if (lVar6 == 0) {
          fVar11 = (float)(**(code **)(*(long *)this + 0x20))(this,2);
          if (0.001 < fVar11) goto LAB_005523f0;
LAB_005523c4:
          lVar6 = *(long *)(this + 200);
          if (lVar6 != 0) goto LAB_005523cc;
LAB_00552478:
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
        }
        else {
          if (*(float *)(lVar6 + 8) <= 0.001) goto LAB_005523c4;
LAB_005523f0:
          iVar5 = fastrandom();
          fVar11 = (float)FASTRANDOM_MAX;
          if (*(long *)(this + 200) == 0) {
            local_100 = (float)(**(code **)(*(long *)this + 0x20))(this,2);
          }
          else {
            local_100 = *(float *)(*(long *)(this + 200) + 8);
          }
          local_100 = ((float)iVar5 / fVar11) * local_100;
          local_108 = fVar8 * local_100;
          fStack_104 = fVar10 * local_100;
          local_100 = local_100 * 0.0;
          Vector2::Vector2((Vector2 *)&local_f8,(Vector3 *)&local_108);
          fStack_ec = local_f8 + fStack_ec;
          local_e8 = fStack_f4 + local_e8;
          fStack_e4 = fStack_e4 + 0.0;
          lVar6 = *(long *)(this + 200);
          if (lVar6 == 0) goto LAB_00552478;
LAB_005523cc:
          fVar8 = *(float *)(lVar6 + 0xc);
        }
        if (0.001 < fVar8) {
          iVar5 = fastrandom();
          fVar8 = (float)FASTRANDOM_MAX;
          if (*(long *)(this + 200) == 0) {
            fVar10 = (float)(**(code **)(*(long *)this + 0x20))(this,3);
          }
          else {
            fVar10 = *(float *)(*(long *)(this + 200) + 0xc);
          }
          fStack_ec = fStack_ec + ((float)iVar5 / fVar8 + -0.5) * fVar10;
        }
        if (*(long *)(this + 200) == 0) {
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,4);
        }
        else {
          fVar8 = *(float *)(*(long *)(this + 200) + 0x10);
        }
        if (0.001 < fVar8) {
          iVar5 = fastrandom();
          fVar8 = (float)FASTRANDOM_MAX;
          if (*(long *)(this + 200) == 0) {
            fVar10 = (float)(**(code **)(*(long *)this + 0x20))(this,4);
          }
          else {
            fVar10 = *(float *)(*(long *)(this + 200) + 0x10);
          }
          local_e8 = local_e8 + ((float)iVar5 / fVar8 + -0.5) * fVar10;
        }
        VaryingColor::RandomColor((VaryingColor *)(this + 0xa8));
        Color::FromFloatColor((Color *)&local_108,extraout_x1);
        local_d8 = CONCAT44(local_f8,(float)local_d8);
        iVar5 = fastrandom();
        local_d0 = CONCAT44(local_d0._4_4_,((float)iVar5 / (float)FASTRANDOM_MAX) * 6.2831855);
        iVar5 = fastrandom();
                    // catch() { ... } // from try @ 005521c4 with catch @ 005525b0
                    // catch() { ... } // from try @ 00551cb8 with catch @ 005525b4
        local_d0 = CONCAT44(((float)iVar5 / (float)FASTRANDOM_MAX) * 0.3 * 6.2831855,
                            (undefined4)local_d0);
        if (*(long *)(this + 200) == 0) {
                    // catch() { ... } // from try @ 00551ca4 with catch @ 005525f4
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,8);
                    // catch() { ... } // from try @ 00552174 with catch @ 005525f8
        }
        else {
          fVar8 = *(float *)(*(long *)(this + 200) + 0x20);
        }
        iVar5 = fastrandom();
        lVar6 = *(long *)(this + 200);
                    // try { // try from 0055261c to 00652643 has its CatchHandler @ 00552924
        fVar10 = (float)iVar5 / (float)FASTRANDOM_MAX + (float)iVar5 / (float)FASTRANDOM_MAX + -1.0;
        if (lVar6 == 0) {
                    // try { // try from 00552644 to 006526df has its CatchHandler @ 00551c5c
                    // catch() { ... } // from try @ 00551fc0 with catch @ 00552648
          fVar11 = (float)(**(code **)(*(long *)this + 0x20))(this,0xe);
          lVar6 = *(long *)(this + 200);
          uStack_c8 = CONCAT44(fVar8 + fVar10 * fVar11,(undefined4)uStack_c8);
          if (lVar6 != 0) goto LAB_00552660;
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,0xc);
        }
        else {
          uStack_c8 = CONCAT44(fVar8 + fVar10 * *(float *)(lVar6 + 0x38),(undefined4)uStack_c8);
LAB_00552660:
          fVar8 = *(float *)(lVar6 + 0x30);
        }
        iVar5 = fastrandom();
        lVar6 = *(long *)(this + 200);
                    // catch() { ... } // from try @ 00551fa8 with catch @ 00552680
                    // catch() { ... } // from try @ 00551f8c with catch @ 00552684
        fVar10 = (float)iVar5 / (float)FASTRANDOM_MAX + (float)iVar5 / (float)FASTRANDOM_MAX + -1.0;
        if (lVar6 == 0) {
                    // catch() { ... } // from try @ 00551f74 with catch @ 005526bc
          fVar12 = (float)(**(code **)(*(long *)this + 0x20))(this,0xd);
                    // catch() { ... } // from try @ 00551dc0 with catch @ 005526c0
          lVar6 = *(long *)(this + 200);
          fVar11 = uStack_c8._4_4_;
          uStack_b8 = CONCAT44(fVar8 * (fVar10 * fVar12 + 1.0),(undefined4)uStack_b8);
          if (lVar6 != 0) goto LAB_005526e0;
                    // catch() { ... } // from try @ 00552050 with catch @ 00552818
                    // catch() { ... } // from try @ 00552108 with catch @ 0055281c
                    // catch() { ... } // from try @ 0055220c with catch @ 0055281c
                    // catch() { ... } // from try @ 00552258 with catch @ 00552820
                    // catch() { ... } // from try @ 005522f0 with catch @ 00552820
          fVar8 = (float)(**(code **)(*(long *)this + 0x20))(this,9);
                    // catch() { ... } // from try @ 005520cc with catch @ 0055282c
        }
        else {
          uStack_b8 = (ulong)(uint)(fVar8 * (fVar10 * *(float *)(lVar6 + 0x34) + 1.0)) << 0x20;
LAB_005526e0:
                    // try { // try from 005526e0 to 0065279f has its CatchHandler @ 00552924
          fVar8 = *(float *)(lVar6 + 0x24);
          fVar11 = uStack_c8._4_4_;
        }
        uStack_c8 = CONCAT44(uStack_c8._4_4_,fVar11 * fVar8);
        uStack_b8 = CONCAT44(uStack_b8._4_4_,0x3f800000);
        ParticleEmitter::ConvertLocalParticleToWorld((ParticleEmitter *)this,(Particle *)&local_f0);
        uVar15 = *(undefined8 *)(this + 0x50);
        fVar8 = *(float *)(this + 0x58);
        if (*(long *)(this + 200) == 0) {
          fVar10 = (float)(**(code **)(*(long *)this + 0x20))(this,7);
        }
        else {
                    // catch() { ... } // from try @ 00551d18 with catch @ 0055270c
          fVar10 = *(float *)(*(long *)(this + 200) + 0x1c);
        }
        local_e0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar10 +
                            (float)((ulong)local_e0 >> 0x20),
                            (float)uVar15 * fVar10 + (float)local_e0);
        local_d8 = CONCAT44(local_d8._4_4_,fVar8 * fVar10 + (float)local_d8);
        iVar5 = fastrandom();
                    // catch() { ... } // from try @ 005522cc with catch @ 00552758
        fVar8 = ((float)iVar5 / (float)FASTRANDOM_MAX) * 0.016666668;
        fStack_ec = (float)local_e0 * fVar8 + fStack_ec;
        local_e8 = (float)((ulong)local_e0 >> 0x20) * fVar8 + local_e8;
        fStack_e4 = (float)local_d8 * fVar8 + fStack_e4;
        this_00 = *(ParticleSystem **)(this + 8);
        plVar1 = *(long **)(this + 0x10);
        if (plVar1 != (long *)0x0) {
          plVar1[1] = plVar1[1] + 1;
        }
                    // try { // try from 005527a0 to 006528b3 has its CatchHandler @ 00551c5c
                    // catch() { ... } // from try @ 00551ecc with catch @ 005527a4
        ParticleSystem::AddParticle(this_00,(Particle *)&local_f0);
        if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar6 = plVar1[2];
          plVar1[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 00551eb4 with catch @ 005527dc
                    // catch() { ... } // from try @ 00551e98 with catch @ 005527e0
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        fVar8 = *(float *)(this + 0xd8);
      } while (fVar14 < fVar8);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::FountainParticleEmitter::~FountainParticleEmitter()

void __thiscall
Caver::FountainParticleEmitter::~FountainParticleEmitter(FountainParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 00552920 to 0065299b has its CatchHandler @ 00551c5c
                    // catch() { ... } // from try @ 0055261c with catch @ 00552924
                    // catch() { ... } // from try @ 005526e0 with catch @ 00552924
                    // catch() { ... } // from try @ 005528b4 with catch @ 00552924
                    // catch() { ... } // from try @ 00551fe8 with catch @ 00552928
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
                    // try { // try from 0055299c to 006529df has its CatchHandler @ 0055299c
                    // catch() { ... } // from try @ 0055299c with catch @ 0055299c
                    // catch() { ... } // from try @ 00552a3c with catch @ 0055299c
                    // catch() { ... } // from try @ 00552b58 with catch @ 0055299c
  operator_delete(this);
  return;
}



// Caver::FountainParticleEmitter::type()



// Caver::FountainParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:464329-464333 (impl)
undefined8 Caver::FountainParticleEmitter::type(void)

{
  return 5;
}


// Caver::FountainParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:464339-464343 (impl)
undefined8 Caver::FountainParticleEmitter::NumParameters(void)

{
  return 0xf;
}


// Caver::FountainParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:464349-464354 (impl)
undefined4 __thiscall
Caver::FountainParticleEmitter::DefaultValueForParameter(FountainParticleEmitter *this,uint param_1)

{
  return *(undefined4 *)(DefaultValueForParameter(unsigned_int)::values + (ulong)param_1 * 4);
}


// Caver::FountainParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:464360-464433 (impl)
void Caver::FountainParticleEmitter::TitleForParameter(uint param_1)

{
  long lVar1;
  int iVar2;
  uint in_w1;
  undefined8 in_x8;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  long local_48;
  
                    // try { // try from 005529e0 to 006529e7 has its CatchHandler @ 00552b0c
                    // try { // try from 005529e8 to 006529f3 has its CatchHandler @ 00552abc
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((TitleForParameter(unsigned_int)::titles & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&TitleForParameter(unsigned_int)::titles);
    if (iVar2 != 0) {
      FUN_00666bb8(TitleForParameter(unsigned_int)::titles,"directionAngle",auStack_50);
      FUN_00666bb8(0x7e9a80,"directionSpread",auStack_58);
      FUN_00666bb8(0x7e9a88,"positionSpreadDir",auStack_60);
                    // catch() { ... } // from try @ 005529e8 with catch @ 00552abc
      FUN_00666bb8(0x7e9a90,"positionSpreadX",auStack_68);
                    // try { // try from 00552ae0 to 00652b57 has its CatchHandler @ 00552b60
      FUN_00666bb8(0x7e9a98,"positionSpreadY",auStack_70);
      FUN_00666bb8(0x7e9aa0,"speed",auStack_78);
                    // catch() { ... } // from try @ 005529e0 with catch @ 00552b0c
                    // catch() { ... } // from try @ 00552a14 with catch @ 00552b0c
      FUN_00666bb8(0x7e9aa8,"speedVariance",auStack_80);
      FUN_00666bb8(0x7e9ab0,"velocityTrackFactor",auStack_88);
      FUN_00666bb8(0x7e9ab8,"particleScale",auStack_90);
                    // try { // try from 00552b58 to 00652b63 has its CatchHandler @ 0055299c
                    // catch() { ... } // from try @ 00552ae0 with catch @ 00552b60
      FUN_00666bb8(0x7e9ac0,"initialParticleSize",auStack_98);
                    // try { // try from 00552b64 to 00652c57 has its CatchHandler @ 00552b64
                    // catch() { ... } // from try @ 00552b64 with catch @ 00552b64
                    // catch() { ... } // from try @ 00552d64 with catch @ 00552b64
                    // catch() { ... } // from try @ 0055302c with catch @ 00552b64
      FUN_00666bb8(0x7e9ac8,"finalParticleSize",auStack_a0);
      FUN_00666bb8(0x7e9ad0,&DAT_00689558,auStack_a8);
      FUN_00666bb8(0x7e9ad8,"particleAge",auStack_b0);
      FUN_00666bb8(0x7e9ae0,"ageVariance",auStack_b8);
      FUN_00666bb8(0x7e9ae8,"scaleVariance",auStack_c0);
      __cxa_atexit(FUN_0030b3d4,0,&PTR_LOOP_007e8000);
      __cxa_guard_release(&TitleForParameter(unsigned_int)::titles);
    }
  }
                    // try { // try from 00552a14 to 00652a3b has its CatchHandler @ 00552b0c
  FUN_0066a528(in_x8,TitleForParameter(unsigned_int)::titles + (ulong)in_w1 * 8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 00552a3c to 00652adf has its CatchHandler @ 0055299c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleEmitter::Clone()



