// Caver::ParticleSystem::ParticleSystem()
// source: libswordigo_v1.4.12.so.c:465157-465180 (impl)
// address: 0x002e095d
void __thiscall Caver::ParticleSystem::ParticleSystem(ParticleSystem *this)

{
  undefined1 auVar1 [16];
  
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  VertexArrayObject::VertexArrayObject((VertexArrayObject *)(this + 0x48));
  auVar1 = NEON_fmov(0x3f800000,4);
  *(undefined2 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xa0] = (ParticleSystem)0x1;
  *(long *)(this + 0xac) = auVar1._8_8_;
  *(long *)(this + 0xa4) = auVar1._0_8_;
  *(undefined4 *)(this + 0xb4) = 0x3f800000;
  this[0xb8] = (ParticleSystem)0x0;
  return;
}


// Caver::ParticleSystem::InitWithMaxParticles(int)
// source: libswordigo_v1.4.12.so.c:465186-465412 (impl)
// address: 0x002e09d1
void __thiscall Caver::ParticleSystem::InitWithMaxParticles(ParticleSystem *this,int param_1)

{
  VertexArrayObject *this_00;
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  short *psVar11;
  short sVar12;
  ulong uVar13;
  
                    // catch() { ... } // from try @ 00553860 with catch @ 00553b50
                    // catch() { ... } // from try @ 0055391c with catch @ 00553b54
                    // catch() { ... } // from try @ 005534a0 with catch @ 00553b58
  uVar13 = (ulong)param_1;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar13;
  uVar8 = (uVar13 + (long)param_1 * 0x10) * 4;
  if (SUB168(auVar5 * ZEXT816(0x44),8) != 0) {
    uVar8 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x20) = param_1;
  *(undefined4 *)(this + 0x24) = 0;
  puVar6 = operator_new__(uVar8);
  if (param_1 != 0) {
    puVar10 = puVar6;
    do {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0xffffffff00000000;
      puVar10[5] = 0x3f80000000000000;
      puVar10[4] = 0;
      puVar10[7] = 0x3f800000;
      puVar10[6] = 0x3f8000003f800000;
      *(undefined4 *)(puVar10 + 8) = 0;
      puVar10 = (undefined8 *)((long)puVar10 + 0x44);
                    // catch() { ... } // from try @ 00553498 with catch @ 00553bc4
    } while (puVar10 != (undefined8 *)((long)puVar6 + uVar13 * 0x44));
  }
  pvVar7 = *(void **)(this + 0x28);
  *(undefined8 **)(this + 0x28) = puVar6;
                    // catch() { ... } // from try @ 00553464 with catch @ 00553bd4
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
  }
  this_00 = (VertexArrayObject *)(this + 0x48);
  this[0x90] = (ParticleSystem)0x0;
  *(undefined4 *)(this + 0x30) = 0x18;
  VertexArrayObject::Reset(this_00);
                    // catch() { ... } // from try @ 0055345c with catch @ 00553c0c
  VertexArrayObject::CreateVertexBuffer(this_00,*(int *)(this + 0x20) * *(int *)(this + 0x30) * 4);
                    // catch() { ... } // from try @ 00553404 with catch @ 00553c10
  VertexArrayObject::CreateIndexBuffer(this_00,0x1403,*(int *)(this + 0x20) * 6);
  iVar1 = *(int *)(this + 0x20);
  *(long *)(this + 0x38) = *(long *)(this + 0x60);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x50);
  if (0 < iVar1) {
    lVar9 = 0;
    psVar11 = (short *)(*(long *)(this + 0x60) + 6);
    sVar12 = 3;
    do {
      sVar2 = sVar12 + -3;
      sVar3 = sVar12 + -2;
      sVar4 = sVar12 + -1;
      lVar9 = lVar9 + 1;
      psVar11[2] = sVar12;
      sVar12 = sVar12 + 4;
      psVar11[-3] = sVar2;
      psVar11[-2] = sVar3;
                    // catch() { ... } // from try @ 005534f8 with catch @ 00553c6c
                    // catch() { ... } // from try @ 005537fc with catch @ 00553c6c
                    // catch() { ... } // from try @ 005538f0 with catch @ 00553c6c
                    // catch() { ... } // from try @ 005539a8 with catch @ 00553c6c
      psVar11[-1] = sVar4;
      *psVar11 = sVar4;
      psVar11[1] = sVar3;
      psVar11 = psVar11 + 6;
    } while (lVar9 < iVar1);
  }
                    // try { // try from 00553c90 to 00653cb7 has its CatchHandler @ 00553f78
  return;
}



// Caver::ParticleSystem::AddParticleType(boost::intrusive_ptr<Caver::Texture> const&,
// Caver::Rectangle const&)

