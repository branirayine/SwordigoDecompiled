// Caver::MusicPlayer::MusicPlayer()
// source: libswordigo_v1.4.12.so.c:499297-499324 (impl)
// address: 0x002f751d
void __thiscall Caver::MusicPlayer::MusicPlayer(MusicPlayer *this)

{
  MusicPlayer *pMVar1;
  
  *(undefined2 *)this = 1;
  this[2] = (MusicPlayer)0x1;
  this[8] = (MusicPlayer)0x1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 4) = 0x3f800000;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  pMVar1 = this + 0x60;
  *(undefined8 *)pMVar1 = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x50] = (MusicPlayer)0x0;
  *(MusicPlayer **)(this + 0x70) = pMVar1;
  *(MusicPlayer **)(this + 0x78) = pMVar1;
  return;
}


// Caver::MusicPlayer::AddPlaylist(boost::shared_ptr<Caver::MusicPlaylist> const&)
// source: libswordigo_v1.4.12.so.c:499331-499402 (impl)
// address: 0x002f755d
void __thiscall Caver::MusicPlayer::AddPlaylist(MusicPlayer *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long local_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,*(undefined8 *)param_1);
  puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x58),(string *)local_48);
  uVar2 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar9 = (long *)puVar6[1];
  *puVar6 = uVar2;
  puVar6[1] = lVar7;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
                    // try { // try from 005809c4 to 006809e3 has its CatchHandler @ 005809c4
                    // catch() { ... } // from try @ 005809c4 with catch @ 005809c4
                    // catch() { ... } // from try @ 005809ec with catch @ 005809c4
                    // catch() { ... } // from try @ 00580a1c with catch @ 005809c4
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // try { // try from 005809e4 to 006809eb has its CatchHandler @ 00580a04
                    // try { // try from 005809ec to 00680a0f has its CatchHandler @ 005809c4
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00580a18 to 00680a1b has its CatchHandler @ 00580a24
                    // try { // try from 00580a1c to 00680a27 has its CatchHandler @ 005809c4
    piVar8 = (int *)(local_48[0] + -8);
                    // catch() { ... } // from try @ 00580a18 with catch @ 00580a24
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005809e4 with catch @ 00580a04
                    // try { // try from 00580a10 to 00680a13 has its CatchHandler @ 00580a14
                    // catch() { ... } // from try @ 00580a10 with catch @ 00580a14
  return;
}



// WARNING: Removing unreachable block (ram,0x00580d4c)


