// Caver::AudioSystem::hasSharedSystem()
// source: libswordigo_v1.4.12.so.c:497618-497622 (impl)
// address: 0x002f65a9
bool Caver::AudioSystem::hasSharedSystem(void)

{
  return DAT_007e9d78 != 0;
}


// Caver::AudioSystem::sharedSystem()
// source: libswordigo_v1.4.12.so.c:497628-497646 (impl)
// address: 0x002f65bd
AudioSystem * Caver::AudioSystem::sharedSystem(void)

{
  AudioSystem *this;
  
                    // try { // try from 0057e340 to 0067e34b has its CatchHandler @ 0057e420
  if (DAT_007e9d78 == (AudioSystem *)0x0) {
    this = operator_new(0x88);
                    // try { // try from 0057e34c to 0067e4ff has its CatchHandler @ 0057e234
    AudioSystem(this);
    DAT_007e9d78 = this;
  }
  return DAT_007e9d78;
}



// Caver::AudioSystem::SetSharedSystem(Caver::AudioSystem*)



// Caver::AudioSystem::SetSharedSystem(Caver::AudioSystem*)
// source: libswordigo_v1.4.12.so.c:497647-497659 (impl)
// address: 0x002f65f5
void Caver::AudioSystem::SetSharedSystem(AudioSystem *param_1)

{
  AudioSystem *pAVar1;
  
  pAVar1 = DAT_007e9d78;
  if (DAT_007e9d78 != (AudioSystem *)0x0) {
    ~AudioSystem(DAT_007e9d78);
    operator_delete(pAVar1);
  }
  DAT_007e9d78 = param_1;
  return;
}


// Caver::AudioSystem::AudioSystem()
// source: libswordigo_v1.4.12.so.c:497665-497684 (impl)
// address: 0x002f662d
void __thiscall Caver::AudioSystem::AudioSystem(AudioSystem *this)

{
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  AudioListener::AudioListener((AudioListener *)(this + 0x40));
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (AudioSystem)0x1;
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  *(undefined2 *)(this + 0x80) = 0x100;
                    // catch() { ... } // from try @ 0057e340 with catch @ 0057e420
  return;
}


// Caver::AudioSystem::Shutdown()
// source: libswordigo_v1.4.12.so.c:497753-497881 (impl)
// address: 0x002f6725
void __thiscall Caver::AudioSystem::Shutdown(AudioSystem *this)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  SoundLibrary *this_00;
  long lVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  plVar11 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 0057e7c4 to 0067e88f has its CatchHandler @ 0057e7c4
                    // catch() { ... } // from try @ 0057e7c4 with catch @ 0057e7c4
                    // catch() { ... } // from try @ 0057e8c0 with catch @ 0057e7c4
                    // catch() { ... } // from try @ 0057ea34 with catch @ 0057e7c4
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  SoundEffectSource::ClearSourceCache();
  plVar2 = *(long **)(this + 0x30);
  plVar1 = *(long **)(this + 0x28);
  for (plVar11 = plVar1; plVar2 != plVar11; plVar11 = plVar11 + 1) {
    plVar7 = (long *)*plVar11;
    if ((plVar7 != (long *)0x0) &&
       (iVar5 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar7 + 8))();
    }
  }
  *(long **)(this + 0x30) = plVar1;
  this_00 = (SoundLibrary *)SoundLibrary::sharedLibrary();
  SoundLibrary::Clear(this_00);
  if (*(long *)(this + 8) != 0) {
    lVar8 = alcGetCurrentContext();
    lVar9 = *(long *)(this + 8);
    if (lVar8 == lVar9) {
      alcMakeContextCurrent(0);
      FUN_00666bb8(local_58,"alcMakeContextCurrent",auStack_60);
      alGetError();
      if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_58[0] + -8);
        do {
          iVar5 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 0057e890 with catch @ 0057e9e8
        if (iVar5 < 1) {
          operator_delete((undefined8 *)(local_58[0] + -0x18));
        }
      }
      lVar9 = *(long *)(this + 8);
    }
                    // try { // try from 0057e890 to 0067e8a7 has its CatchHandler @ 0057e9e8
    alcDestroyContext(lVar9);
    FUN_00666bb8(local_58,"alcDestroyContext",auStack_60);
    alGetError();
                    // try { // try from 0057e8ac to 0067e8b3 has its CatchHandler @ 0057e9e4
                    // try { // try from 0057e8b4 to 0067e8bf has its CatchHandler @ 0057e980
                    // try { // try from 0057e8c0 to 0067ea0b has its CatchHandler @ 0057e7c4
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_58[0] + -8);
      do {
        iVar5 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(long *)this != 0) {
    alcCloseDevice();
    FUN_00666bb8(local_58,"alcCloseDevice",auStack_60);
    alGetError();
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_58[0] + -8);
      do {
        iVar5 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    *(undefined8 *)this = 0;
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0057ec14)


