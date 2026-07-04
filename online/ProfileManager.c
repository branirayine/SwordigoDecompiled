// Caver::ProfileManager::sharedManager()
// source: libswordigo_v1.4.12.so.c:360369-360427 (impl)
// address: 0x0029a511
void Caver::ProfileManager::sharedManager(void)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ProfileManager *pPVar4;
  long lVar5;
  ProfileManager *pPVar6;
  ProfileManager *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_007e9950 == (ProfileManager *)0x0) {
    pPVar4 = operator_new(0x88);
    *(undefined ***)pPVar4 = &PTR_PlayerProfileWasSaved_007ce940;
    pPVar6 = pPVar4 + 0x10;
    *(undefined8 *)pPVar6 = 0;
    *(undefined8 *)(pPVar4 + 0x18) = 0;
    *(ProfileManager **)(pPVar4 + 0x20) = pPVar6;
    *(ProfileManager **)(pPVar4 + 0x28) = pPVar6;
    *(undefined8 *)(pPVar4 + 0x30) = 0;
    *(undefined8 *)(pPVar4 + 0x38) = 0;
    *(undefined8 *)(pPVar4 + 0x40) = 0;
    pPVar6 = pPVar4 + 0x50;
    *(undefined8 *)pPVar6 = 0;
    *(ProfileManager **)(pPVar4 + 0x60) = pPVar6;
    *(ProfileManager **)(pPVar4 + 0x68) = pPVar6;
    *(undefined8 *)(pPVar4 + 0x80) = 0xc059000000000000;
    *(undefined8 *)(pPVar4 + 0x58) = 0;
    *(undefined8 *)(pPVar4 + 0x70) = 0;
    pPVar4[0x78] = (ProfileManager)0x0;
    local_48 = pPVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pPVar4);
    boost::detail::sp_enable_shared_from_this(&local_48,pPVar4,pPVar4);
    plVar3 = local_40;
    pPVar4 = local_48;
    plVar2 = DAT_007e9958;
    local_48 = DAT_007e9950;
    local_40 = DAT_007e9958;
    DAT_007e9950 = pPVar4;
    DAT_007e9958 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(DAT_007e9950);
  }
  return;
}