// Caver::MusicPlayer::PlaylistForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:499561-499653 (impl)
void Caver::MusicPlayer::PlaylistForName(string *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined1 *puVar6;
  long *plVar7;
  MusicPlaylist *this;
  string *in_x1;
  long *in_x8;
  long lVar8;
  int *piVar9;
  undefined1 *local_68;
  long *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    // try { // try from 00580f3c to 00680f63 has its CatchHandler @ 00583570
  plVar7 = (long *)std::map<>::operator[]((map<> *)(param_1 + 0x58),in_x1);
  puVar2 = (undefined1 *)*plVar7;
  plVar7 = (long *)plVar7[1];
  *in_x8 = (long)puVar2;
  in_x8[1] = (long)plVar7;
  if (plVar7 != (long *)0x0) {
    plVar7[1] = plVar7[1] + 1;
  }
  if (puVar2 == (undefined1 *)0x0) {
    this = operator_new(0x28);
    MusicPlaylist::MusicPlaylist(this);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_68,this);
    puVar6 = local_68;
    *in_x8 = (long)local_68;
    in_x8[1] = (long)local_60;
    local_60 = plVar7;
                    // try { // try from 00580fa8 to 00680faf has its CatchHandler @ 00583488
    if ((plVar7 != (long *)0x0) && (lVar8 = plVar7[1], plVar7[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      local_68 = puVar2;
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar8 = plVar7[2];
      plVar7[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
                    // try { // try from 00580fd0 to 00680ff7 has its CatchHandler @ 00583364
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    local_60 = (long *)CONCAT44(local_60._4_4_,0x3f800000);
    local_68 = &DAT_007fd2f8;
                    // try { // try from 00580ff8 to 00681003 has its CatchHandler @ 005835d8
    FUN_0066a6a8(&local_68);
                    // try { // try from 00581004 to 0068100b has its CatchHandler @ 00583484
    lVar8 = *(long *)(puVar6 + 0x18);
                    // try { // try from 0058100c to 00681073 has its CatchHandler @ 005835d8
    if (lVar8 == *(long *)(puVar6 + 0x20)) {
      std::vector<>::_M_insert_aux((vector<> *)(puVar6 + 0x10),lVar8,&local_68);
    }
    else {
      FUN_0066a528(lVar8,&local_68);
      *(undefined4 *)(lVar8 + 8) = local_60._0_4_;
      *(long *)(puVar6 + 0x18) = *(long *)(puVar6 + 0x18) + 0x10;
    }
    if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00581080 to 00681093 has its CatchHandler @ 0058347c
      piVar9 = (int *)(local_68 + -8);
      do {
        iVar1 = *piVar9;
                    // try { // try from 00581094 to 006810a7 has its CatchHandler @ 00583538
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_68 + -0x18);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00581078 to 0068107f has its CatchHandler @ 00583480
  return;
}



// WARNING: Removing unreachable block (ram,0x00581414)


// Caver::MusicPlayer::PlayMusicWithName(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:499656-499795 (impl)
void __thiscall
Caver::MusicPlayer::PlayMusicWithName(MusicPlayer *this,string *param_1,bool param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  size_t __n;
  long lVar7;
  int *piVar8;
  size_t *psVar9;
  long *plVar10;
  void *local_68;
  long *plStack_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
                    // try { // try from 005811b8 to 006811bb has its CatchHandler @ 005836fc
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005811cc to 006811d7 has its CatchHandler @ 0058375c
  if (*(long *)(this + 0x30) != 0) {
                    // try { // try from 005811d8 to 006811df has its CatchHandler @ 005836e4
                    // try { // try from 005811e0 to 006811eb has its CatchHandler @ 0058375c
    FUN_0066a528(&local_58,*(long *)(this + 0x30));
    pvVar4 = local_58;
    __n = *(size_t *)((long)*(void **)param_1 + -0x18);
    psVar9 = (size_t *)((long)local_58 + -0x18);
    if (((__n == *psVar9) && (iVar6 = memcmp(*(void **)param_1,local_58,__n), iVar6 == 0)) &&
       (-1 < *(int *)(this + 0x20))) {
      bVar5 = 0.01 <= *(float *)(this + 0x28);
    }
    else {
                    // try { // try from 0058120c to 00681213 has its CatchHandler @ 00583684
      bVar5 = false;
    }
                    // try { // try from 00581214 to 00681223 has its CatchHandler @ 00583620
    if (psVar9 != &DAT_007fd2e0) {
      piVar8 = (int *)((long)pvVar4 + -8);
      do {
        iVar6 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete(psVar9);
      }
    }
    if (bVar5) goto LAB_005813a8;
  }
  local_58 = (void *)0x0;
  plStack_50 = (long *)0x0;
  if (*(long *)(*(long *)param_1 + -0x18) == 0) {
    plStack_60 = (long *)0x0;
    local_68 = (void *)0x0;
LAB_005812ac:
    if (*(long *)(this + 0x30) != 0) goto LAB_005812b4;
LAB_00581340:
    if (param_2) {
                    // try { // try from 00581348 to 0068134f has its CatchHandler @ 00583694
      *(undefined4 *)(this + 0x20) = 1;
      *(undefined8 *)(this + 0x24) = 0x3f2aaaab;
    }
    SetCurrentPlaylist(this,(shared_ptr *)&local_58);
  }
  else {
    PlaylistForName((string *)this);
    local_58 = local_68;
    plStack_50 = plStack_60;
    if (plStack_60 != (long *)0x0) {
                    // try { // try from 00581258 to 0068125f has its CatchHandler @ 0058361c
      plStack_60[1] = plStack_60[1] + 1;
      lVar7 = plStack_60[1];
      plStack_60[1] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // try { // try from 00581278 to 0068127f has its CatchHandler @ 00583618
        (**(code **)(*plStack_60 + 0x10))(plStack_60);
        lVar7 = plStack_60[2];
                    // try { // try from 00581284 to 0068128b has its CatchHandler @ 005835e0
        plStack_60[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plStack_60 + 0x18))(plStack_60);
        }
      }
      goto LAB_005812ac;
    }
    if (*(long *)(this + 0x30) == 0) goto LAB_00581340;
LAB_005812b4:
    if (plStack_60 != (long *)0x0) {
      plStack_60[1] = plStack_60[1] + 1;
    }
    plVar10 = *(long **)(this + 0x48);
    *(void **)(this + 0x40) = local_68;
    *(long **)(this + 0x48) = plStack_60;
                    // try { // try from 005812d8 to 00681323 has its CatchHandler @ 0058370c
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    this[0x50] = (MusicPlayer)param_2;
    if (-1 < *(int *)(this + 0x20)) {
      *(undefined8 *)(this + 0x20) = 0x3f2aaaabffffffff;
    }
  }
                    // try { // try from 00581370 to 00681397 has its CatchHandler @ 005835dc
  if ((plStack_60 != (long *)0x0) &&
     (lVar7 = plStack_60[1], plStack_60[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plStack_60 + 0x10))(plStack_60);
    lVar7 = plStack_60[2];
    plStack_60[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plStack_60 + 0x18))(plStack_60);
    }
  }
