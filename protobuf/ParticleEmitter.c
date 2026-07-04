// Caver::ParticleEmitter::SaveToProtobufMessage(Caver::Proto::ParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:464460-464566 (impl)
// address: 0x002dffb9
void __thiscall
Caver::ParticleEmitter::SaveToProtobufMessage(ParticleEmitter *this,ParticleEmitter *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  int iVar3;
  FloatColor *this_00;
  void *__dest;
  uint uVar4;
  ulong uVar5;
  Vector3 *this_01;
  FloatColor *this_02;
  ulong uVar6;
  ParticleEmitter *__src;
  undefined4 uVar7;
  FloatColor aFStack_78 [16];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this_00 = (FloatColor *)(**(code **)(*(long *)this + 0x10))();
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((int)this_00 - 1U < 5) {
    uVar4 = uVar4 | 1;
    *(uint *)(param_1 + 0x50) = uVar4;
    *(int *)(param_1 + 0xc) = (int)this_00;
  }
  this_01 = *(Vector3 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x50) = uVar4 | 2;
  if (this_01 == (Vector3 *)0x0) {
    this_01 = operator_new(0x20);
    this_00 = (FloatColor *)Proto::Vector3::Vector3(this_01);
    *(Vector3 **)(param_1 + 0x10) = this_01;
  }
  *(undefined8 *)(this_01 + 0xc) = *(undefined8 *)(this + 0x38);
  *(undefined4 *)(this_01 + 0x14) = *(undefined4 *)(this + 0x40);
  *(uint *)(this_01 + 0x18) = *(uint *)(this_01 + 0x18) | 7;
  FloatColor::FromHSLA
            (this_00,*(float *)(this + 0xa8),*(float *)(this + 0xac),*(float *)(this + 0xb0),
             *(float *)(this + 0xb4));
  this_02 = *(FloatColor **)(param_1 + 0x18);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 4;
  if (this_02 == (FloatColor *)0x0) {
    this_02 = operator_new(0x20);
    Proto::FloatColor::FloatColor(this_02);
    *(FloatColor **)(param_1 + 0x18) = this_02;
  }
  FloatColorToProtobufMessage(aFStack_78,this_02);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0xb8);
  uVar7 = *(undefined4 *)(this + 0xc0);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x38;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  if ((*(long *)(this + 200) != 0) &&
     (iVar3 = (**(code **)(*(long *)this + 0x18))(this), iVar3 != 0)) {
    uVar6 = 0;
    do {
      if (*(long *)(this + 200) == 0) {
        uVar7 = (**(code **)(*(long *)this + 0x20))(this,uVar6 & 0xffffffff);
      }
      else {
        uVar7 = *(undefined4 *)(*(long *)(this + 200) + uVar6 * 4);
      }
      iVar3 = *(int *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 00552d3c with catch @ 00552ee4
      if (iVar3 == *(int *)(param_1 + 0x3c)) {
                    // catch() { ... } // from try @ 00552ce8 with catch @ 00552eec
        uVar4 = iVar3 * 2;
                    // catch() { ... } // from try @ 00552c78 with catch @ 00552ef4
        if ((int)uVar4 < iVar3 + 1) {
          uVar4 = iVar3 + 1;
        }
        __src = *(ParticleEmitter **)(param_1 + 0x30);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (long)(int)uVar4;
        *(uint *)(param_1 + 0x3c) = uVar4;
        uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
        if (SUB168(auVar1 * ZEXT816(4),8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
                    // try { // try from 00552f14 to 0065302b has its CatchHandler @ 00553034
        __dest = operator_new__(uVar5);
        *(void **)(param_1 + 0x30) = __dest;
        memcpy(__dest,__src,(long)iVar3 << 2);
        if ((__src != param_1 + 0x40) && (__src != (ParticleEmitter *)0x0)) {
          operator_delete__(__src);
          iVar3 = *(int *)(param_1 + 0x38);
        }
      }
      *(int *)(param_1 + 0x38) = iVar3 + 1;
      *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)iVar3 * 4) = uVar7;
      uVar6 = uVar6 + 1;
      uVar5 = (**(code **)(*(long *)this + 0x18))(this);
    } while (uVar6 < (uVar5 & 0xffffffff));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00552c58 with catch @ 00552fa4
  __stack_chk_fail();
}



// Caver::ParticleEmitter::LoadFromProtobufMessage(Caver::Proto::ParticleEmitter const&)



// Caver::ParticleEmitter::LoadFromProtobufMessage(Caver::Proto::ParticleEmitter const&)
// source: libswordigo_v1.4.12.so.c:464567-464732 (impl)
// address: 0x002e00f1
void Caver::ParticleEmitter::LoadFromProtobufMessage(ParticleEmitter *param_1)

{
  ParticleEmitter *pPVar1;
  ParticleEmitter *pPVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  FountainParticleEmitter *this;
  TrailParticleEmitter *this_00;
  WhooshParticleEmitter *this_01;
  ParticleEmitter *pPVar8;
  void *pvVar9;
  FloatColor *in_x1;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  FloatColor *extraout_x1_03;
  undefined8 *in_x8;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined4 uVar15;
  long *local_78;
  undefined4 uStack_70;
  undefined4 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    pPVar8 = operator_new(0xd8);
                    // try { // try from 0055302c to 00653037 has its CatchHandler @ 00552b64
                    // catch() { ... } // from try @ 00552f14 with catch @ 00553034
    memset(pPVar8,0,0xd8);
                    // try { // try from 0055303c to 00653083 has its CatchHandler @ 0055303c
                    // catch() { ... } // from try @ 0055303c with catch @ 0055303c
                    // catch() { ... } // from try @ 00553090 with catch @ 0055303c
                    // catch() { ... } // from try @ 005530b8 with catch @ 0055303c
                    // catch() { ... } // from try @ 00553a00 with catch @ 0055303c
                    // catch() { ... } // from try @ 00553cb8 with catch @ 0055303c
                    // catch() { ... } // from try @ 00553f70 with catch @ 0055303c
    ParticleEmitter(pPVar8);
    *(undefined ***)pPVar8 = &PTR__ParticleEmitter_007d4300;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,(BlastParticleEmitter *)pPVar8);
    in_x1 = extraout_x1;
    break;
  case 2:
    pPVar8 = operator_new(0xd8);
    memset(pPVar8,0,0xd8);
    ParticleEmitter(pPVar8);
    *(undefined ***)pPVar8 = &PTR__ParticleEmitter_007d4520;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,(SparkParticleEmitter *)pPVar8);
    in_x1 = extraout_x1_03;
    break;
  case 3:
                    // try { // try from 00553084 to 0065308f has its CatchHandler @ 00553eb4
    this_00 = operator_new(0xe0);
                    // try { // try from 00553090 to 006530b3 has its CatchHandler @ 0055303c
    TrailParticleEmitter::TrailParticleEmitter(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,this_00);
    in_x1 = extraout_x1_01;
    break;
  case 4:
    this_01 = operator_new(0xe0);
                    // try { // try from 005530b4 to 006530b7 has its CatchHandler @ 00553ea0
                    // try { // try from 005530b8 to 006530c7 has its CatchHandler @ 0055303c
    WhooshParticleEmitter::WhooshParticleEmitter(this_01);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,this_01);
    in_x1 = extraout_x1_02;
                    // try { // try from 005530c8 to 00653133 has its CatchHandler @ 00553f24
    break;
  case 5:
    this = operator_new(0xe0);
    FountainParticleEmitter::FountainParticleEmitter(this);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,this);
    in_x1 = extraout_x1_00;
    break;
  default:
    plVar12 = (long *)0x0;
    goto LAB_00553118;
  }
  plVar12 = local_78;
  local_78 = (long *)0x0;
  *in_x8 = plVar12;
  in_x8[1] = CONCAT44(local_6c,uStack_70);