// Caver::AudioSystem::AudioInterruptionDidBegin()
// source: libswordigo_v1.4.12.so.c:497885-497953 (impl)
// address: 0x002f6825
void __thiscall Caver::AudioSystem::AudioInterruptionDidBegin(AudioSystem *this)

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
  if (*(MusicPlayer **)(this + 0x68) != (MusicPlayer *)0x0) {
    MusicPlayer::SetSuspended(*(MusicPlayer **)(this + 0x68),true);
  }
  if (*(long *)(this + 8) != 0) {
    alcSuspendContext();
    FUN_00666bb8(local_38,"alcSuspendContext",auStack_40);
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
    alcMakeContextCurrent(0);
    FUN_00666bb8(local_38,"alcMakeContexCurrent",auStack_40);
    alGetError();
                    // try { // try from 0057eb98 to 0067eca7 has its CatchHandler @ 0057ea40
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
  }
  SetAudioSessionActive(false);
  alcSuspend();
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::AudioSystem::AudioInterruptionDidEnd()



// Caver::AudioSystem::AudioInterruptionDidEnd()
// source: libswordigo_v1.4.12.so.c:497954-497964 (impl)
// address: 0x002f68cd
void __thiscall Caver::AudioSystem::AudioInterruptionDidEnd(AudioSystem *this)

{
  alcResume();
  this[0x80] = (AudioSystem)0x1;
  if (this[0x81] != (AudioSystem)0x0) {
    EndAudioInterruptionIfNecessary(this);
    return;
  }
  return;
}