LAB_005813a8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    // try { // try from 005813b8 to 006813df has its CatchHandler @ 0058375c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MusicPlayer::FadeIn(float)



// Caver::MusicPlayer::FadeIn(float)
// source: libswordigo_v1.4.12.so.c:499796-499802 (impl)
// address: 0x002f791d
void __thiscall Caver::MusicPlayer::FadeIn(MusicPlayer *this,float param_1)

{
  *(undefined4 *)(this + 0x20) = 1;
  *(float *)(this + 0x24) = 1.0 / param_1;
  return;
}


// Caver::MusicPlayer::SetCurrentPlaylist(boost::shared_ptr<Caver::MusicPlaylist> const&)
// source: libswordigo_v1.4.12.so.c:499808-499879 (impl)
// address: 0x002f7933
void __thiscall Caver::MusicPlayer::SetCurrentPlaylist(MusicPlayer *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  long *plVar4;
  
  uVar2 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
                    // try { // try from 005814d8 to 006814e3 has its CatchHandler @ 00582f68
  if (lVar3 != 0) {
                    // try { // try from 005814e4 to 006814ef has its CatchHandler @ 00582f10
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x38);
  psVar1 = (shared_ptr *)(this + 0x30);
                    // try { // try from 005814f0 to 006814fb has its CatchHandler @ 00582f08
  *(undefined8 *)(this + 0x30) = uVar2;
  *(long *)(this + 0x38) = lVar3;
                    // try { // try from 005814fc to 0068150f has its CatchHandler @ 00582eb0
  if ((plVar4 == (long *)0x0) || (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 != 0)) {
LAB_00581528:
    lVar3 = *(long *)psVar1;
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
                    // try { // try from 00581520 to 00681553 has its CatchHandler @ 005830b4
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_00581528;
                    // try { // try from 0058156c to 00681577 has its CatchHandler @ 00582dac
    (**(code **)(*plVar4 + 0x18))(plVar4);
    lVar3 = *(long *)psVar1;
  }
                    // try { // try from 00581578 to 0068158b has its CatchHandler @ 00582d50
  if (lVar3 == 0) {
    plVar4 = *(long **)(this + 0x18);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x18);
        goto LAB_00581554;
      }
    }
  }
  else if (this[2] != (MusicPlayer)0x0) {
    CreatePlayerForPlaylist(this,psVar1);
    plVar4 = *(long **)(this + 0x10);
    if (plVar4 != (long *)0x0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x20);
LAB_00581554:
                    // try { // try from 00581554 to 0068155f has its CatchHandler @ 00582e5c
                    // WARNING: Could not recover jumptable at 0x00581560. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00581560 to 0068156b has its CatchHandler @ 00582e00
      (*UNRECOVERED_JUMPTABLE)(plVar4);
      return;
    }
  }
  return;
}



// Caver::MusicPlayer::FadeOut(float)



