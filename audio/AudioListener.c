// Caver::AudioListener::AudioListener()
// source: libswordigo_v1.4.12.so.c:563998-564013 (impl)
// address: 0x00321365
void __thiscall Caver::AudioListener::AudioListener(AudioListener *this)

{
  *(undefined4 *)this = 0x3f800000;
                    // try { // try from 005d12d0 to 006d12db has its CatchHandler @ 005d2b94
  *(undefined8 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x20) = 0x3f800000;
  *(undefined8 *)(this + 0x18) = 0xbf800000;
  return;
}



// WARNING: Removing unreachable block (ram,0x005d1380)


// Caver::AudioListener::setGain(float)
// source: libswordigo_v1.4.12.so.c:564016-564062 (impl)
// address: 0x0032138d
void __thiscall Caver::AudioListener::setGain(AudioListener *this,float param_1)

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
                    // try { // try from 005d12fc to 006d1323 has its CatchHandler @ 005d2944
  *(float *)this = param_1;
  alListenerf(0x100a);
  FUN_00666bb8(local_38,"alListenerf",auStack_40);
  alGetError();
                    // try { // try from 005d1324 to 006d132f has its CatchHandler @ 005d34dc
                    // try { // try from 005d1330 to 006d1337 has its CatchHandler @ 005d2b90
                    // try { // try from 005d1338 to 006d140f has its CatchHandler @ 005d34dc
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
  return;
}



// WARNING: Removing unreachable block (ram,0x005d14c8)


// Caver::AudioListener::setPosition(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:564065-564113 (impl)
// address: 0x003213f5
void __thiscall Caver::AudioListener::setPosition(AudioListener *this,Vector3 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // try { // try from 005d1418 to 006d147f has its CatchHandler @ 005d34dc
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)(this + 4) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
  alListener3f(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               0x1004);
  FUN_00666bb8(local_38,"alListener3f",auStack_40);
  alGetError();
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005d14ac to 006d14b3 has its CatchHandler @ 005d2b3c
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
                    // try { // try from 005d14d4 to 006d14fb has its CatchHandler @ 005d2940
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::AudioListener::setDirection(Caver::Vector3 const&)



// Caver::AudioListener::setDirection(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:564114-564121 (impl)
// address: 0x00321471
void __thiscall Caver::AudioListener::setDirection(AudioListener *this,Vector3 *param_1)

{
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 8);
  UpdateOrientation(this);
  return;
}


// Caver::AudioListener::UpdateOrientation()
// source: libswordigo_v1.4.12.so.c:564128-564181 (impl)
// address: 0x00321481
void __thiscall Caver::AudioListener::UpdateOrientation(AudioListener *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_58 [8];
  long local_50 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  uStack_38 = *(undefined8 *)(this + 0x18);
  local_40 = *(undefined8 *)(this + 0x10);
  local_30 = *(undefined4 *)(this + 0x20);
                    // try { // try from 005d15a4 to 006d15af has its CatchHandler @ 005d2ae8
  local_2c = *(undefined4 *)(this + 0x24);
  alListenerfv(0x100f,&local_40);
  FUN_00666bb8(local_50,"alListenerfv",auStack_58);
  alGetError();
                    // try { // try from 005d15d0 to 006d15f7 has its CatchHandler @ 005d293c
  if ((undefined8 *)(local_50[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_50[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 005d1634 to 006d165b has its CatchHandler @ 005d28f0
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::AudioListener::setUpVector(Caver::Vector3 const&)



// Caver::AudioListener::setUpVector(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:564182-564189 (impl)
// address: 0x003214fd
void __thiscall Caver::AudioListener::setUpVector(AudioListener *this,Vector3 *param_1)

{
  *(undefined8 *)(this + 0x1c) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 8);
  UpdateOrientation(this);
  return;
}