// Caver::ProfileManager::SetSharedManager(boost::shared_ptr<Caver::ProfileManager> const&)
// source: libswordigo_v1.4.12.so.c:360433-360472 (impl)
// address: 0x0029a5f9
void Caver::ProfileManager::SetSharedManager(shared_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
                    // try { // try from 004a5e40 to 005a5e57 has its CatchHandler @ 004a61e8
  DAT_007e9950 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
                    // try { // try from 004a5e5c to 005a5e6f has its CatchHandler @ 004a618c
  plVar3 = DAT_007e9958;
  if ((DAT_007e9958 != (long *)0x0) &&
     (lVar4 = DAT_007e9958[1], plVar1 = DAT_007e9958 + 1, DAT_007e9958 = (long *)lVar2,
     *plVar1 = lVar4 + -1, lVar2 = (long)DAT_007e9958, lVar4 + -1 == 0)) {
                    // try { // try from 004a5e80 to 005a5e93 has its CatchHandler @ 004a6188
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar4 = plVar3[2];
                    // try { // try from 004a5e94 to 005a5eab has its CatchHandler @ 004a6150
    plVar3[2] = lVar4 + -1;
    lVar2 = (long)DAT_007e9958;
    if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004a5ec0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  DAT_007e9958 = (long *)lVar2;
  return;
}



// Caver::ProfileManager::ProfileManager()



// Caver::ProfileManager::ProfileManager()
// source: libswordigo_v1.4.12.so.c:360473-360496 (impl)
// address: 0x0029a62d
void __thiscall Caver::ProfileManager::ProfileManager(ProfileManager *this)

{
  ProfileManager *pPVar1;
  
  *(undefined ***)this = &PTR_PlayerProfileWasSaved_007ce940;
  pPVar1 = this + 0x10;
  *(undefined8 *)pPVar1 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(ProfileManager **)(this + 0x20) = pPVar1;
  *(ProfileManager **)(this + 0x28) = pPVar1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  pPVar1 = this + 0x50;
  *(undefined8 *)pPVar1 = 0;
  *(ProfileManager **)(this + 0x60) = pPVar1;
  *(ProfileManager **)(this + 0x68) = pPVar1;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  this[0x78] = (ProfileManager)0x0;
  *(undefined8 *)(this + 0x80) = 0xc059000000000000;
  return;
}


// Caver::ProfileManager::AddProfile(boost::shared_ptr<Caver::PlayerProfile> const&)
// source: libswordigo_v1.4.12.so.c:361061-361172 (impl)
// address: 0x0029aa6d
void __thiscall Caver::ProfileManager::AddProfile(ProfileManager *this,shared_ptr *param_1)

{
  map<> *this_00;
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  long local_58 [2];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
                    // try { // try from 004a6e38 to 005a6ecf has its CatchHandler @ 004a6c2c
  this_00 = (map<> *)(this + 0x48);
  FUN_0066a528(local_58,*(long *)param_1 + 0x18);
  plVar6 = (long *)std::map<>::operator[](this_00,(string *)local_58);
  lVar9 = *plVar6;
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (lVar9 != 0) {
    FUN_0066a528(local_58,*(long *)param_1 + 0x18);
    puVar7 = (undefined8 *)std::map<>::operator[](this_00,(string *)local_58);
    *(undefined8 *)*puVar7 = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a6e10 with catch @ 004a6eac
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58[0] + -8);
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
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
  }
  FUN_0066a528(local_58,*(long *)param_1 + 0x18);
  puVar7 = (undefined8 *)std::map<>::operator[](this_00,(string *)local_58);
                    // try { // try from 004a6ed0 to 005a6ef7 has its CatchHandler @ 004a6f00
  uVar2 = *(undefined8 *)param_1;
  lVar9 = *(long *)(param_1 + 8);
  if (lVar9 != 0) {
    *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
  }
  plVar6 = (long *)puVar7[1];
  *puVar7 = uVar2;
  puVar7[1] = lVar9;
                    // try { // try from 004a6ef8 to 005a6f03 has its CatchHandler @ 004a6c2c
  if ((plVar6 != (long *)0x0) && (lVar9 = plVar6[1], plVar6[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a6ed0 with catch @ 004a6f00
                    // try { // try from 004a6f04 to 005a7003 has its CatchHandler @ 004a6f04
                    // catch() { ... } // from try @ 004a6f04 with catch @ 004a6f04
                    // catch() { ... } // from try @ 004a7008 with catch @ 004a6f04
                    // catch() { ... } // from try @ 004a7084 with catch @ 004a6f04
                    // catch() { ... } // from try @ 004a71f4 with catch @ 004a6f04
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar9 = plVar6[2];
    plVar6[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  **(undefined8 **)param_1 = this;
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManager::DeleteProfileWithIdentifier(std::string const&)



// Caver::ProfileManager::DeleteProfileWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:361173-361225 (impl)
void __thiscall
Caver::ProfileManager::DeleteProfileWithIdentifier(ProfileManager *this,string *param_1)

{
  PlayerProfile *this_00;
  long *plVar1;
  long lVar2;
  ProfileManager *pPVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  new_allocator<> anStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pPVar3 = (ProfileManager *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x48),param_1);
  if (this + 0x50 != pPVar3) {
    this_00 = *(PlayerProfile **)(pPVar3 + 0x28);
    plVar1 = *(long **)(pPVar3 + 0x30);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    uVar4 = PlayerProfile::ProfileExists(this_00);
    if ((uVar4 & 1) != 0) {
      PlayerProfile::DeleteProfile(this_00);
    }
    pvVar5 = (void *)FUN_0064ca60(pPVar3,this + 0x50);
    __gnu_cxx::new_allocator<>::destroy(anStack_50,(pair *)((long)pvVar5 + 0x20));
    operator_delete(pvVar5);
    *(long *)(this + 0x70) = *(long *)(this + 0x70) + -1;
    if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar6 = plVar1[2];
      plVar1[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
                    // try { // try from 004a71f0 to 005a71f3 has its CatchHandler @ 004a7238
                    // try { // try from 004a71f4 to 005a724b has its CatchHandler @ 004a6f04
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManager::ProfileWithIdentifier(std::string const&)



// Caver::ProfileManager::ProfileWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:361226-361257 (impl)
void Caver::ProfileManager::ProfileWithIdentifier(string *param_1)

{
  string *psVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  if (param_1[0x78] == (string)0x0) {
    (**(code **)(*(long *)param_1 + 0x18))(param_1,0);
  }
                    // try { // try from 004a72b8 to 005a72eb has its CatchHandler @ 004a8cd4
  psVar1 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x48),in_x1);
  if (param_1 + 0x50 == psVar1) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = *(undefined8 *)(psVar1 + 0x28);
    lVar2 = *(long *)(psVar1 + 0x30);
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
                    // try { // try from 004a72ec to 005a7333 has its CatchHandler @ 004a724c
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004a7480)


// Caver::ProfileManager::PlayerProfileWasSaved(Caver::PlayerProfile*, bool)
// source: libswordigo_v1.4.12.so.c:361261-361363 (impl)
// address: 0x0029abf9
void __thiscall
Caver::ProfileManager::PlayerProfileWasSaved
          (ProfileManager *this,PlayerProfile *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  AchievementsManager *pAVar5;
  ProfileManager *pPVar6;
  bool extraout_w1;
  int *piVar7;
  double dVar8;
  float fVar9;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004a7334 to 005a7367 has its CatchHandler @ 004a8c9c
  pAVar5 = (AchievementsManager *)AchievementsManager::sharedManager();
  AchievementsManager::ReportPendingAchievements(pAVar5);
  dVar8 = 0.0;
  pPVar6 = *(ProfileManager **)(this + 0x60);
  while (this + 0x50 != pPVar6) {
    dVar8 = dVar8 + *(double *)(*(long *)(pPVar6 + 0x28) + 0x40);
    pPVar6 = (ProfileManager *)FUN_0064c640();
  }
                    // try { // try from 004a7378 to 005a738b has its CatchHandler @ 004a8c98
  fVar9 = (float)(int)(dVar8 / 60.0);
                    // try { // try from 004a739c to 005a73a7 has its CatchHandler @ 004a8c3c
  if ((1.0 <= fVar9) && ((param_2 || (*(double *)(this + 0x80) + 5.0 < (double)fVar9)))) {
    *(double *)(this + 0x80) = (double)fVar9;
    pAVar5 = (AchievementsManager *)AchievementsManager::sharedManager();
    FUN_00666bb8(local_58,"timeplayed",auStack_60);
                    // try { // try from 004a73d0 to 005a740b has its CatchHandler @ 004a8be0
    PlayerProfile::FormattedTimePlayed((PlayerProfile *)0x0,dVar8,extraout_w1);
    AchievementsManager::ReportScore(pAVar5,(string *)local_58,(long)fVar9,(string *)&local_68);
    if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_68 + -8);
      do {
        iVar1 = *piVar7;
                    // try { // try from 004a7450 to 005a745b has its CatchHandler @ 004a8ba4
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_68 + -0x18));
      }
    }
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_58[0] + -8);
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
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004a742c to 005a743f has its CatchHandler @ 004a8bdc
  return;
}



// Caver::ProfileManager::PlayerProfileCounterValueDidChange(Caver::PlayerProfile*, std::string
// const&, int, int)

void __thiscall
Caver::ProfileManager::PlayerProfileCounterValueDidChange
          (ProfileManager *this,PlayerProfile *param_1,string *param_2,int param_3,int param_4)

{
  AchievementsManager *this_00;
  
                    // try { // try from 004a75b0 to 005a75bb has its CatchHandler @ 004a8a74
  this_00 = (AchievementsManager *)AchievementsManager::sharedManager();
  AchievementsManager::SetCounterValue(this_00,param_2,param_3,param_4);
  return;
}



// Caver::ProfileManager::AddDelegate(Caver::IProfileManagerDelegate*)



// Caver::ProfileManager::AddDelegate(Caver::IProfileManagerDelegate*)
// source: libswordigo_v1.4.12.so.c:361364-361421 (impl)
// address: 0x0029ad49
void __thiscall
Caver::ProfileManager::AddDelegate(ProfileManager *this,IProfileManagerDelegate *param_1)

{
  ProfileManager *pPVar1;
  ProfileManager *pPVar2;
  ProfileManager *pPVar3;
  void *pvVar4;
  ProfileManager *pPVar5;
  bool bVar6;
  
                    // try { // try from 004a75e4 to 005a761f has its CatchHandler @ 004a8a18
  pPVar1 = this + 0x10;
  pPVar2 = *(ProfileManager **)(this + 0x18);
  pPVar5 = pPVar1;
  if (*(ProfileManager **)(this + 0x18) == (ProfileManager *)0x0) {
LAB_004a7630:
    if (pPVar5 == *(ProfileManager **)(this + 0x20)) goto LAB_004a7650;
                    // try { // try from 004a7640 to 005a7653 has its CatchHandler @ 004a8a14
    pPVar3 = (ProfileManager *)FUN_0064c700(pPVar5);
  }
  else {
    do {
      pPVar3 = pPVar2;
      pPVar5 = pPVar3 + 0x10;
      if (*(IProfileManagerDelegate **)(pPVar3 + 0x20) <= param_1) {
        pPVar5 = pPVar3 + 0x18;
      }
      pPVar2 = *(ProfileManager **)pPVar5;
    } while (*(ProfileManager **)pPVar5 != (ProfileManager *)0x0);
    pPVar5 = pPVar3;
    if (param_1 < *(IProfileManagerDelegate **)(pPVar3 + 0x20)) goto LAB_004a7630;
  }
  if (param_1 <= *(IProfileManagerDelegate **)(pPVar3 + 0x20)) {
    return;
  }
LAB_004a7650:
  if (pPVar5 != (ProfileManager *)0x0) {
    if (pPVar1 == pPVar5) {
      bVar6 = true;
    }
    else {
                    // try { // try from 004a7664 to 005a766f has its CatchHandler @ 004a89dc
      bVar6 = param_1 < *(IProfileManagerDelegate **)(pPVar5 + 0x20);
    }
    pvVar4 = operator_new(0x28);
    *(IProfileManagerDelegate **)((long)pvVar4 + 0x20) = param_1;
                    // try { // try from 004a7690 to 005a76cb has its CatchHandler @ 004a8980
    FUN_0064c8a0(bVar6,pvVar4,pPVar5,pPVar1);
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
  }
  return;
}



// Caver::ProfileManager::RemoveDelegate(Caver::IProfileManagerDelegate*)



// Caver::ProfileManager::RemoveDelegate(Caver::IProfileManagerDelegate*)
// source: libswordigo_v1.4.12.so.c:361422-361445 (impl)
// address: 0x0029ad85
void __thiscall
Caver::ProfileManager::RemoveDelegate(ProfileManager *this,IProfileManagerDelegate *param_1)

{
  long lVar1;
  IProfileManagerDelegate *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004a76cc to 005a7787 has its CatchHandler @ 004a724c
  local_30 = param_1;
  std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 8),&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManager::DownloadCloudProfiles(std::string const&, double)



// Caver::ProfileManager::DownloadCloudProfiles(std::string const&, double)
// source: libswordigo_v1.4.12.so.c:361446-361450 (impl)
void Caver::ProfileManager::DownloadCloudProfiles(string *param_1,double param_2)

{
  return;
}


