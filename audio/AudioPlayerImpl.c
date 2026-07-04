// Caver::AudioPlayerImpl::AudioPlayerImpl()
// source: libswordigo_v1.4.12.so.c:564227-564235 (impl)
// address: 0x00321539
void __thiscall Caver::AudioPlayerImpl::AudioPlayerImpl(AudioPlayerImpl *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (AudioPlayerImpl)0x0;
  *(undefined ***)this = &PTR__AudioPlayerImpl_007d7e00;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  return;
}


// Caver::AudioPlayerImpl::InitWithFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:564264-564327 (impl)
undefined8 __thiscall Caver::AudioPlayerImpl::InitWithFile(AudioPlayerImpl *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *extraout_x1;
  int *piVar5;
  long local_40;
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  LastPathComponent((Caver *)param_1,param_1);
  StringByRemovingPathExtension((Caver *)&local_40,extraout_x1);
  MusicPlayerJNI::LoadFile((string *)local_38);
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
                    // try { // try from 005d17e0 to 006d17eb has its CatchHandler @ 005d34e0
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // try { // try from 005d1790 to 006d1797 has its CatchHandler @ 005d2a90
  if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005d17ec to 006d17f3 has its CatchHandler @ 005d2a8c
    piVar5 = (int *)(local_40 + -8);
                    // try { // try from 005d17f4 to 006d1863 has its CatchHandler @ 005d34e0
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
      operator_delete((undefined8 *)(local_40 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005d17b8 to 006d17df has its CatchHandler @ 005d28e8
  return 1;
}



// Caver::AudioPlayerImpl::Update(float)



// Caver::AudioPlayerImpl::Update(float)
// source: libswordigo_v1.4.12.so.c:564328-564332 (impl)
// address: 0x003215cd
void Caver::AudioPlayerImpl::Update(float param_1)

{
  return;
}


// Caver::AudioPlayerImpl::Play()
// source: libswordigo_v1.4.12.so.c:564338-564344 (impl)
// address: 0x003215cf
void __thiscall Caver::AudioPlayerImpl::Play(AudioPlayerImpl *this)

{
  *(undefined4 *)(this + 8) = 1;
  MusicPlayerJNI::Play();
  return;
}


// Caver::AudioPlayerImpl::Pause()
// source: libswordigo_v1.4.12.so.c:564350-564356 (impl)
// address: 0x003215d7
void __thiscall Caver::AudioPlayerImpl::Pause(AudioPlayerImpl *this)

{
  *(undefined4 *)(this + 8) = 2;
  MusicPlayerJNI::Pause();
  return;
}


// Caver::AudioPlayerImpl::Stop()
// source: libswordigo_v1.4.12.so.c:564362-564368 (impl)
// address: 0x003215df
void __thiscall Caver::AudioPlayerImpl::Stop(AudioPlayerImpl *this)

{
  *(undefined4 *)(this + 8) = 3;
  MusicPlayerJNI::Stop();
  return;
}


// Caver::AudioPlayerImpl::setLooping(bool)
// source: libswordigo_v1.4.12.so.c:564394-564400 (impl)
// address: 0x003215f5
void __thiscall Caver::AudioPlayerImpl::setLooping(AudioPlayerImpl *this,bool param_1)

{
  this[0xc] = (AudioPlayerImpl)param_1;
  MusicPlayerJNI::SetLooping(param_1);
  return;
}


// Caver::AudioPlayerImpl::setVolume(float)
// source: libswordigo_v1.4.12.so.c:564436-564442 (impl)
// address: 0x00321609
void __thiscall Caver::AudioPlayerImpl::setVolume(AudioPlayerImpl *this,float param_1)

{
  *(float *)(this + 0x10) = param_1;
  MusicPlayerJNI::SetVolume(param_1);
  return;
}