// Caver::AudioSystem::EndAudioInterruptionIfNecessary()
// source: libswordigo_v1.4.12.so.c:497972-498051 (impl)
// address: 0x002f68f1
void __thiscall Caver::AudioSystem::EndAudioInterruptionIfNecessary(AudioSystem *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  MusicPlayer *this_00;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 0057ee7c with catch @ 0057ed68
  local_38 = *(long *)(lVar4 + 0x28);
  if (this[0x80] == (AudioSystem)0x0) goto LAB_0057ee04;
  this[0x80] = (AudioSystem)0x0;
  SetAudioSessionActive(true);
  if (*(long *)(this + 8) == 0) {
LAB_0057edf4:
    this_00 = *(MusicPlayer **)(this + 0x68);
  }
  else {
    alcMakeContextCurrent();
                    // try { // try from 0057ed9c to 0067edaf has its CatchHandler @ 0057eec8
    FUN_00666bb8(local_48,"alcMakeContexCurrent",auStack_50);
    alGetError();
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // try { // try from 0057ee7c to 0067ef1b has its CatchHandler @ 0057ed68
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
                    // try { // try from 0057edc8 to 0067edcf has its CatchHandler @ 0057eee8
    alcProcessContext(*(undefined8 *)(this + 8));
    FUN_00666bb8(local_48,"alcProcessContext",auStack_50);
    alGetError();
                    // try { // try from 0057ede8 to 0067ee0f has its CatchHandler @ 0057eeec
    if ((undefined8 *)(local_48[0] + -0x18) == &DAT_007fd2e0) goto LAB_0057edf4;
                    // try { // try from 0057ee54 to 0067ee7b has its CatchHandler @ 0057eecc
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_0057edf4;
    operator_delete((undefined8 *)(local_48[0] + -0x18));
    this_00 = *(MusicPlayer **)(this + 0x68);
  }
  if (this_00 != (MusicPlayer *)0x0) {
    MusicPlayer::SetSuspended(this_00,false);
  }
LAB_0057ee04:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::AudioSystem::SetCanEndAudioInterruption(bool)



// Caver::AudioSystem::SetCanEndAudioInterruption(bool)
// source: libswordigo_v1.4.12.so.c:498052-498064 (impl)
// address: 0x002f69a1
void __thiscall Caver::AudioSystem::SetCanEndAudioInterruption(AudioSystem *this,bool param_1)

{
  this[0x81] = (AudioSystem)param_1;
  if (param_1) {
    if (*(long *)(this + 8) == 0) {
      CreateDevice(this);
    }
    EndAudioInterruptionIfNecessary(this);
    return;
  }
  return;
}


// Caver::AudioSystem::CreateDevice()
// source: libswordigo_v1.4.12.so.c:498074-498196 (impl)
// address: 0x002f69c5
void __thiscall Caver::AudioSystem::CreateDevice(AudioSystem *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar5 = alcOpenDevice(0);
  *(undefined8 *)this = uVar5;
  FUN_00666bb8(local_48,"alcOpenDevice",auStack_50);
  alGetError();
  if ((undefined8 *)(local_48[0] + -0x18) == &DAT_007fd2e0) {
LAB_0057f01c:
    lVar6 = *(long *)this;
    uVar5 = 0;
    if (lVar6 == 0) goto LAB_0057f0c0;
  }
  else {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_0057f01c;
    operator_delete((undefined8 *)(local_48[0] + -0x18));
    lVar6 = *(long *)this;
    if (lVar6 == 0) {
      uVar5 = 0;
      goto LAB_0057f0c0;
    }
  }
  uVar5 = alcCreateContext(lVar6,0);
  *(undefined8 *)(this + 8) = uVar5;
  FUN_00666bb8(local_48,"alcCreateContext",auStack_50);
  alGetError();
  if ((undefined8 *)(local_48[0] + -0x18) == &DAT_007fd2e0) {
LAB_0057f058:
    uVar5 = 0;
    if (*(long *)(this + 8) == 0) goto LAB_0057f0c0;
  }
  else {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_0057f058;
                    // catch() { ... } // from try @ 0057f220 with catch @ 0057f1b4
    operator_delete((undefined8 *)(local_48[0] + -0x18));
    if (*(long *)(this + 8) == 0) {
      uVar5 = 0;
      goto LAB_0057f0c0;
    }
  }
  alcMakeContextCurrent();
  FUN_00666bb8(local_48,"alcMakeContextCurrent",auStack_50);
  alGetError();
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  alDistanceModel(0);
  FUN_00666bb8(local_48,"alDistanceModel",auStack_50);
  alGetError();
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 0057f1f8 to 0067f21f has its CatchHandler @ 0057f2a4
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  uVar5 = 1;
LAB_0057f0c0:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar5);
  }
  return;
}



// Caver::AudioSystem::Setup()