// Caver::MusicPlayer::FadeOut(float)
// source: libswordigo_v1.4.12.so.c:499880-499886 (impl)
// address: 0x002f7975
void __thiscall Caver::MusicPlayer::FadeOut(MusicPlayer *this,float param_1)

{
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(float *)(this + 0x24) = 1.0 / param_1;
  return;
}


// Caver::MusicPlayer::CreatePlayerForPlaylist(boost::shared_ptr<Caver::MusicPlaylist> const&)
// source: libswordigo_v1.4.12.so.c:499899-500116 (impl)
// address: 0x002f798d
void __thiscall Caver::MusicPlayer::CreatePlayerForPlaylist(MusicPlayer *this,shared_ptr *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  AudioPlayer *pAVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  code *pcVar11;
  undefined1 auStack_80 [8];
  long local_78;
  long local_70;
  long local_68 [2];
  undefined1 *local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 005815fc to 00681667 has its CatchHandler @ 005833bc
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  pAVar6 = (AudioPlayer *)AudioPlayer::NewPlayer();
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pAVar6);
  puVar2 = *(undefined1 **)(this + 0x10);
  plVar10 = *(long **)(this + 0x18);
  *(undefined1 **)(this + 0x10) = local_58;
  *(long **)(this + 0x18) = local_50;
  local_58 = puVar2;
  local_50 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
                    // try { // try from 00581670 to 0068167f has its CatchHandler @ 00583064
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  lVar8 = *(long *)(*(long *)param_1 + 0x10);
  if (lVar8 == *(long *)(*(long *)param_1 + 0x18)) {
                    // try { // try from 005816b8 to 006816df has its CatchHandler @ 00582728
    local_50 = (long *)CONCAT44(local_50._4_4_,0x3f800000);
    local_58 = &DAT_007fd2f8;
  }
  else {
    FUN_0066a528(&local_58,lVar8);
    local_50 = (long *)CONCAT44(local_50._4_4_,*(undefined4 *)(lVar8 + 8));
  }
  plVar10 = *(long **)(this + 0x10);
  pcVar11 = *(code **)(*plVar10 + 0x10);
  FUN_0066a528(&local_70,&local_58);
  FUN_00666bb8(&local_78,&DAT_00696758,auStack_80);
                    // try { // try from 00581700 to 00681727 has its CatchHandler @ 00583064
  PathForResourceOfType((string *)&local_70,(string *)&local_78);
  uVar7 = (*pcVar11)(plVar10,local_68);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar9;
                    // try { // try from 00581844 to 00681847 has its CatchHandler @ 00582fd4
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_78 + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00581870 to 00681877 has its CatchHandler @ 00582cdc
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
                    // try { // try from 00581748 to 0068174b has its CatchHandler @ 00582714
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((uVar7 & 1) == 0) {
    plVar10 = *(long **)(this + 0x10);
    pcVar11 = *(code **)(*plVar10 + 0x10);
                    // try { // try from 0058176c to 0068176f has its CatchHandler @ 00582710
    FUN_0066a528(&local_70,&local_58);
                    // try { // try from 00581774 to 0068177b has its CatchHandler @ 00582d4c
                    // try { // try from 0058177c to 0068178f has its CatchHandler @ 00582d48
    FUN_00666bb8(&local_78,&DAT_0069675c,auStack_80);
                    // try { // try from 00581790 to 006817a3 has its CatchHandler @ 0058300c
    PathForResourceOfType((string *)&local_70,(string *)&local_78);
    uVar7 = (*pcVar11)(plVar10,local_68);
                    // try { // try from 005817a4 to 006817af has its CatchHandler @ 00582d18
    if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_68[0] + -8);
      do {
        iVar1 = *piVar9;
                    // try { // try from 00581958 to 00681963 has its CatchHandler @ 00582c8c
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
                    // try { // try from 005819c8 to 006819d7 has its CatchHandler @ 00582be8
        operator_delete((undefined8 *)(local_68[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
                    // try { // try from 00581984 to 006819ab has its CatchHandler @ 00582724
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
                    // try { // try from 005817d0 to 006817d3 has its CatchHandler @ 0058300c
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_70 + -8);
      do {
        iVar1 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((uVar7 & 1) == 0) {
                    // try { // try from 00581a10 to 00681a37 has its CatchHandler @ 005826c0
      plVar10 = *(long **)(this + 0x18);
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)(this + 0x18) = 0;
      if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)
         ) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        lVar8 = plVar10[2];
        plVar10[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
                    // try { // try from 00581a58 to 00681a7f has its CatchHandler @ 00582be8
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
      goto LAB_005817f8;
    }
  }
                    // try { // try from 005817e8 to 006817ef has its CatchHandler @ 00582d14
  (**(code **)(**(long **)(this + 0x10) + 0x48))(*(long **)(this + 0x10),this[8]);
                    // try { // try from 005817f0 to 00681803 has its CatchHandler @ 00582d10
  UpdatePlayerVolume(this);
LAB_005817f8:
                    // try { // try from 00581804 to 00681817 has its CatchHandler @ 00582fd4
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_58 + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_58 + -0x18);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
                    // try { // try from 00581818 to 00681823 has its CatchHandler @ 00582ce0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00581df4)


