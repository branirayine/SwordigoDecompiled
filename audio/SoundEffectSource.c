// Caver::SoundEffectSource::DequeueSourceForEffect(boost::intrusive_ptr<Caver::SoundEffect> const&)
// source: libswordigo_v1.4.12.so.c:501512-501583 (impl)
// address: 0x002f8861
void __thiscall
Caver::SoundEffectSource::DequeueSourceForEffect(SoundEffectSource *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 *in_x8;
  SoundEffectSource *pSVar6;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  puVar3 = DAT_007e9da0;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *in_x8 = 0;
  pvVar4 = DAT_007e9da8;
  if ((undefined8 **)puVar3 == &DAT_007e9da0) {
    pSVar6 = operator_new(0x50);
    *(undefined4 *)(pSVar6 + 8) = 1;
    *(undefined8 *)(pSVar6 + 0x10) = 0;
    pSVar6[0x18] = (SoundEffectSource)0x0;
    *(undefined8 *)(pSVar6 + 0x20) = 0;
    *(undefined8 *)(pSVar6 + 0x28) = 0;
    *(undefined4 *)(pSVar6 + 0x48) = 0;
    *(undefined8 *)(pSVar6 + 0x38) = 0;
    *(undefined8 *)(pSVar6 + 0x40) = 0;
    *(undefined8 *)(pSVar6 + 0x30) = 0x3f80000000000000;
    *(undefined ***)pSVar6 = &PTR__SoundEffectSource_007d53d0;
    *in_x8 = pSVar6;
    InitWithEffect(pSVar6,(intrusive_ptr *)this);
  }
  else {
    pSVar6 = *(SoundEffectSource **)((long)DAT_007e9da8 + 0x10);
    if (pSVar6 != (SoundEffectSource *)0x0) {
      *(int *)(pSVar6 + 8) = *(int *)(pSVar6 + 8) + 1;
    }
                    // try { // try from 0058381c to 00683843 has its CatchHandler @ 005839a0
    *in_x8 = pSVar6;
    FUN_0062a9c8(pvVar4);
    plVar5 = *(long **)((long)pvVar4 + 0x10);
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
    operator_delete(pvVar4);
    *(undefined8 *)(pSVar6 + 0x20) = 0;
    *(undefined8 *)(pSVar6 + 0x10) = 0;
    pSVar6[0x18] = (SoundEffectSource)0x0;
    *(undefined4 *)(pSVar6 + 0x48) = 0;
    SetEffect(pSVar6,(intrusive_ptr *)this);
    setReferenceDistance(4131.0);
                    // try { // try from 00583884 to 0068398b has its CatchHandler @ 00583994
    setRolloffFactor(0.0);
    setGain(pSVar6,1.0);
    local_58 = 0;
    local_50 = 0;
    setPosition(pSVar6,(Vector3 *)&local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005839f8)


// Caver::SoundEffectSource::InitWithEffect(boost::intrusive_ptr<Caver::SoundEffect> const&)
// source: libswordigo_v1.4.12.so.c:501586-501651 (impl)
// address: 0x002f8945
void __thiscall
Caver::SoundEffectSource::InitWithEffect(SoundEffectSource *this,intrusive_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_58 [8];
  long local_50;
  undefined4 local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0058398c to 006839c7 has its CatchHandler @ 00580d28
  alGenSources(1,this + 0x30);
                    // catch() { ... } // from try @ 00582690 with catch @ 00583994
                    // catch() { ... } // from try @ 00583884 with catch @ 00583994
                    // catch() { ... } // from try @ 0058381c with catch @ 005839a0
  FUN_00666bb8(&local_50,"alGenSources",auStack_58);
  iVar5 = alGetError();
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
                    // try { // try from 005839e0 to 006839e7 has its CatchHandler @ 00583a84
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
                    // try { // try from 00583a14 to 00683a1f has its CatchHandler @ 00583a2c
  if (iVar5 == 0) {
    SetEffect(this,param_1);
                    // catch() { ... } // from try @ 00583a14 with catch @ 00583a2c
    setReferenceDistance(4131.0);
    setRolloffFactor(0.0);
    setGain(this,1.0);
                    // try { // try from 00583a50 to 00683a77 has its CatchHandler @ 00583a80
    local_50 = 0;
    local_48 = 0;
    setPosition(this,(Vector3 *)&local_50);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 00583a78 to 00683a93 has its CatchHandler @ 005839c8
                    // catch() { ... } // from try @ 00583a50 with catch @ 00583a80
                    // catch() { ... } // from try @ 005839e0 with catch @ 00583a84
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(iVar5 == 0);
}



// Caver::SoundEffectSource::Reset()



// Caver::SoundEffectSource::Reset()
// source: libswordigo_v1.4.12.so.c:501652-501660 (impl)
// address: 0x002f89d1
void __thiscall Caver::SoundEffectSource::Reset(SoundEffectSource *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (SoundEffectSource)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::SoundEffectSource::SetEffect(boost::intrusive_ptr<Caver::SoundEffect> const&)
// source: libswordigo_v1.4.12.so.c:501667-501737 (impl)
// address: 0x002f89dd
void __thiscall Caver::SoundEffectSource::SetEffect(SoundEffectSource *this,intrusive_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  SoundEffect *pSVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  SoundEffect *this_00;
  undefined4 uVar9;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  this_00 = *(SoundEffect **)param_1;
  pSVar5 = *(SoundEffect **)(this + 0x28);
  if (this_00 == pSVar5) goto LAB_00583bec;
  if (this_00 != (SoundEffect *)0x0) {
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
  }
  *(SoundEffect **)(this + 0x28) = this_00;
  if ((pSVar5 == (SoundEffect *)0x0) ||
     (iVar1 = *(int *)(pSVar5 + 8), *(int *)(pSVar5 + 8) = iVar1 + -1, iVar1 + -1 != 0)) {
    uVar9 = *(undefined4 *)(this + 0x30);
    if (this_00 == (SoundEffect *)0x0) goto LAB_00583bac;
LAB_00583b78:
    puVar7 = *(undefined4 **)(this_00 + 0x28);
    if (puVar7 == (undefined4 *)0x0) {
      SoundEffect::LoadBuffer(this_00);
      puVar7 = *(undefined4 **)(this_00 + 0x28);
    }
    uVar6 = *puVar7;
  }
  else {
    (**(code **)(*(long *)pSVar5 + 8))();
    this_00 = *(SoundEffect **)(this + 0x28);
    uVar9 = *(undefined4 *)(this + 0x30);
    if (this_00 != (SoundEffect *)0x0) goto LAB_00583b78;
LAB_00583bac:
    uVar6 = 0;
  }
  alSourcei(uVar9,0x1009,uVar6);
  FUN_00666bb8(local_48,"alSourcei",auStack_50);
  alGetError();
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
LAB_00583bec:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SoundEffectSource::SetDefaultParameters()
// source: libswordigo_v1.4.12.so.c:501743-501764 (impl)
// address: 0x002f8a71
void __thiscall Caver::SoundEffectSource::SetDefaultParameters(SoundEffectSource *this)

{
  long lVar1;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  setReferenceDistance(4131.0);
  setRolloffFactor(0.0);
  setGain(this,1.0);
  local_38 = 0;
  local_30 = 0;
  setPosition(this,(Vector3 *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SoundEffectSource::EnqueueSource(boost::intrusive_ptr<Caver::SoundEffectSource> const&)
// source: libswordigo_v1.4.12.so.c:501770-501795 (impl)
// address: 0x002f8ad1
void Caver::SoundEffectSource::EnqueueSource(intrusive_ptr *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  SetEffect(*(SoundEffectSource **)param_1,(intrusive_ptr *)&local_30);
  pvVar2 = operator_new(0x18);
  lVar3 = *(long *)param_1;
  *(long *)((long)pvVar2 + 0x10) = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  FUN_0062a9ac(pvVar2,&DAT_007e9da0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SoundEffectSource::ClearSourceCache()
// source: libswordigo_v1.4.12.so.c:501801-501829 (impl)
// address: 0x002f8b4d
void Caver::SoundEffectSource::ClearSourceCache(void)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  puVar2 = DAT_007e9da0;
  while ((undefined8 **)puVar2 != &DAT_007e9da0) {
    plVar3 = (long *)puVar2[2];
    puVar4 = (undefined8 *)*puVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
                    // try { // try from 00583e30 to 00683e43 has its CatchHandler @ 005842b0
  DAT_007e9da8 = &DAT_007e9da0;
  DAT_007e9da0 = &DAT_007e9da0;
  return;
}



// Caver::SoundEffectSource::SoundEffectSource()



// Caver::SoundEffectSource::SoundEffectSource()
// source: libswordigo_v1.4.12.so.c:501830-501849 (impl)
// address: 0x002f8b65
void __thiscall Caver::SoundEffectSource::SoundEffectSource(SoundEffectSource *this)

{
                    // try { // try from 00583e44 to 00683eaf has its CatchHandler @ 00583dd0
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (SoundEffectSource)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x30) = 0x3f80000000000000;
  *(undefined ***)this = &PTR__SoundEffectSource_007d53d0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x00583f54)


// Caver::SoundEffectSource::setReferenceDistance(float)
// source: libswordigo_v1.4.12.so.c:501923-501966 (impl)
// address: 0x002f8c6d
void Caver::SoundEffectSource::setReferenceDistance(float param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long in_x0;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  alSourcef(*(undefined4 *)(in_x0 + 0x30),0x1020);
  FUN_00666bb8(local_38,&DAT_00696848,auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
                    // try { // try from 00584118 to 0068412b has its CatchHandler @ 00584300
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00584238)


// Caver::SoundEffectSource::setRolloffFactor(float)
// source: libswordigo_v1.4.12.so.c:501969-502014 (impl)
// address: 0x002f8cd9
void Caver::SoundEffectSource::setRolloffFactor(float param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long in_x0;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 00584014 with catch @ 005841c0
  alSourcef(*(undefined4 *)(in_x0 + 0x30),0x1021);
  FUN_00666bb8(local_38,&DAT_00696848,auStack_40);
  alGetError();
                    // try { // try from 005841e4 to 0068434b has its CatchHandler @ 00584354
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00583f64 with catch @ 00584210
  return;
}



// WARNING: Removing unreachable block (ram,0x0058438c)


// Caver::SoundEffectSource::setGain(float)
// source: libswordigo_v1.4.12.so.c:502017-502077 (impl)
// address: 0x002f8d45
void __thiscall Caver::SoundEffectSource::setGain(SoundEffectSource *this,float param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  float fVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  *(float *)(this + 0x34) = param_1;
  if (*(long *)(this + 0x28) == 0) {
    fVar6 = 1.0;
  }
  else {
                    // catch() { ... } // from try @ 00584118 with catch @ 00584300
    fVar6 = *(float *)(*(long *)(this + 0x28) + 0x38);
  }
  alSourcef(fVar6 * param_1,*(undefined4 *)(this + 0x30),0x100a);
  FUN_00666bb8(local_38,&DAT_00696848,auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // try { // try from 0058434c to 00684357 has its CatchHandler @ 00583dd0
                    // catch() { ... } // from try @ 005841e4 with catch @ 00584354
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00584358 to 006843af has its CatchHandler @ 00584358
                    // catch() { ... } // from try @ 00584358 with catch @ 00584358
                    // catch() { ... } // from try @ 005843c4 with catch @ 00584358
                    // catch() { ... } // from try @ 0058443c with catch @ 00584358
                    // catch() { ... } // from try @ 005844e8 with catch @ 00584358
                    // catch() { ... } // from try @ 0058459c with catch @ 00584358
                    // catch() { ... } // from try @ 005846a4 with catch @ 00584358
                    // catch() { ... } // from try @ 005848c4 with catch @ 00584358
  return;
}



// WARNING: Removing unreachable block (ram,0x005844e8)


// Caver::SoundEffectSource::setPosition(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:502080-502134 (impl)
// address: 0x002f8dcd
void __thiscall Caver::SoundEffectSource::setPosition(SoundEffectSource *this,Vector3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int *piVar8;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // try { // try from 00584428 to 0068443b has its CatchHandler @ 005847d8
  lVar7 = tpidr_el0;
  local_28 = *(long *)(lVar7 + 0x28);
                    // try { // try from 0058443c to 006844d3 has its CatchHandler @ 00584358
  uVar2 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x38) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x40) = uVar4;
  alSource3f(uVar2,uVar3,uVar4,*(undefined4 *)(this + 0x30),0x1004);
  FUN_00666bb8(local_38,0x696852,auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_38[0] + -8);
    do {
                    // try { // try from 005844d4 to 006844e7 has its CatchHandler @ 00584788
      iVar1 = *piVar8;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar6) {
        *piVar8 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::SoundEffectSource::Update(float)



// Caver::SoundEffectSource::Update(float)
// source: libswordigo_v1.4.12.so.c:502135-502160 (impl)
// address: 0x002f8e45
void __thiscall Caver::SoundEffectSource::Update(SoundEffectSource *this,float param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  
                    // try { // try from 00584588 to 0068459b has its CatchHandler @ 00584738
  *(float *)(this + 0x48) = *(float *)(this + 0x48) + param_1;
                    // try { // try from 0058459c to 0068468f has its CatchHandler @ 00584358
  uVar1 = isActive(this);
  if (((uVar1 & 1) == 0) && (this[0x18] == (SoundEffectSource)0x0)) {
    puVar2 = *(undefined8 **)(this + 0x10);
    this[0x18] = (SoundEffectSource)0x1;
    if (puVar2 != (undefined8 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005845dc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*puVar2)(puVar2,this);
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00584694)


// Caver::SoundEffectSource::Play()
// source: libswordigo_v1.4.12.so.c:502210-502255 (impl)
// address: 0x002f8ef9
void __thiscall Caver::SoundEffectSource::Play(SoundEffectSource *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // catch() { ... } // from try @ 00584588 with catch @ 00584738
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  alSourcePlay(*(undefined4 *)(this + 0x30));
                    // try { // try from 0058475c to 006848c3 has its CatchHandler @ 005848cc
  FUN_00666bb8(local_38,"alSourcePlay",auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
                    // catch() { ... } // from try @ 00584428 with catch @ 005847d8
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 005844d4 with catch @ 00584788
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005848f4)


// Caver::SoundEffectSource::Pause()
// source: libswordigo_v1.4.12.so.c:502258-502304 (impl)
// address: 0x002f8f5d
void __thiscall Caver::SoundEffectSource::Pause(SoundEffectSource *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 00584690 with catch @ 00584878
  alSourcePause(*(undefined4 *)(this + 0x30));
  FUN_00666bb8(local_38,"alSourcePause",auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 00584b4c with catch @ 00584904
                    // catch() { ... } // from try @ 00584dc4 with catch @ 00584904
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005848c4 to 006848cf has its CatchHandler @ 00584358
                    // catch() { ... } // from try @ 0058475c with catch @ 005848cc
  return;
}



// WARNING: Removing unreachable block (ram,0x00584a2c)


// Caver::SoundEffectSource::Stop()
// source: libswordigo_v1.4.12.so.c:502307-502352 (impl)
// address: 0x002f8fc1
void __thiscall Caver::SoundEffectSource::Stop(SoundEffectSource *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // try { // try from 00584994 to 006849bb has its CatchHandler @ 00584b9c
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(this + 0x48) = 0;
  alSourceStop(*(undefined4 *)(this + 0x30));
  FUN_00666bb8(local_38,"alSourceStop",auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // try { // try from 005849e8 to 00684a0f has its CatchHandler @ 00584c88
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
                    // try { // try from 00584a4c to 00684a73 has its CatchHandler @ 00584b8c
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00584b64)


// Caver::SoundEffectSource::Rewind()
// source: libswordigo_v1.4.12.so.c:502355-502401 (impl)
// address: 0x002f902d
void __thiscall Caver::SoundEffectSource::Rewind(SoundEffectSource *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00584adc to 00684b03 has its CatchHandler @ 00584b6c
  *(undefined4 *)(this + 0x48) = 0;
  alSourceRewind(*(undefined4 *)(this + 0x30));
  FUN_00666bb8(local_38,&DAT_0069681f,auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
                    // try { // try from 00584b4c to 00684bc7 has its CatchHandler @ 00584904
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
                    // catch() { ... } // from try @ 00584a94 with catch @ 00584b7c
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // try { // try from 00584b24 to 00684b4b has its CatchHandler @ 00584b64
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00584cac)


// Caver::SoundEffectSource::setLooping(bool)
// source: libswordigo_v1.4.12.so.c:502557-502604 (impl)
// address: 0x002f91fd
void __thiscall Caver::SoundEffectSource::setLooping(SoundEffectSource *this,bool param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // try { // try from 00584fd4 to 00684fd7 has its CatchHandler @ 00585034
                    // try { // try from 00584fd8 to 00685053 has its CatchHandler @ 00584f68
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  alSourcei(*(undefined4 *)(this + 0x30),0x1007,param_1);
  FUN_00666bb8(local_38,"alSourcei",auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00585054 to 0068507b has its CatchHandler @ 00585084
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 0058507c to 00685087 has its CatchHandler @ 00584f68
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 00585054 with catch @ 00585084
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 00584fd4 with catch @ 00585034
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005851ac)