// Caver::AudioSystem::Setup()
// source: libswordigo_v1.4.12.so.c:498197-498314 (impl)
// address: 0x002f6ac1
undefined8 __thiscall Caver::AudioSystem::Setup(AudioSystem *this)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  MusicPlayer *pMVar4;
  long lVar5;
  undefined *local_90;
  MusicPlayer *local_88;
  undefined8 uStack_80;
  AudioSystem *local_78;
  undefined *local_70;
  MusicPlayer *local_68;
  undefined8 uStack_60;
  AudioSystem *local_58;
  MusicPlayer *local_50;
  long *plStack_48;
  AudioSystem *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x68) == 0) {
    local_70 = (undefined *)0x0;
                    // try { // try from 0057f370 to 0067f37f has its CatchHandler @ 0057f3c4
                    // try { // try from 0057f380 to 0067f3d3 has its CatchHandler @ 0057f314
    plStack_48 = (long *)0x0;
    local_50 = (MusicPlayer *)AudioInterruptionDidBegin;
    local_40 = this;
    uVar3 = boost::detail::function::has_empty_target(&local_50);
    if ((uVar3 & 1) == 0) {
      local_58 = local_40;
      uStack_60 = plStack_48;
      local_68 = local_50;
      local_70 = boost::function0<void>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_70 = (undefined1 *)0x0;
    }
    local_90 = (undefined *)0x0;
                    // catch() { ... } // from try @ 0057f370 with catch @ 0057f3c4
    plStack_48 = (long *)0x0;
    local_50 = (MusicPlayer *)AudioInterruptionDidEnd;
    local_40 = this;
    uVar3 = boost::detail::function::has_empty_target(&local_50);
                    // try { // try from 0057f3d4 to 0067f3d7 has its CatchHandler @ 0057f3d8
    if ((uVar3 & 1) == 0) {
                    // try { // try from 0057f3e0 to 0067f3eb has its CatchHandler @ 0057f314
                    // catch() { ... } // from try @ 0057f3dc with catch @ 0057f3e8
      local_78 = local_40;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0057f418 with catch @ 0057f3ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 0057f45c with catch @ 0057f3ec
      uStack_80 = plStack_48;
      local_88 = local_50;
      local_90 = boost::function0<void>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
                    // catch() { ... } // from try @ 0057f3d4 with catch @ 0057f3d8
      local_90 = (undefined1 *)0x0;
                    // try { // try from 0057f3dc to 0067f3df has its CatchHandler @ 0057f3e8
    }
    InitAudioSession(&local_70,&local_90);
    if (local_90 != (undefined1 *)0x0) {
                    // try { // try from 0057f410 to 0067f417 has its CatchHandler @ 0057f434
                    // try { // try from 0057f418 to 0067f44f has its CatchHandler @ 0057f3ec
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(&local_88,&local_88,2);
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0057f410 with catch @ 0057f434
      local_90 = (undefined1 *)0x0;
    }
    if (local_70 != (undefined1 *)0x0) {
      if ((((ulong)local_70 & 1) == 0) &&
         (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 0057f450 to 0067f453 has its CatchHandler @ 0057f454
                    // catch(type#1 @ 00000000) { ... } // from try @ 0057f450 with catch @ 0057f454
                    // try { // try from 0057f458 to 0067f45b has its CatchHandler @ 0057f464
                    // try { // try from 0057f45c to 0067f467 has its CatchHandler @ 0057f3ec
        (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0057f458 with catch @ 0057f464
      local_70 = (undefined1 *)0x0;
    }
    SetAudioSessionActive(true);
    pMVar4 = operator_new(0x88);
    MusicPlayer::MusicPlayer(pMVar4);
    local_50 = pMVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&plStack_48,pMVar4);
    boost::detail::sp_enable_shared_from_this(&local_50,pMVar4,pMVar4);
    pMVar4 = *(MusicPlayer **)(this + 0x68);
    plVar1 = *(long **)(this + 0x70);
    *(MusicPlayer **)(this + 0x68) = local_50;
    *(long **)(this + 0x70) = plStack_48;
    local_50 = pMVar4;
    plStack_48 = plVar1;
    if ((plVar1 != (long *)0x0) && (lVar5 = plVar1[1], plVar1[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar5 = plVar1[2];
      plVar1[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    CreateDevice(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::AudioSystem::SetMusicEnabled(bool)



// Caver::AudioSystem::SetMusicEnabled(bool)
// source: libswordigo_v1.4.12.so.c:498315-498323 (impl)
// address: 0x002f6c99
void __thiscall Caver::AudioSystem::SetMusicEnabled(AudioSystem *this,bool param_1)

{
  if (*(MusicPlayer **)(this + 0x68) != (MusicPlayer *)0x0) {
    MusicPlayer::SetEnabled(*(MusicPlayer **)(this + 0x68),param_1);
    return;
  }
  return;
}


// Caver::AudioSystem::SetSoundEnabled(bool)
// source: libswordigo_v1.4.12.so.c:498329-498334 (impl)
// address: 0x002f6ca5
void __thiscall Caver::AudioSystem::SetSoundEnabled(AudioSystem *this,bool param_1)

{
  this[0x78] = (AudioSystem)param_1;
  return;
}


// Caver::AudioSystem::SetMusicVolume(float)
// source: libswordigo_v1.4.12.so.c:498340-498348 (impl)
// address: 0x002f6cab
void __thiscall Caver::AudioSystem::SetMusicVolume(AudioSystem *this,float param_1)

{
  if (*(MusicPlayer **)(this + 0x68) != (MusicPlayer *)0x0) {
    MusicPlayer::SetVolume(*(MusicPlayer **)(this + 0x68),param_1);
    return;
  }
  return;
}


// Caver::AudioSystem::SetSoundVolume(float)
// source: libswordigo_v1.4.12.so.c:498354-498359 (impl)
// address: 0x002f6cb7
void __thiscall Caver::AudioSystem::SetSoundVolume(AudioSystem *this,float param_1)

{
  *(float *)(this + 0x7c) = param_1;
  return;
}


// Caver::AudioSystem::PlaySoundEffectWithName(std::string const&, float)
// source: libswordigo_v1.4.12.so.c:498365-498399 (impl)
void Caver::AudioSystem::PlaySoundEffectWithName(string *param_1,float param_2)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long lVar4;
  long *local_50;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  psVar3 = (string *)SoundLibrary::sharedLibrary();
  SoundLibrary::EffectForName(psVar3);
                    // catch() { ... } // from try @ 0057f670 with catch @ 0057f650
                    // catch() { ... } // from try @ 0057f6d4 with catch @ 0057f650
  PlaySoundEffectAfterDelay((intrusive_ptr *)param_1,0.0,param_2);
                    // try { // try from 0057f668 to 0067f66f has its CatchHandler @ 0057f6a0
                    // try { // try from 0057f670 to 0067f6a7 has its CatchHandler @ 0057f650
  if ((local_50 != (long *)0x0) &&
     (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_50 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
                    // catch() { ... } // from try @ 0057f668 with catch @ 0057f6a0
                    // try { // try from 0057f6a8 to 0067f6af has its CatchHandler @ 0057f6bc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::AudioSystem::PlaySoundEffect(boost::intrusive_ptr<Caver::SoundEffect> const&, float)



// Caver::AudioSystem::PlaySoundEffect(boost::intrusive_ptr<Caver::SoundEffect> const&, float)
// source: libswordigo_v1.4.12.so.c:498400-498405 (impl)
// address: 0x002f6d4d
void Caver::AudioSystem::PlaySoundEffect(intrusive_ptr *param_1,float param_2)

{
  PlaySoundEffectAfterDelay(param_1,0.0,param_2);
  return;
}


// Caver::AudioSystem::CanPlaySoundEffect(boost::intrusive_ptr<Caver::SoundEffect> const&)
// source: libswordigo_v1.4.12.so.c:498519-498559 (impl)
// address: 0x002f6e41
undefined8 __thiscall
Caver::AudioSystem::CanPlaySoundEffect(AudioSystem *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  plVar1 = *(long **)(this + 0x28);
  plVar2 = *(long **)(this + 0x30);
  do {
    if (plVar1 == plVar2) {
      return 1;
    }
    lVar5 = *plVar1;
    plVar4 = *(long **)(lVar5 + 0x28);
    if (plVar4 != (long *)0x0) {
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
    }
    if (plVar4 == *(long **)param_1) {
      fVar6 = *(float *)(lVar5 + 0x48);
      fVar7 = *(float *)((long)plVar4 + 0x3c);
      if ((plVar4 != (long *)0x0) &&
         (iVar3 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar4 + 8))();
      }
      if (fVar6 < fVar7) {
        return 0;
      }
    }
    else if ((plVar4 != (long *)0x0) &&
            (iVar3 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
    plVar1 = plVar1 + 1;
  } while( true );
}


// Caver::AudioSystem::AddSoundEffectSource(boost::intrusive_ptr<Caver::SoundEffectSource> const&)
// source: libswordigo_v1.4.12.so.c:498565-498600 (impl)
// address: 0x002f6eb5
void __thiscall Caver::AudioSystem::AddSoundEffectSource(AudioSystem *this,intrusive_ptr *param_1)

{
  AudioSystem *pAVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (*(long *)(lVar3 + 0x20) != 0) {
    return;
  }
  if (*(float *)(lVar3 + 0x44) <= 0.005) {
    plVar2 = *(long **)(this + 0x30);
    if (plVar2 != *(long **)(this + 0x38)) {
      *plVar2 = lVar3;
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      *(long **)(this + 0x30) = plVar2 + 1;
      goto LAB_0057fa88;
    }
    pAVar1 = this + 0x28;
  }
  else {
    plVar2 = *(long **)(this + 0x18);
    if (plVar2 != *(long **)(this + 0x20)) {
      *plVar2 = lVar3;
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      *(long **)(this + 0x18) = plVar2 + 1;
      goto LAB_0057fa88;
    }
    pAVar1 = this + 0x10;
  }
  std::vector<>::_M_insert_aux((vector<> *)pAVar1,plVar2,param_1);
LAB_0057fa88:
  *(AudioSystem **)(*(long *)param_1 + 0x20) = this;
  return;
}


// Caver::AudioSystem::Update(float)
// source: libswordigo_v1.4.12.so.c:498671-498918 (impl)
// address: 0x002f6f35
void __thiscall Caver::AudioSystem::Update(AudioSystem *this,float param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  AudioSystem *pAVar12;
  float fVar13;
  float fVar14;
  SoundEffectSource *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (*(MusicPlayer **)(this + 0x68) != (MusicPlayer *)0x0) {
    MusicPlayer::Update(*(MusicPlayer **)(this + 0x68),param_1);
  }
  plVar10 = *(long **)(this + 0x10);
  if (*(long **)(this + 0x18) != plVar10) {
    do {
      local_80 = (SoundEffectSource *)*plVar10;
      if (local_80 != (SoundEffectSource *)0x0) {
        *(int *)(local_80 + 8) = *(int *)(local_80 + 8) + 1;
      }
      fVar13 = *(float *)(local_80 + 0x44);
      *(float *)(local_80 + 0x44) = fVar13 - param_1;
      if (0.0 <= fVar13 - param_1) {
        plVar10 = plVar10 + 1;
      }
      else {
        plVar11 = *(long **)(local_80 + 0x28);
        *(undefined4 *)(local_80 + 0x44) = 0;
        if (plVar11 != (long *)0x0) {
          *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
        }
        plVar9 = *(long **)(this + 0x30);
        for (plVar6 = *(long **)(this + 0x28); plVar6 != plVar9; plVar6 = plVar6 + 1) {
          lVar7 = *plVar6;
          plVar5 = *(long **)(lVar7 + 0x28);
          if (plVar5 != (long *)0x0) {
            *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
          }
          if (plVar5 == plVar11) {
            fVar13 = *(float *)(lVar7 + 0x48);
            fVar14 = *(float *)((long)plVar11 + 0x3c);
            if ((plVar5 != (long *)0x0) &&
               (iVar2 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar2, iVar2 == 0)) {
              (**(code **)(*plVar11 + 8))(plVar11);
            }
            if (fVar13 < fVar14) {
              bVar4 = false;
              goto joined_r0x0057fd14;
            }
          }
          else if ((plVar5 != (long *)0x0) &&
                  (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
            (**(code **)(*plVar5 + 8))();
          }
        }
        bVar4 = true;
joined_r0x0057fd14:
        if ((plVar11 != (long *)0x0) &&
           (iVar2 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
        if (bVar4) {
          SoundEffectSource::Play(local_80);
          puVar1 = *(undefined8 **)(this + 0x30);
          if (puVar1 == *(undefined8 **)(this + 0x38)) {
            std::vector<>::_M_insert_aux((vector<> *)(this + 0x28),puVar1,&local_80);
          }
          else {
            *puVar1 = local_80;
            if (local_80 != (SoundEffectSource *)0x0) {
              *(int *)(local_80 + 8) = *(int *)(local_80 + 8) + 1;
            }
            *(undefined8 **)(this + 0x30) = puVar1 + 1;
          }
        }
        plVar9 = *(long **)(this + 0x18);
        plVar11 = plVar10 + 1;
        plVar6 = plVar11;
        if ((plVar11 != plVar9) && (plVar6 = plVar9, 0 < (long)plVar9 - (long)plVar11)) {
          lVar7 = ((ulong)((long)plVar9 - (long)plVar11) >> 3) + 1;
          plVar11 = plVar10;
          do {
            lVar8 = plVar11[1];
            if (lVar8 != 0) {
              *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
            }
            plVar6 = (long *)*plVar11;
            *plVar11 = lVar8;
            if ((plVar6 != (long *)0x0) &&
               (iVar2 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar2, iVar2 == 0)) {
              (**(code **)(*plVar6 + 8))();
            }
            lVar7 = lVar7 + -1;
            plVar11 = plVar11 + 1;
          } while (1 < lVar7);
          plVar6 = *(long **)(this + 0x18);
        }
        *(long **)(this + 0x18) = plVar6 + -1;
        plVar11 = (long *)plVar6[-1];
        if ((plVar11 != (long *)0x0) &&
           (iVar2 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar11 + 8))();
        }
      }
      if ((local_80 != (SoundEffectSource *)0x0) &&
         (iVar2 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*(long *)local_80 + 8))();
      }
    } while (*(long **)(this + 0x18) != plVar10);
  }
  pAVar12 = this + 0x30;
  plVar10 = *(long **)(this + 0x28);
  if (*(long **)pAVar12 != plVar10) {
    do {
      local_80 = (SoundEffectSource *)*plVar10;
      if (local_80 != (SoundEffectSource *)0x0) {
        *(int *)(local_80 + 8) = *(int *)(local_80 + 8) + 1;
      }
      SoundEffectSource::Update(local_80,param_1);
      if (local_80[0x18] == (SoundEffectSource)0x0) {
        plVar10 = plVar10 + 1;
      }
      else {
        *(undefined8 *)(local_80 + 0x20) = 0;
                    // try { // try from 0057fe8c to 0067feab has its CatchHandler @ 0057fe8c
                    // catch() { ... } // from try @ 0057fe8c with catch @ 0057fe8c
                    // catch() { ... } // from try @ 0057feb4 with catch @ 0057fe8c
                    // catch() { ... } // from try @ 0057fefc with catch @ 0057fe8c
        SoundEffectSource::EnqueueSource((intrusive_ptr *)&local_80);
        plVar9 = *(long **)pAVar12;
        plVar11 = plVar10 + 1;
        plVar6 = plVar11;
                    // try { // try from 0057feac to 0067feb3 has its CatchHandler @ 0057fee4
        if ((plVar11 != plVar9) && (plVar6 = plVar9, 0 < (long)plVar9 - (long)plVar11)) {
                    // try { // try from 0057feb4 to 0067feef has its CatchHandler @ 0057fe8c
          lVar7 = ((ulong)((long)plVar9 - (long)plVar11) >> 3) + 1;
          plVar11 = plVar10;
          do {
            lVar8 = plVar11[1];
            if (lVar8 != 0) {
              *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
            }
            plVar6 = (long *)*plVar11;
            *plVar11 = lVar8;
                    // catch() { ... } // from try @ 0057feac with catch @ 0057fee4
            if ((plVar6 != (long *)0x0) &&
               (iVar2 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar2, iVar2 == 0)) {
                    // try { // try from 0057fef0 to 0067fef3 has its CatchHandler @ 0057fef4
              (**(code **)(*plVar6 + 8))();
            }
                    // catch() { ... } // from try @ 0057fef0 with catch @ 0057fef4
            lVar7 = lVar7 + -1;
                    // try { // try from 0057fef8 to 0067fefb has its CatchHandler @ 0057ff04
                    // try { // try from 0057fefc to 0067ff07 has its CatchHandler @ 0057fe8c
            plVar11 = plVar11 + 1;
          } while (1 < lVar7);
                    // catch() { ... } // from try @ 0057fef8 with catch @ 0057ff04
          plVar6 = *(long **)pAVar12;
        }
        *(long **)pAVar12 = plVar6 + -1;
        plVar11 = (long *)plVar6[-1];
        if ((plVar11 != (long *)0x0) &&
           (iVar2 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar11 + 8))();
        }
      }
      if ((local_80 != (SoundEffectSource *)0x0) &&
         (iVar2 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*(long *)local_80 + 8))();
      }
    } while (*(long **)pAVar12 != plVar10);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf0<void,
// Caver::AudioSystem>, boost::_bi::list1<boost::_bi::value<Caver::AudioSystem*> > >
// >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN5Caver11AudioSystemEEENS0_5list1INS0_5valueIPS5_EEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_0058008c;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_0058008c:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker0<boost::_bi::bind_t<void,
// boost::_mfi::mf0<void, Caver::AudioSystem>,
// boost::_bi::list1<boost::_bi::value<Caver::AudioSystem*> > >,
// void>::invoke(boost::detail::function::function_buffer&)