// Caver::MusicPlayer::UpdatePlayerVolume()
// source: libswordigo_v1.4.12.so.c:500119-500199 (impl)
// address: 0x002f7b7d
void __thiscall Caver::MusicPlayer::UpdatePlayerVolume(MusicPlayer *this)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *local_58;
  float local_50;
  long local_48;
  
                    // try { // try from 00581cf4 to 00681cfb has its CatchHandler @ 00582c88
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  plVar8 = *(long **)(this + 0x10);
  if (plVar8 != (long *)0x0) {
    fVar10 = *(float *)(this + 4);
    fVar12 = *(float *)(this + 0x28);
    lVar6 = *(long *)(this + 0x30);
                    // try { // try from 00581d24 to 00681d2f has its CatchHandler @ 00582958
    pcVar9 = *(code **)(*plVar8 + 0x68);
    fVar11 = 1.0;
    if (lVar6 == 0) {
      bVar4 = false;
    }
    else {
      lVar2 = *(long *)(lVar6 + 0x10);
      if (lVar2 == *(long *)(lVar6 + 0x18)) {
        local_50 = 1.0;
        local_58 = &DAT_007fd2f8;
                    // try { // try from 00581d78 to 00681d7f has its CatchHandler @ 00582b24
      }
      else {
        FUN_0066a528(&local_58,lVar2);
        local_50 = *(float *)(lVar2 + 8);
                    // try { // try from 00581d50 to 00681d77 has its CatchHandler @ 005826bc
      }
      bVar4 = true;
      fVar11 = local_50;
    }
                    // try { // try from 00581d80 to 00681d93 has its CatchHandler @ 00582954
    (*pcVar9)(fVar10 * fVar12 * fVar11,plVar8);
                    // try { // try from 00581d94 to 00681da7 has its CatchHandler @ 00582900
    if ((bVar4) && ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0)) {
                    // try { // try from 00581dd4 to 00681de7 has its CatchHandler @ 00582898
      piVar7 = (int *)(local_58 + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_58 + -0x18);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00581db8 to 00681dbf has its CatchHandler @ 00582a7c
                    // try { // try from 00581dc0 to 00681dd3 has its CatchHandler @ 005828fc
  return;
}



// Caver::MusicPlayer::SetEnabled(bool)



// Caver::MusicPlayer::SetEnabled(bool)
// source: libswordigo_v1.4.12.so.c:500200-500259 (impl)
// address: 0x002f7c35
void __thiscall Caver::MusicPlayer::SetEnabled(MusicPlayer *this,bool param_1)