int __thiscall
Caver::ParticleSystem::AddParticleType
          (ParticleSystem *this,intrusive_ptr *param_1,Rectangle *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *local_98;
  long *local_90;
  long local_88;
  long lStack_80;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00553cb8 to 00653f47 has its CatchHandler @ 0055303c
                    // catch() { ... } // from try @ 005533a0 with catch @ 00553cbc
  plVar3 = *(long **)param_1;
  if (plVar3[0xe] == 0) {
    if (plVar3 != (long *)0x0) {
                    // catch() { ... } // from try @ 00553398 with catch @ 00553cf4
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
    }
                    // catch() { ... } // from try @ 005532fc with catch @ 00553cf8
    lVar4 = *(long *)this;
    local_98 = plVar3;
  }
  else {
    Texture::SharedPtr();
    lVar4 = *(long *)this;
  }
  if (lVar4 == 0) {
                    // catch() { ... } // from try @ 005532b4 with catch @ 00553d04
    if (local_98 != (long *)0x0) {
      *(int *)(local_98 + 1) = (int)local_98[1] + 1;
    }
    *(long **)this = local_98;
  }
  local_90 = *(long **)param_1;
  if (local_90 != (long *)0x0) {
    *(int *)(local_90 + 1) = (int)local_90[1] + 1;
  }
  lStack_80 = *(long *)(param_2 + 8);
  local_88 = *(long *)param_2;
  local_58 = *(float *)((long)local_90 + 0x5c);
  local_54 = *(float *)(local_90 + 0xc);
  local_78 = *(float *)param_2;
  fStack_74 = *(float *)(param_2 + 4);
  local_50 = *(float *)((long)local_90 + 100) + local_58;
                    // catch() { ... } // from try @ 005532ac with catch @ 00553d64
                    // catch() { ... } // from try @ 005531b4 with catch @ 00553d68
  local_70 = *(float *)(param_2 + 8) + local_78;
                    // catch() { ... } // from try @ 0055316c with catch @ 00553d80
  local_64 = *(float *)(param_2 + 0xc) + fStack_74;
  local_44 = *(float *)(local_90 + 0xd) + local_54;
  lVar4 = *(long *)(this + 8);
  plVar3 = *(long **)(this + 0x10);
  local_6c = fStack_74;
  local_68 = local_78;
  local_60 = local_70;
  local_5c = local_64;
  local_4c = local_54;
  fStack_48 = local_58;
  fStack_40 = local_50;
  local_3c = local_44;
  if (*(long **)(this + 0x18) == plVar3) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 8),plVar3,&local_90);
  }
  else {
    *plVar3 = (long)local_90;
    *(int *)(local_90 + 1) = (int)local_90[1] + 1;
    *(float *)(plVar3 + 3) = local_78;
    *(float *)((long)plVar3 + 0x1c) = fStack_74;
    plVar3[2] = lStack_80;
    plVar3[1] = local_88;
    *(float *)(plVar3 + 4) = local_70;
                    // catch() { ... } // from try @ 0055315c with catch @ 00553ddc
    *(float *)((long)plVar3 + 0x24) = fStack_74;
    *(float *)(plVar3 + 5) = local_78;
    *(float *)((long)plVar3 + 0x2c) = local_64;
    *(float *)(plVar3 + 6) = local_70;
    *(float *)((long)plVar3 + 0x34) = local_64;
    *(float *)(plVar3 + 7) = local_58;
    *(float *)((long)plVar3 + 0x3c) = local_54;
    *(float *)(plVar3 + 8) = local_50;
    *(ulong *)((long)plVar3 + 0x44) = CONCAT44(local_58,local_54);
    *(ulong *)((long)plVar3 + 0x4c) = CONCAT44(local_50,local_44);
    *(float *)((long)plVar3 + 0x54) = local_44;
    *(long **)(this + 0x10) = plVar3 + 0xb;
                    // catch() { ... } // from try @ 00553148 with catch @ 00553e34
  }
  if ((local_90 != (long *)0x0) &&
     (iVar1 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((local_98 != (long *)0x0) &&
     (iVar1 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_98 + 8))();
  }
                    // catch() { ... } // from try @ 00553140 with catch @ 00553e9c
                    // catch() { ... } // from try @ 005530b4 with catch @ 00553ea0
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00553084 with catch @ 00553eb4
    return (int)((ulong)((long)plVar3 - lVar4) >> 3) * -0x45d1745d;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleSystem::AddParticle(Caver::Particle const&)



// Caver::ParticleSystem::AddParticle(Caver::Particle const&)
// source: libswordigo_v1.4.12.so.c:465413-465461 (impl)
// address: 0x002e0cc3
long __thiscall Caver::ParticleSystem::AddParticle(ParticleSystem *this,Particle *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
                    // try { // try from 00553f48 to 00653f6f has its CatchHandler @ 00553f78
  if (*(int *)(this + 0x20) <= *(int *)(this + 0x24)) {
    return 0;
  }
  iVar1 = *(int *)param_1;
  if (-1 < iVar1) {
                    // try { // try from 00553f70 to 00653f7b has its CatchHandler @ 0055303c
    if (iVar1 < (int)((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) >> 3) * -0x45d1745d) {
                    // catch() { ... } // from try @ 00553c90 with catch @ 00553f78
                    // catch() { ... } // from try @ 00553f48 with catch @ 00553f78
                    // catch(type#1 @ 00000000) { ... } // from try @ 00553f9c with catch @ 00553f7c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00553ffc with catch @ 00553f7c
      piVar2 = (int *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x24) * 0x44);
      *piVar2 = iVar1;
      *(undefined8 *)(piVar2 + 1) = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(piVar2 + 3) = *(undefined8 *)(param_1 + 0xc);
                    // try { // try from 00553f94 to 00653f9b has its CatchHandler @ 00553fd8
      *(undefined8 *)(piVar2 + 5) = *(undefined8 *)(param_1 + 0x14);
                    // try { // try from 00553f9c to 00653fe7 has its CatchHandler @ 00553f7c
      piVar2[0xb] = *(int *)(param_1 + 0x2c);
      uVar3 = *(undefined8 *)(param_1 + 0x1c);
      *(undefined8 *)(piVar2 + 9) = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(piVar2 + 7) = uVar3;
      *(undefined8 *)(piVar2 + 0xc) = *(undefined8 *)(param_1 + 0x30);
      piVar2[0x10] = *(int *)(param_1 + 0x40);
      *(undefined8 *)(piVar2 + 0xe) = *(undefined8 *)(param_1 + 0x38);
      iVar1 = *(int *)(this + 0x24);
      *(int *)(this + 0x24) = iVar1 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00553f94 with catch @ 00553fd8
      return *(long *)(this + 0x28) + (long)iVar1 * 0x44;
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00553fe8 with catch @ 00553ff4
    return 0;
  }
                    // try { // try from 00553fe8 to 00653ff3 has its CatchHandler @ 00553ff4
  return 0;
}



// Caver::ParticleSystem::Update(float)



// Caver::ParticleSystem::Update(float)
// source: libswordigo_v1.4.12.so.c:465462-465617 (impl)
// address: 0x002e0d71
void __thiscall Caver::ParticleSystem::Update(ParticleSystem *this,float param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    // try { // try from 00553ff8 to 00653ffb has its CatchHandler @ 00554004
  iVar7 = *(int *)(this + 0x24);
                    // try { // try from 00553ffc to 00654007 has its CatchHandler @ 00553f7c
  if (0 < iVar7) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00553ff8 with catch @ 00554004
                    // catch() { ... } // from try @ 005540d0 with catch @ 00554008
    lVar5 = *(long *)(this + 0x28);
    uVar3 = 0;
    uVar2 = 0;
    lVar4 = 0x40;
                    // try { // try from 00554030 to 00654043 has its CatchHandler @ 005542bc
    do {
                    // try { // try from 00554048 to 00654053 has its CatchHandler @ 0055424c
      if (*(float *)(lVar5 + lVar4) < ((float *)(lVar5 + lVar4))[-1] + -0.001) {
        lVar8 = (long)(int)uVar2;
        if (uVar3 != uVar2) {
          puVar1 = (undefined4 *)(lVar5 + lVar4);
          uVar13 = *(undefined8 *)(puVar1 + -0x10);
          puVar6 = (undefined8 *)(lVar5 + lVar8 * 0x44);
          puVar6[1] = *(undefined8 *)(puVar1 + -0xe);
          *puVar6 = uVar13;
                    // try { // try from 0055406c to 0065407f has its CatchHandler @ 00554248
          *(undefined4 *)(puVar6 + 2) = puVar1[-0xc];
          *(undefined4 *)((long)puVar6 + 0x14) = puVar1[-0xb];
          *(undefined4 *)(puVar6 + 3) = puVar1[-10];
                    // try { // try from 00554084 to 00654097 has its CatchHandler @ 00554210
          *(undefined4 *)((long)puVar6 + 0x2c) = puVar1[-5];
          uVar13 = *(undefined8 *)(puVar1 + -9);
          *(undefined8 *)((long)puVar6 + 0x24) = *(undefined8 *)(puVar1 + -7);
          *(undefined8 *)((long)puVar6 + 0x1c) = uVar13;
          puVar6[6] = *(undefined8 *)(puVar1 + -4);
          *(undefined4 *)(puVar6 + 8) = *puVar1;
                    // try { // try from 005540a8 to 006540bb has its CatchHandler @ 0055420c
          puVar6[7] = *(undefined8 *)(puVar1 + -2);
          lVar5 = *(long *)(this + 0x28);
        }
        lVar9 = lVar5 + lVar8 * 0x44;
        uVar13 = *(undefined8 *)(lVar9 + 0x10);
                    // try { // try from 005540bc to 006540cf has its CatchHandler @ 005541d4
        fVar12 = (float)uVar13;
        fVar14 = (float)((ulong)uVar13 >> 0x20);
        fVar11 = *(float *)(lVar9 + 0x40) + param_1;
        *(float *)(lVar9 + 0x40) = fVar11;
                    // try { // try from 005540d0 to 006542bf has its CatchHandler @ 00554008
        fVar15 = *(float *)(lVar9 + 0x18);
        *(ulong *)(lVar9 + 4) =
             CONCAT44(param_1 * fVar14 + (float)((ulong)*(undefined8 *)(lVar9 + 4) >> 0x20),
                      param_1 * fVar12 + (float)*(undefined8 *)(lVar9 + 4));
        *(float *)(lVar9 + 0xc) = fVar15 * param_1 + *(float *)(lVar9 + 0xc);
        if (this[0x91] != (ParticleSystem)0x0) {
          fVar16 = *(float *)(this + 0x9c);
          *(undefined8 *)(lVar9 + 0x10) =
               CONCAT44(fVar14 + param_1 * (float)((ulong)*(undefined8 *)(this + 0x94) >> 0x20),
                        fVar12 + param_1 * (float)*(undefined8 *)(this + 0x94));
          *(float *)(lVar9 + 0x18) = fVar15 + fVar16 * param_1;
        }
        lVar9 = lVar5 + lVar8 * 0x44;
        pfVar10 = (float *)(lVar9 + 0x28);
        fVar12 = *(float *)(lVar9 + 0x2c);
        *(float *)(lVar9 + 0x20) = *(float *)(lVar9 + 0x20) + *(float *)(lVar9 + 0x24) * param_1;
        if (*pfVar10 < fVar12) {
          fVar15 = *pfVar10 + fVar12 * 6.0 * param_1;
          fVar14 = fVar12;
          if (fVar15 <= fVar12) {
            fVar14 = fVar15;
          }
          *pfVar10 = fVar14;
        }
        if ((this[0xa0] != (ParticleSystem)0x0) &&
           (fVar11 = fVar11 / *(float *)(lVar5 + lVar8 * 0x44 + 0x3c), 0.5 < fVar11)) {
          fVar11 = fVar11 + -0.5;
          fVar11 = 1.0 - (fVar11 + fVar11);
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          *(float *)(lVar5 + lVar8 * 0x44 + 0x38) = fVar11;
          *pfVar10 = fVar12 * (*(float *)(this + 0xa4) + fVar11 * (1.0 - *(float *)(this + 0xa4)));
        }
        iVar7 = *(int *)(this + 0x24);
        uVar2 = uVar2 + 1;
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0x44;
    } while ((long)uVar3 < (long)iVar7);
    *(uint *)(this + 0x24) = uVar2;
    return;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}



// Caver::ParticleSystem::SetVertex(int, Caver::Vector3 const&, Caver::Vector2 const&, Caver::Color
// const&)

void __thiscall
Caver::ParticleSystem::SetVertex
          (ParticleSystem *this,int param_1,Vector3 *param_2,Vector2 *param_3,Color *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    // catch() { ... } // from try @ 005540bc with catch @ 005541d4
  puVar1 = (undefined8 *)(*(long *)(this + 0x40) + (long)*(int *)(this + 0x30) * (long)param_1);
  *puVar1 = *(undefined8 *)param_2;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_3;
  if (this[0xb8] != (ParticleSystem)0x0) {
                    // catch() { ... } // from try @ 005540a8 with catch @ 0055420c
                    // catch() { ... } // from try @ 00554084 with catch @ 00554210
    fVar2 = (float)NEON_ucvtf((uint)(byte)*param_4);
    fVar3 = (float)NEON_ucvtf((uint)(byte)param_4[1]);
    fVar4 = (float)NEON_ucvtf((uint)(byte)param_4[2]);
    fVar5 = (float)NEON_ucvtf((uint)(byte)param_4[3]);
                    // catch() { ... } // from try @ 0055406c with catch @ 00554248
                    // catch() { ... } // from try @ 00554048 with catch @ 0055424c
    *(uint *)((long)puVar1 + 0x14) =
         (int)(*(float *)(this + 0xa8) * fVar2) & 0xffU |
         ((int)(*(float *)(this + 0xac) * fVar3) & 0xffU) << 8 |
         ((int)(*(float *)(this + 0xb0) * fVar4) & 0xffU) << 0x10 |
         (int)(*(float *)(this + 0xb4) * fVar5) << 0x18;
    return;
  }
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)param_4;
  return;
}



// Caver::ParticleSystem::BuildVertexDataWithCamera(Caver::Vector3 const&, Caver::Vector3 const&)



// Caver::ParticleSystem::BuildVertexDataWithCamera(Caver::Vector3 const&, Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:465618-465924 (impl)
// address: 0x002e1025
void __thiscall
Caver::ParticleSystem::BuildVertexDataWithCamera
          (ParticleSystem *this,Vector3 *param_1,Vector3 *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined8 local_98;
  float local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (0 < *(int *)(this + 0x24)) {
    lVar7 = 0;
                    // catch() { ... } // from try @ 00554030 with catch @ 005542bc
                    // try { // try from 005542c0 to 0065432f has its CatchHandler @ 005542c0
                    // catch() { ... } // from try @ 005542c0 with catch @ 005542c0
                    // catch() { ... } // from try @ 00554354 with catch @ 005542c0
    iVar4 = 0;
    do {
      lVar9 = *(long *)(this + 8);
      piVar12 = (int *)(*(long *)(this + 0x28) + lVar7 * 0x44);
      iVar2 = *piVar12;
      uVar16 = *(undefined8 *)(piVar12 + 1);
      local_98 = CONCAT44((float)((ulong)uVar16 >> 0x20) -
                          (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                          (float)uVar16 - (float)*(undefined8 *)param_1);
      local_90 = (float)piVar12[3] - *(float *)(param_1 + 8);
      Vector3::Normalize((Vector3 *)&local_98);
                    // try { // try from 00554330 to 00654343 has its CatchHandler @ 0055447c
      local_a8 = local_98._4_4_ * *(float *)(param_2 + 8) - local_90 * *(float *)(param_2 + 4);
                    // try { // try from 00554344 to 00654353 has its CatchHandler @ 0055440c
      fStack_a4 = local_90 * *(float *)param_2 - *(float *)(param_2 + 8) * (float)local_98;
      fStack_a0 = *(float *)(param_2 + 4) * (float)local_98 - local_98._4_4_ * *(float *)param_2;
                    // try { // try from 00554354 to 00654487 has its CatchHandler @ 005542c0
      Vector3::Normalize((Vector3 *)&local_a8);
      fVar26 = local_98._4_4_ * local_a8;
      fVar23 = (float)local_98 * fStack_a4;
      fVar20 = fStack_a0 * local_98._4_4_;
      fVar22 = local_a8 * local_90;
      fVar17 = fStack_a4 * local_90;
      fVar18 = fStack_a0 * (float)local_98;
      fVar14 = sinf((float)piVar12[8]);
      fVar15 = cosf((float)piVar12[8]);
      lVar13 = 0;
      do {
        lVar1 = lVar9 + (long)iVar2 * 0x58 + lVar13 * 8;
        uVar16 = *(undefined8 *)(lVar1 + 0x18);
                    // catch() { ... } // from try @ 00554344 with catch @ 0055440c
        local_b0 = CONCAT44((float)((ulong)uVar16 >> 0x20) * (float)piVar12[10] *
                            (float)((ulong)*(undefined8 *)(piVar12 + 0xc) >> 0x20),
                            (float)uVar16 * (float)piVar12[10] *
                            (float)*(undefined8 *)(piVar12 + 0xc));
        Vector2::RotateWithSinCos((Vector2 *)&local_b0,fVar14,fVar15);
        uVar16 = *(undefined8 *)(piVar12 + 1);
        fVar24 = (float)piVar12[3];
        fVar21 = (float)piVar12[0xe];
        fVar25 = (float)NEON_ucvtf((uint)*(byte *)(piVar12 + 7));
        uVar6 = (uint)(fVar21 * fVar25);
                    // catch() { ... } // from try @ 00554330 with catch @ 0055447c
        fVar25 = (float)NEON_ucvtf((uint)*(byte *)((long)piVar12 + 0x1d));
                    // try { // try from 00554488 to 006545a7 has its CatchHandler @ 00554488
                    // catch() { ... } // from try @ 00554488 with catch @ 00554488
                    // catch() { ... } // from try @ 005545d0 with catch @ 00554488
                    // catch() { ... } // from try @ 005546e8 with catch @ 00554488
                    // catch() { ... } // from try @ 00554c44 with catch @ 00554488
                    // catch() { ... } // from try @ 00555244 with catch @ 00554488
                    // catch() { ... } // from try @ 00555bac with catch @ 00554488
        uVar8 = (uint)(fVar21 * fVar25);
        fVar25 = (float)NEON_ucvtf((uint)*(byte *)((long)piVar12 + 0x1e));
        puVar5 = (undefined8 *)
                 (*(long *)(this + 0x40) + (long)*(int *)(this + 0x30) * (long)(iVar4 + (int)lVar13)
                 );
        uVar11 = (uint)(fVar21 * fVar25);
        bVar19 = *(byte *)((long)piVar12 + 0x1f);
        *puVar5 = CONCAT44(fStack_a4 * (float)local_b0 + (float)((ulong)uVar16 >> 0x20) +
                           (fVar18 - fVar22) * local_b0._4_4_,
                           local_a8 * (float)local_b0 + (float)uVar16 +
                           (fVar17 - fVar20) * local_b0._4_4_);
        *(float *)(puVar5 + 1) =
             (float)local_b0 * fStack_a0 + fVar24 + (fVar26 - fVar23) * local_b0._4_4_;
        if (0xfe < (int)uVar6) {
          uVar6 = 0xff;
        }
        if (0xfe < (int)uVar8) {
          uVar8 = 0xff;
        }
        fVar25 = (float)NEON_ucvtf((uint)bVar19);
        *(undefined8 *)((long)puVar5 + 0xc) = *(undefined8 *)(lVar1 + 0x38);
        if (0xfe < (int)uVar11) {
          uVar11 = 0xff;
        }
        uVar10 = (uint)(fVar21 * fVar25);
        if (0xfe < (int)uVar10) {
          uVar10 = 0xff;
        }
        if (this[0xb8] != (ParticleSystem)0x0) {
          uVar6 = (uint)(*(float *)(this + 0xa8) * (float)(uVar6 & 0xff));
          uVar8 = (uint)(*(float *)(this + 0xac) * (float)(uVar8 & 0xff));
          uVar11 = (uint)(*(float *)(this + 0xb0) * (float)(uVar11 & 0xff));
          uVar10 = (uint)(*(float *)(this + 0xb4) * (float)(uVar10 & 0xff));
        }
        lVar13 = lVar13 + 1;
        *(uint *)((long)puVar5 + 0x14) =
             uVar6 & 0xff | (uVar8 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | uVar10 << 0x18;
      } while (lVar13 != 4);
      lVar7 = lVar7 + 1;
      iVar4 = iVar4 + 4;
    } while (lVar7 < *(int *)(this + 0x24));
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
                    // try { // try from 005545a8 to 006545cf has its CatchHandler @ 00555a04
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleSystem::BuildVertexDataWithCamera(Caver::Vector3 const&, Caver::Vector3 const&,
// Caver::Matrix4 const&)

void __thiscall
Caver::ParticleSystem::BuildVertexDataWithCamera
          (ParticleSystem *this,Vector3 *param_1,Vector3 *param_2,Matrix4 *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  undefined8 uVar17;
  byte bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  Vector3 local_98 [8];
  float local_90;
  long local_88;
  
                    // try { // try from 005545d0 to 00654653 has its CatchHandler @ 00554488
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (0 < *(int *)(this + 0x24)) {
    lVar7 = 0;
    iVar4 = 0;
    do {
      lVar13 = *(long *)(this + 8);
      piVar11 = (int *)(*(long *)(this + 0x28) + lVar7 * 0x44);
      iVar2 = *piVar11;
      local_b8 = (float)*(undefined8 *)(piVar11 + 1);
      fStack_b4 = (float)((ulong)*(undefined8 *)(piVar11 + 1) >> 0x20);
      local_b0 = (float)piVar11[3];
      local_ac = 0x3f800000;
      C_Matrix4Vector4Mul((float *)param_3,&local_b8,(float *)&local_a8);
                    // try { // try from 00554654 to 0065465b has its CatchHandler @ 005556fc
                    // try { // try from 0055465c to 0065466f has its CatchHandler @ 005556f8
      Vector3::Vector3(local_98,(Vector4 *)&local_a8);
                    // try { // try from 00554670 to 00654683 has its CatchHandler @ 00555804
      local_a8 = CONCAT44(local_98._4_4_ - (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                          local_98._0_4_ - (float)*(undefined8 *)param_1);
      local_a0 = local_90 - *(float *)(param_1 + 8);
      Vector3::Normalize((Vector3 *)&local_a8);
                    // try { // try from 005546bc to 006546c3 has its CatchHandler @ 005554c4
      local_b8 = local_a8._4_4_ * *(float *)(param_2 + 8) - local_a0 * *(float *)(param_2 + 4);
      fStack_b4 = local_a0 * *(float *)param_2 - *(float *)(param_2 + 8) * (float)local_a8;
      local_b0 = *(float *)(param_2 + 4) * (float)local_a8 - local_a8._4_4_ * *(float *)param_2;
      Vector3::Normalize((Vector3 *)&local_b8);
                    // try { // try from 005546e4 to 006546e7 has its CatchHandler @ 00555804
                    // try { // try from 005546e8 to 006547a3 has its CatchHandler @ 00554488
      fVar25 = local_a8._4_4_ * local_b8;
      fVar23 = (float)local_a8 * fStack_b4;
      fVar20 = local_b0 * local_a8._4_4_;
      fVar22 = local_b8 * local_a0;
      fVar16 = fStack_b4 * local_a0;
      fVar18 = local_b0 * (float)local_a8;
      fVar14 = sinf((float)piVar11[8]);
      fVar15 = cosf((float)piVar11[8]);
      lVar12 = 0;
      do {
        lVar1 = lVar13 + (long)iVar2 * 0x58 + lVar12 * 8;
        uVar17 = *(undefined8 *)(lVar1 + 0x18);
        local_c0 = CONCAT44((float)((ulong)uVar17 >> 0x20) * (float)piVar11[10] *
                            (float)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20),
                            (float)uVar17 * (float)piVar11[10] *
                            (float)*(undefined8 *)(piVar11 + 0xc));
        Vector2::RotateWithSinCos((Vector2 *)&local_c0,fVar14,fVar15);
                    // try { // try from 005547a4 to 006547ab has its CatchHandler @ 005556f4
                    // try { // try from 005547ac to 006547bf has its CatchHandler @ 005556f0
        fVar21 = (float)piVar11[0xe];
                    // try { // try from 005547c0 to 006547d3 has its CatchHandler @ 005557c4
        fVar24 = (float)NEON_ucvtf((uint)*(byte *)(piVar11 + 7));
        uVar6 = (uint)(fVar21 * fVar24);
        fVar24 = (float)NEON_ucvtf((uint)*(byte *)((long)piVar11 + 0x1d));
        uVar8 = (uint)(fVar21 * fVar24);
        fVar24 = (float)NEON_ucvtf((uint)*(byte *)((long)piVar11 + 0x1e));
        puVar5 = (undefined8 *)
                 (*(long *)(this + 0x40) + (long)*(int *)(this + 0x30) * (long)(iVar4 + (int)lVar12)
                 );
                    // try { // try from 0055480c to 00654813 has its CatchHandler @ 00555494
        uVar10 = (uint)(fVar21 * fVar24);
        bVar19 = *(byte *)((long)piVar11 + 0x1f);
        *puVar5 = CONCAT44(fStack_b4 * (float)local_c0 + local_98._4_4_ +
                           (fVar18 - fVar22) * local_c0._4_4_,
                           local_b8 * (float)local_c0 + local_98._0_4_ +
                           (fVar16 - fVar20) * local_c0._4_4_);
        *(float *)(puVar5 + 1) =
             (float)local_c0 * local_b0 + local_90 + (fVar25 - fVar23) * local_c0._4_4_;
        if (0xfe < (int)uVar6) {
          uVar6 = 0xff;
        }
        if (0xfe < (int)uVar8) {
          uVar8 = 0xff;
        }
                    // try { // try from 00554834 to 00654837 has its CatchHandler @ 005557c4
        fVar24 = (float)NEON_ucvtf((uint)bVar19);
        *(undefined8 *)((long)puVar5 + 0xc) = *(undefined8 *)(lVar1 + 0x38);
        if (0xfe < (int)uVar10) {
          uVar10 = 0xff;
        }
        uVar9 = (uint)(fVar21 * fVar24);
        if (0xfe < (int)uVar9) {
          uVar9 = 0xff;
        }
        if (this[0xb8] != (ParticleSystem)0x0) {
                    // try { // try from 00554874 to 0065487b has its CatchHandler @ 005556ec
                    // try { // try from 0055487c to 0065488f has its CatchHandler @ 005556e8
                    // try { // try from 00554890 to 006548a3 has its CatchHandler @ 00555784
          uVar6 = (uint)(*(float *)(this + 0xa8) * (float)(uVar6 & 0xff));
          uVar8 = (uint)(*(float *)(this + 0xac) * (float)(uVar8 & 0xff));
          uVar10 = (uint)(*(float *)(this + 0xb0) * (float)(uVar10 & 0xff));
          uVar9 = (uint)(*(float *)(this + 0xb4) * (float)(uVar9 & 0xff));
        }
        lVar12 = lVar12 + 1;
        *(uint *)((long)puVar5 + 0x14) =
             uVar6 & 0xff | (uVar8 & 0xff) << 8 | (uVar10 & 0xff) << 0x10 | uVar9 << 0x18;
      } while (lVar12 != 4);
      lVar7 = lVar7 + 1;
      iVar4 = iVar4 + 4;
    } while (lVar7 < *(int *)(this + 0x24));
  }
                    // try { // try from 005548dc to 006548e3 has its CatchHandler @ 00555464
  if (*(long *)(lVar3 + 0x28) == local_88) {
                    // try { // try from 00554904 to 00654907 has its CatchHandler @ 00555784
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleSystem::BuildVertexDataWithTransform(Caver::Matrix4 const&)



// Caver::ParticleSystem::BuildVertexDataWithTransform(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:465925-466075 (impl)
// address: 0x002e1491
void __thiscall
Caver::ParticleSystem::BuildVertexDataWithTransform(ParticleSystem *this,Matrix4 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  byte bVar17;
  float fVar18;
  float fVar19;
  byte bVar20;
  float fVar21;
  Vector3 local_d0 [8];
  float local_c8;
  Vector3 local_c0 [8];
  float local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  Vector3 local_88 [8];
  float local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
                    // try { // try from 00554944 to 0065494b has its CatchHandler @ 005556e4
  local_78 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0055494c to 0065495f has its CatchHandler @ 005556e0
  if (*(int *)(this + 0x24) != 0) {
                    // try { // try from 00554960 to 00654973 has its CatchHandler @ 00555744
    uStack_a8 = 0;
    local_b0 = 0x3f80000000000000;
    C_Matrix4Vector4Mul((float *)param_1,(float *)&local_b0,(float *)&local_98);
    Vector3::Vector3(local_88,(Vector4 *)&local_98);
    uStack_a8 = 0;
    local_b0 = 0x3f800000;
    C_Matrix4Vector4Mul((float *)param_1,(float *)&local_b0,(float *)&local_98);
                    // try { // try from 005549ac to 006549b3 has its CatchHandler @ 00555434
    Vector3::Vector3(local_c0,(Vector4 *)&local_98);
    if (0 < *(int *)(this + 0x24)) {
      lVar7 = 0;
      iVar4 = 0;
      do {
                    // try { // try from 005549d4 to 006549d7 has its CatchHandler @ 00555744
        piVar12 = (int *)(*(long *)(this + 0x28) + lVar7 * 0x44);
        local_b0 = *(undefined8 *)(piVar12 + 1);
        lVar8 = *(long *)(this + 8);
        iVar2 = *piVar12;
                    // try { // try from 005549f0 to 006549fb has its CatchHandler @ 00555a54
                    // try { // try from 005549fc to 00654a03 has its CatchHandler @ 005559ec
        uStack_a8 = CONCAT44(0x3f800000,piVar12[3]);
        C_Matrix4Vector4Mul((float *)param_1,(float *)&local_b0,(float *)&local_98);
        Vector3::Vector3(local_d0,(Vector4 *)&local_98);
        fVar14 = sinf((float)piVar12[8]);
        fVar15 = cosf((float)piVar12[8]);
                    // try { // try from 00554a38 to 00654a3b has its CatchHandler @ 00555a54
                    // try { // try from 00554a40 to 00654a53 has its CatchHandler @ 005559e8
        lVar13 = 0;
                    // try { // try from 00554a54 to 00654a5f has its CatchHandler @ 00555974
        do {
          lVar1 = lVar8 + (long)iVar2 * 0x58 + lVar13 * 8;
          uVar16 = *(undefined8 *)(lVar1 + 0x18);
                    // try { // try from 00554a78 to 00654a83 has its CatchHandler @ 00555a58
                    // try { // try from 00554a84 to 00654a8b has its CatchHandler @ 00555970
          local_98 = CONCAT44((float)((ulong)uVar16 >> 0x20) * (float)piVar12[10] *
                              (float)((ulong)*(undefined8 *)(piVar12 + 0xc) >> 0x20),
                              (float)uVar16 * (float)piVar12[10] *
                              (float)*(undefined8 *)(piVar12 + 0xc));
                    // try { // try from 00554a98 to 00654aa3 has its CatchHandler @ 00555968
          Vector2::RotateWithSinCos((Vector2 *)&local_98,fVar14,fVar15);
                    // try { // try from 00554ab0 to 00654ab7 has its CatchHandler @ 00555a68
          fVar19 = (float)piVar12[0xe];
                    // try { // try from 00554ae0 to 00654ae7 has its CatchHandler @ 005558cc
                    // try { // try from 00554ae8 to 00654af7 has its CatchHandler @ 005558d0
          fVar18 = (float)NEON_ucvtf((uint)*(byte *)(piVar12 + 7));
          fVar21 = (float)NEON_ucvtf((uint)*(byte *)((long)piVar12 + 0x1d));
          uVar6 = (uint)(fVar19 * fVar18);
          bVar17 = *(byte *)((long)piVar12 + 0x1e);
          puVar5 = (undefined8 *)
                   (*(long *)(this + 0x40) +
                   (long)*(int *)(this + 0x30) * (long)(iVar4 + (int)lVar13));
          uVar9 = (uint)(fVar19 * fVar21);
          bVar20 = *(byte *)((long)piVar12 + 0x1f);
          *puVar5 = CONCAT44(local_c0._4_4_ * (float)local_98 + local_d0._4_4_ +
                             local_88._4_4_ * local_98._4_4_,
                             local_c0._0_4_ * (float)local_98 + local_d0._0_4_ +
                             local_88._0_4_ * local_98._4_4_);
          *(float *)(puVar5 + 1) = (float)local_98 * local_b8 + local_c8 + local_98._4_4_ * local_80
          ;
          fVar18 = (float)NEON_ucvtf((uint)bVar17);
                    // try { // try from 00554b30 to 00654b37 has its CatchHandler @ 00555570
          uVar10 = (uint)(fVar19 * fVar18);
          if (0xfe < (int)uVar6) {
            uVar6 = 0xff;
          }
          fVar18 = (float)NEON_ucvtf((uint)bVar20);
          *(undefined8 *)((long)puVar5 + 0xc) = *(undefined8 *)(lVar1 + 0x38);
          if (0xfe < (int)uVar9) {
            uVar9 = 0xff;
          }
                    // try { // try from 00554b58 to 00654b5b has its CatchHandler @ 005558d0
          if (0xfe < (int)uVar10) {
            uVar10 = 0xff;
          }
          uVar11 = (uint)(fVar19 * fVar18);
          if (0xfe < (int)uVar11) {
            uVar11 = 0xff;
          }
          if (this[0xb8] != (ParticleSystem)0x0) {
                    // try { // try from 00554b74 to 00654b7f has its CatchHandler @ 00555a68
                    // try { // try from 00554ba4 to 00654bab has its CatchHandler @ 00555938
            uVar6 = (uint)(*(float *)(this + 0xa8) * (float)(uVar6 & 0xff));
            uVar9 = (uint)(*(float *)(this + 0xac) * (float)(uVar9 & 0xff));
            uVar10 = (uint)(*(float *)(this + 0xb0) * (float)(uVar10 & 0xff));
            uVar11 = (uint)(*(float *)(this + 0xb4) * (float)(uVar11 & 0xff));
          }
          lVar13 = lVar13 + 1;
                    // try { // try from 00554bcc to 00654bcf has its CatchHandler @ 00555740
          *(uint *)((long)puVar5 + 0x14) =
               uVar6 & 0xff | (uVar9 & 0xff) << 8 | (uVar10 & 0xff) << 0x10 | uVar11 << 0x18;
        } while (lVar13 != 4);
                    // try { // try from 00554be0 to 00654be7 has its CatchHandler @ 00555a68
        lVar7 = lVar7 + 1;
        iVar4 = iVar4 + 4;
      } while (lVar7 < *(int *)(this + 0x24));
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00554c20 to 00654c23 has its CatchHandler @ 00555738
  return;
}



// Caver::ParticleSystem::Draw(Caver::RenderingContext*)



// Caver::ParticleSystem::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:466076-466325 (impl)
// address: 0x002e1671
void __thiscall Caver::ParticleSystem::Draw(ParticleSystem *this,RenderingContext *param_1)

{
  VertexArrayObject *pVVar1;
  long lVar2;
  
                    // try { // try from 00554c3c to 00654c43 has its CatchHandler @ 00555a58
                    // try { // try from 00554c44 to 00654d73 has its CatchHandler @ 00554488
  if (*(int *)(this + 0x24) == 0) {
    return;
  }
  RenderingContext::BindTexture(param_1,*(Texture **)this);
  if (this[0x90] == (ParticleSystem)0x0) {
    pVVar1 = (VertexArrayObject *)(this + 0x48);
    this[0x90] = (ParticleSystem)0x1;
    VertexArrayObject::CreateBufferObjects(pVVar1,true);
    lVar2 = *(long *)(this + 0x40);
    VertexArrayObject::AddArray(pVVar1,0x8074,3,0x1406,*(undefined4 *)(this + 0x30),lVar2);
    VertexArrayObject::AddArray(pVVar1,0x8078,2,0x1406,*(undefined4 *)(this + 0x30),lVar2 + 0xc);
    VertexArrayObject::AddArray(pVVar1,0x8076,4,0x1401,*(undefined4 *)(this + 0x30),lVar2 + 0x14);
  }
  pVVar1 = (VertexArrayObject *)(this + 0x48);
  VertexArrayObject::SwapBufferObjects(pVVar1);
  VertexArrayObject::UpdateVertexBufferObjectSubData
            (pVVar1,0,*(int *)(this + 0x24) * *(int *)(this + 0x30) * 4);
  VertexArrayObject::Draw(pVVar1,param_1,4,0,*(int *)(this + 0x24) * 6);
  return;
}



// std::vector<Caver::ParticleType, std::allocator<Caver::ParticleType>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::ParticleType*,
// std::vector<Caver::ParticleType, std::allocator<Caver::ParticleType> > >, Caver::ParticleType
// const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,ParticleType *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  ParticleType *pPVar18;
  ParticleType *pPVar19;
  
  pPVar19 = *(ParticleType **)(this + 8);
                    // try { // try from 00554d74 to 00654d7b has its CatchHandler @ 005558c8
  if (pPVar19 == *(ParticleType **)(this + 0x10)) {
    lVar14 = (long)pPVar19 - *(long *)this;
    uVar16 = (lVar14 >> 3) * 0x2e8ba2e8ba2e8ba3;
    uVar2 = uVar16;
    if (lVar14 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0x2e8ba2e8ba2e8ba;
    if (!CARRY8(uVar2,uVar16) && uVar2 + uVar16 < 0x2e8ba2e8ba2e8bb) {
      uVar1 = uVar2 + uVar16;
    }
    if (0x2e8ba2e8ba2e8ba < uVar1) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    lVar15 = (long)param_2 - *(long *)this >> 3;
    plVar17 = operator_new(uVar1 * 0x58);
    lVar14 = *param_3;
    plVar17[lVar15] = lVar14;
    if (lVar14 != 0) {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
    lVar14 = param_3[1];
    plVar17[lVar15 + 2] = param_3[2];
    plVar17[lVar15 + 1] = lVar14;
    lVar14 = param_3[3];
    plVar17[lVar15 + 4] = param_3[4];
    plVar17[lVar15 + 3] = lVar14;
    lVar14 = param_3[5];
    plVar17[lVar15 + 6] = param_3[6];
    plVar17[lVar15 + 5] = lVar14;
    lVar14 = param_3[7];
    plVar17[lVar15 + 8] = param_3[8];
    plVar17[lVar15 + 7] = lVar14;
    lVar14 = param_3[9];
    plVar17[lVar15 + 10] = param_3[10];
    plVar17[lVar15 + 9] = lVar14;
    pPVar18 = *(ParticleType **)this;
    plVar13 = plVar17;
    for (pPVar19 = pPVar18; pPVar19 != param_2; pPVar19 = pPVar19 + 0x58) {
      lVar14 = *(long *)pPVar19;
      *plVar13 = lVar14;
      if (lVar14 != 0) {
                    // try { // try from 00554f68 to 00654f6f has its CatchHandler @ 0055562c
                    // try { // try from 00554f70 to 00654f83 has its CatchHandler @ 005555a0
        *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
      }
      lVar14 = *(long *)(pPVar19 + 8);
      plVar13[2] = *(long *)(pPVar19 + 0x10);
      plVar13[1] = lVar14;
      *(undefined4 *)(plVar13 + 3) = *(undefined4 *)(pPVar19 + 0x18);
      *(undefined4 *)((long)plVar13 + 0x1c) = *(undefined4 *)(pPVar19 + 0x1c);
      *(undefined4 *)(plVar13 + 4) = *(undefined4 *)(pPVar19 + 0x20);
      *(undefined4 *)((long)plVar13 + 0x24) = *(undefined4 *)(pPVar19 + 0x24);
      *(undefined4 *)(plVar13 + 5) = *(undefined4 *)(pPVar19 + 0x28);
      *(undefined4 *)((long)plVar13 + 0x2c) = *(undefined4 *)(pPVar19 + 0x2c);
      *(undefined4 *)(plVar13 + 6) = *(undefined4 *)(pPVar19 + 0x30);
      *(undefined4 *)((long)plVar13 + 0x34) = *(undefined4 *)(pPVar19 + 0x34);
                    // try { // try from 00554fc0 to 00654fe7 has its CatchHandler @ 0055556c
      *(undefined4 *)(plVar13 + 7) = *(undefined4 *)(pPVar19 + 0x38);
      *(undefined4 *)((long)plVar13 + 0x3c) = *(undefined4 *)(pPVar19 + 0x3c);
      *(undefined4 *)(plVar13 + 8) = *(undefined4 *)(pPVar19 + 0x40);
      *(undefined4 *)((long)plVar13 + 0x44) = *(undefined4 *)(pPVar19 + 0x44);
      plVar13[9] = *(long *)(pPVar19 + 0x48);
      plVar13[10] = *(long *)(pPVar19 + 0x50);
      plVar13 = plVar13 + 0xb;
    }
    pPVar19 = *(ParticleType **)(this + 8);
                    // try { // try from 00555008 to 0065500f has its CatchHandler @ 005554f4
    for (; plVar12 = plVar13 + 0xb, pPVar19 != param_2; param_2 = param_2 + 0x58) {
      lVar14 = *(long *)param_2;
      *plVar12 = lVar14;
                    // try { // try from 00555014 to 00655033 has its CatchHandler @ 00555504
      if (lVar14 != 0) {
        *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
      }
      lVar14 = *(long *)(param_2 + 8);
      plVar13[0xd] = *(long *)(param_2 + 0x10);
      plVar13[0xc] = lVar14;
      *(undefined4 *)(plVar13 + 0xe) = *(undefined4 *)(param_2 + 0x18);
                    // try { // try from 00555038 to 0065504b has its CatchHandler @ 005553f8
      *(undefined4 *)((long)plVar13 + 0x74) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(plVar13 + 0xf) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)((long)plVar13 + 0x7c) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(plVar13 + 0x10) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)((long)plVar13 + 0x84) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(plVar13 + 0x11) = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)((long)plVar13 + 0x8c) = *(undefined4 *)(param_2 + 0x34);
                    // try { // try from 00555070 to 0065507b has its CatchHandler @ 0055542c
      *(undefined4 *)(plVar13 + 0x12) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)((long)plVar13 + 0x94) = *(undefined4 *)(param_2 + 0x3c);
                    // try { // try from 0055507c to 00655087 has its CatchHandler @ 00555400
      *(undefined4 *)(plVar13 + 0x13) = *(undefined4 *)(param_2 + 0x40);
      *(undefined4 *)((long)plVar13 + 0x9c) = *(undefined4 *)(param_2 + 0x44);
                    // try { // try from 0055508c to 00655097 has its CatchHandler @ 005553fc
      plVar13[0x14] = *(long *)(param_2 + 0x48);
      plVar13[0x15] = *(long *)(param_2 + 0x50);
      plVar13 = plVar12;
    }
    for (; pPVar18 != pPVar19; pPVar18 = pPVar18 + 0x58) {
      plVar13 = *(long **)pPVar18;
      if ((plVar13 != (long *)0x0) &&
         (iVar11 = (int)plVar13[1] + -1, *(int *)(plVar13 + 1) = iVar11, iVar11 == 0)) {
                    // try { // try from 005550cc to 006550cf has its CatchHandler @ 0055542c
        (**(code **)(*plVar13 + 8))();
      }
                    // try { // try from 005550e0 to 006550e7 has its CatchHandler @ 005553f4
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
                    // try { // try from 005550f4 to 00655103 has its CatchHandler @ 005553f0
    *(long **)this = plVar17;
    *(long **)(this + 8) = plVar12;
    *(long **)(this + 0x10) = plVar17 + uVar1 * 0xb;
  }
  else {
    lVar14 = *(long *)(pPVar19 + -0x58);
    *(long *)pPVar19 = lVar14;
    if (lVar14 != 0) {
                    // try { // try from 00554d84 to 00654d8b has its CatchHandler @ 00555868
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
    *(undefined8 *)(pPVar19 + 0x10) = *(undefined8 *)(pPVar19 + -0x48);
    *(undefined8 *)(pPVar19 + 8) = *(undefined8 *)(pPVar19 + -0x50);
    *(undefined8 *)(pPVar19 + 0x20) = *(undefined8 *)(pPVar19 + -0x38);
    *(undefined8 *)(pPVar19 + 0x18) = *(undefined8 *)(pPVar19 + -0x40);
    *(undefined8 *)(pPVar19 + 0x30) = *(undefined8 *)(pPVar19 + -0x28);
    *(undefined8 *)(pPVar19 + 0x28) = *(undefined8 *)(pPVar19 + -0x30);
    *(undefined8 *)(pPVar19 + 0x40) = *(undefined8 *)(pPVar19 + -0x18);
    *(undefined8 *)(pPVar19 + 0x38) = *(undefined8 *)(pPVar19 + -0x20);
    *(undefined8 *)(pPVar19 + 0x50) = *(undefined8 *)(pPVar19 + -8);
    *(undefined8 *)(pPVar19 + 0x48) = *(undefined8 *)(pPVar19 + -0x10);
    *(ParticleType **)(this + 8) = pPVar19 + 0x58;
    plVar17 = (long *)*param_3;
    if (plVar17 != (long *)0x0) {
      *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    }
    lVar14 = param_3[7];
    lVar6 = param_3[8];
    lVar15 = param_3[1];
    lVar7 = param_3[2];
    lVar3 = param_3[3];
    lVar8 = param_3[4];
    lVar4 = param_3[5];
    lVar9 = param_3[6];
    lVar5 = param_3[9];
    lVar10 = param_3[10];
    copy_backward<>(param_2,pPVar19 + -0x58,pPVar19);
                    // try { // try from 00554df4 to 00654dfb has its CatchHandler @ 005556dc
    if (plVar17 != (long *)0x0) {
                    // try { // try from 00554dfc to 00654e0b has its CatchHandler @ 00555700
      *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    }
    plVar13 = *(long **)param_2;
    *(long **)param_2 = plVar17;
                    // try { // try from 00554e0c to 00654e17 has its CatchHandler @ 005555fc
    if ((plVar13 != (long *)0x0) &&
       (iVar11 = (int)plVar13[1] + -1, *(int *)(plVar13 + 1) = iVar11, iVar11 == 0)) {
      (**(code **)(*plVar13 + 8))();
    }
    *(long *)(param_2 + 8) = lVar15;
    *(long *)(param_2 + 0x10) = lVar7;
    *(long *)(param_2 + 0x18) = lVar3;
    *(long *)(param_2 + 0x20) = lVar8;
    *(long *)(param_2 + 0x28) = lVar4;
    *(long *)(param_2 + 0x30) = lVar9;
                    // try { // try from 00554e38 to 00654e3b has its CatchHandler @ 00555700
    *(long *)(param_2 + 0x38) = lVar14;
    *(long *)(param_2 + 0x40) = lVar6;
    *(long *)(param_2 + 0x48) = lVar5;
    *(long *)(param_2 + 0x50) = lVar10;
    if ((plVar17 != (long *)0x0) &&
       (iVar11 = (int)plVar17[1] + -1, *(int *)(plVar17 + 1) = iVar11, iVar11 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00554e84. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar17 + 8))(plVar17);
      return;
    }
  }
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// Caver::ParticleType* std::copy_backward<Caver::ParticleType*,
// Caver::ParticleType*>(Caver::ParticleType*, Caver::ParticleType*, Caver::ParticleType*)