LAB_00553118:
  pPVar2 = Proto::ParticleEmitter::default_instance_;
  pPVar1 = Proto::ParticleEmitter::default_instance_;
  if (*(long *)(param_1 + 0x10) != 0) {
    pPVar1 = param_1;
  }
  uVar3 = *(undefined4 *)(*(long *)(pPVar1 + 0x10) + 0x14);
  plVar12[7] = *(long *)(*(long *)(pPVar1 + 0x10) + 0xc);
                    // try { // try from 00553140 to 00653147 has its CatchHandler @ 00553e9c
  *(undefined4 *)(plVar12 + 8) = uVar3;
                    // try { // try from 00553148 to 0065315b has its CatchHandler @ 00553e34
  if (*(long *)(param_1 + 0x18) != 0) {
    pPVar2 = param_1;
  }
  FloatColorFromProtobufMessage(*(Caver **)(pPVar2 + 0x18),in_x1);
                    // try { // try from 0055315c to 0065316b has its CatchHandler @ 00553ddc
  FloatColor::GetHSLComponents((FloatColor *)&local_78,(float *)(plVar12 + 0x15));
                    // try { // try from 0055316c to 00653177 has its CatchHandler @ 00553d80
  *(undefined4 *)((long)plVar12 + 0xb4) = local_6c;
  plVar12[0x17] = *(long *)(param_1 + 0x20);
  *(undefined4 *)(plVar12 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x38);
  iVar5 = (**(code **)(*plVar12 + 0x18))(plVar12);
  if (iVar6 < iVar5) {
    iVar6 = *(int *)(param_1 + 0x38);
  }
  else {
                    // try { // try from 005531b4 to 006531bb has its CatchHandler @ 00553d68
    iVar6 = (**(code **)(*plVar12 + 0x18))(plVar12);
  }
  if (0 < iVar6) {
    lVar10 = plVar12[0x19];
                    // try { // try from 005531c8 to 0065329f has its CatchHandler @ 00553f24
    lVar14 = 0;
    do {
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x30) + lVar14 * 4);
      if (lVar10 == 0) {
        uVar7 = (**(code **)(*plVar12 + 0x18))(plVar12);
        pvVar9 = operator_new__((ulong)uVar7 << 2);
        pvVar11 = (void *)plVar12[0x19];
        plVar12[0x19] = (long)pvVar9;
        if (pvVar11 != (void *)0x0) {
          operator_delete__(pvVar11);
        }
        if (uVar7 == 0) {
          lVar10 = plVar12[0x19];
        }
        else {
          uVar13 = 0;
          do {
            uVar15 = (**(code **)(*plVar12 + 0x20))(plVar12,uVar13 & 0xffffffff);
            lVar10 = plVar12[0x19];
            *(undefined4 *)(lVar10 + uVar13 * 4) = uVar15;
            uVar13 = uVar13 + 1;
          } while (uVar7 != uVar13);
        }
      }
      *(undefined4 *)(lVar10 + lVar14 * 4) = uVar3;
      lVar14 = lVar14 + 1;
    } while (lVar14 < iVar6);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleEmitter::CreateFromType(Caver::ParticleEmitter::Type)