{
  MusicPlayer MVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  
                    // try { // try from 00581e8c to 00681eb3 has its CatchHandler @ 00582b98
  if ((MusicPlayer)param_1 == *this) {
    return;
  }
  *this = (MusicPlayer)param_1;
  if (param_1) {
    MVar1 = (MusicPlayer)(this[1] == (MusicPlayer)0x0);
  }
  else {
    MVar1 = (MusicPlayer)0x0;
  }
  if (MVar1 == this[2]) {
    return;
  }
  this[2] = MVar1;
  if (MVar1 == (MusicPlayer)0x0) {
    if (*(long **)(this + 0x10) == (long *)0x0) {
      return;
    }
                    // try { // try from 00581f1c to 00681f2f has its CatchHandler @ 00582ac4
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x10) + 0x28);
    goto LAB_00581f24;
  }
  if (*(long *)(this + 0x30) == 0) {
LAB_00581f00:
                    // try { // try from 00581f00 to 00681f07 has its CatchHandler @ 00582888
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) {
                    // try { // try from 00581ed4 to 00681ed7 has its CatchHandler @ 00582644
      return;
    }
  }
  else {
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) {
                    // try { // try from 00581ef8 to 00681efb has its CatchHandler @ 00582640
      CreatePlayerForPlaylist(this,(shared_ptr *)(this + 0x30));
      goto LAB_00581f00;
    }
  }
                    // try { // try from 00581f08 to 00681f1b has its CatchHandler @ 00582884
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x20);
LAB_00581f24:
                    // WARNING: Could not recover jumptable at 0x00581f2c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Caver::MusicPlayer::UpdateShouldPlayState()



// Caver::MusicPlayer::UpdateShouldPlayState()
// source: libswordigo_v1.4.12.so.c:500260-500313 (impl)
// address: 0x002f7c43
void __thiscall Caver::MusicPlayer::UpdateShouldPlayState(MusicPlayer *this)

{
  MusicPlayer MVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  
                    // try { // try from 00581f30 to 00681f3f has its CatchHandler @ 00582854
  MVar1 = (MusicPlayer)0x0;
  if (*this != (MusicPlayer)0x0) {
    MVar1 = (MusicPlayer)(this[1] == (MusicPlayer)0x0);
  }
  if (MVar1 == this[2]) {
    return;
  }
  this[2] = MVar1;
  if (MVar1 == (MusicPlayer)0x0) {
                    // try { // try from 00581fa8 to 00681fb7 has its CatchHandler @ 0058281c
    if (*(long **)(this + 0x10) == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x10) + 0x28);
    goto LAB_00581fb4;
  }
                    // try { // try from 00581f78 to 00681f7f has its CatchHandler @ 00582850
  if (*(long *)(this + 0x30) == 0) {
LAB_00581f90:
    plVar2 = *(long **)(this + 0x10);
                    // try { // try from 00581f94 to 00681fa7 has its CatchHandler @ 00582a8c
    if (plVar2 == (long *)0x0) {
                    // try { // try from 00581f60 to 00681f63 has its CatchHandler @ 00582ac4
      return;
    }
  }
  else {
                    // try { // try from 00581f80 to 00681f93 has its CatchHandler @ 0058284c
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) {
      CreatePlayerForPlaylist(this,(shared_ptr *)(this + 0x30));
      goto LAB_00581f90;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x20);
LAB_00581fb4:
                    // WARNING: Could not recover jumptable at 0x00581fbc. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Caver::MusicPlayer::SetSuspended(bool)



// Caver::MusicPlayer::SetSuspended(bool)
// source: libswordigo_v1.4.12.so.c:500314-500367 (impl)
// address: 0x002f7c95
void __thiscall Caver::MusicPlayer::SetSuspended(MusicPlayer *this,bool param_1)

{
  MusicPlayer MVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  
                    // try { // try from 00581fd8 to 00681fdb has its CatchHandler @ 00582a8c
  if ((MusicPlayer)param_1 == this[1]) {
    return;
  }
  this[1] = (MusicPlayer)param_1;
                    // try { // try from 00581ff0 to 00681ff7 has its CatchHandler @ 00582c38
  MVar1 = (MusicPlayer)(*this != (MusicPlayer)0x0 && !param_1);
  if (MVar1 == this[2]) {
    return;
  }
                    // try { // try from 00582010 to 00682017 has its CatchHandler @ 00582818
  this[2] = MVar1;
  if (*this == (MusicPlayer)0x0 || param_1) {
    if (*(long **)(this + 0x10) == (long *)0x0) {
      return;
    }
                    // try { // try from 00582050 to 0068205b has its CatchHandler @ 005827c8
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x10) + 0x28);
    goto LAB_00582058;
  }
                    // try { // try from 00582020 to 00682027 has its CatchHandler @ 00582c38
  if (*(long *)(this + 0x30) == 0) {
LAB_00582034:
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  else {
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) {
      CreatePlayerForPlaylist(this,(shared_ptr *)(this + 0x30));
      goto LAB_00582034;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x20);
LAB_00582058:
                    // WARNING: Could not recover jumptable at 0x00582060. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Caver::MusicPlayer::SetVolume(float)



// Caver::MusicPlayer::SetVolume(float)
// source: libswordigo_v1.4.12.so.c:500368-500374 (impl)
// address: 0x002f7ca3
void __thiscall Caver::MusicPlayer::SetVolume(MusicPlayer *this,float param_1)

{
  *(float *)(this + 4) = param_1;
  UpdatePlayerVolume(this);
  return;
}


// Caver::MusicPlayer::SetLooping(bool)
// source: libswordigo_v1.4.12.so.c:500380-500397 (impl)
// address: 0x002f7ca9
void __thiscall Caver::MusicPlayer::SetLooping(MusicPlayer *this,bool param_1)

{
  this[8] = (MusicPlayer)param_1;
                    // try { // try from 0058207c to 006820a3 has its CatchHandler @ 00582668
  if (*(long **)(this + 0x10) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00582088. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 0x48))();
    return;
  }
  return;
}



// Caver::MusicPlayer::Update(float)



// Caver::MusicPlayer::Update(float)
// source: libswordigo_v1.4.12.so.c:500398-500463 (impl)
// address: 0x002f7cb9
void __thiscall Caver::MusicPlayer::Update(MusicPlayer *this,float param_1)

{
  long lVar1;
  long *plVar2;
  float fVar3;
  undefined4 in_register_00005004;
  
  if (*(int *)(this + 0x20) < 0) {
                    // try { // try from 005820e8 to 006820eb has its CatchHandler @ 00582b24
    fVar3 = *(float *)(this + 0x28) - *(float *)(this + 0x24) * param_1;
                    // try { // try from 005820ec to 0068268f has its CatchHandler @ 00580d28
    *(float *)(this + 0x28) = fVar3;
    if (fVar3 < 0.0) {
      *(undefined4 *)(this + 0x20) = 0;
      if (*(long *)(this + 0x40) == 0) {
        *(undefined4 *)(this + 0x28) = 0;
      }
      else {
        if (this[0x50] == (MusicPlayer)0x0) {
          *(undefined4 *)(this + 0x28) = 0x3f800000;
        }
        else {
          *(undefined4 *)(this + 0x20) = 1;
          *(undefined8 *)(this + 0x24) = 0x3f2aaaab;
        }
        SetCurrentPlaylist(this,(shared_ptr *)(this + 0x40));
        plVar2 = *(long **)(this + 0x48);
        *(undefined8 *)(this + 0x40) = 0;
        *(undefined8 *)(this + 0x48) = 0;
        if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0))
        {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar1 = plVar2[2];
          plVar2[2] = lVar1 + -1;
          if (lVar1 + -1 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
    }
  }
  else {
    if (*(int *)(this + 0x20) == 0) goto LAB_00582194;
    fVar3 = *(float *)(this + 0x28) + *(float *)(this + 0x24) * param_1;
                    // try { // try from 005820c4 to 006820c7 has its CatchHandler @ 00582a7c
    *(float *)(this + 0x28) = fVar3;
    if (1.0 < fVar3) {
      *(undefined4 *)(this + 0x28) = 0x3f800000;
      *(undefined4 *)(this + 0x20) = 0;
    }
  }
  UpdatePlayerVolume(this);
LAB_00582194:
  if (*(long **)(this + 0x10) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005821b4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 0x18))(CONCAT44(in_register_00005004,param_1));
    return;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005822d0)


// Caver::MusicPlayer::RegisterProgramLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:500467-500520 (impl)
// address: 0x002f7d75
void __thiscall Caver::MusicPlayer::RegisterProgramLibrary(MusicPlayer *this,ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"musicPlayer",auStack_50);
  ProgramTable::SetPointerForKey((ProgramTable *)(param_1 + 0x28),(string *)local_48,this);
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
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  FUN_00666bb8(local_48,"MusicPlayer",auStack_50);
  ProgramState::RegisterLibrary(param_1,(string *)local_48,(LibFunction *)&PTR_DAT_007d5328);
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
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


