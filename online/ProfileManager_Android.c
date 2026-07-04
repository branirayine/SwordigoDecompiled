// Caver::ProfileManager_Android::ProfileManager_Android()
// source: libswordigo_v1.4.12.so.c:547531-547544 (impl)
// address: 0x00316cb1
void __thiscall Caver::ProfileManager_Android::ProfileManager_Android(ProfileManager_Android *this)

{
  ProfileManager::ProfileManager((ProfileManager *)this);
                    // catch() { ... } // from try @ 005bb238 with catch @ 005bb700
                    // catch() { ... } // from try @ 005bb250 with catch @ 005bb700
                    // catch() { ... } // from try @ 005bb3d0 with catch @ 005bb700
  this[0x88] = (ProfileManager_Android)0x0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined ***)this = &PTR_PlayerProfileWasSaved_007d7a50;
  return;
}


// Caver::ProfileManager_Android::DownloadCloudProfiles(std::string const&, double)
// source: libswordigo_v1.4.12.so.c:547579-547586 (impl)
void __thiscall
Caver::ProfileManager_Android::DownloadCloudProfiles
          (ProfileManager_Android *this,string *param_1,double param_2)

{
  AndroidLoadSnapshot(param_1,param_2);
  return;
}


// Caver::ProfileManager_Android::DeleteProfileWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:547592-547631 (impl)
void __thiscall
Caver::ProfileManager_Android::DeleteProfileWithIdentifier
          (ProfileManager_Android *this,string *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ProfileManager::ProfileWithIdentifier((string *)this);
  if (local_48 != 0) {
    AndroidDeleteSnapshot(param_1);
  }
  ProfileManager::DeleteProfileWithIdentifier((ProfileManager *)this,param_1);
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // try { // try from 005bb848 to 006bb853 has its CatchHandler @ 005bba68
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
                    // try { // try from 005bb858 to 006bb8d3 has its CatchHandler @ 005bba74
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManager_Android::SetPreviousCloudSaveTimeToCurrentTime()



// Caver::ProfileManager_Android::SetPreviousCloudSaveTimeToCurrentTime()
// source: libswordigo_v1.4.12.so.c:547632-547636 (impl)
// address: 0x00316d85
void Caver::ProfileManager_Android::SetPreviousCloudSaveTimeToCurrentTime(void)

{
  return;
}


// Caver::ProfileManager_Android::PlayerProfileWasSaved(Caver::PlayerProfile*, bool)
// source: libswordigo_v1.4.12.so.c:547643-547716 (impl)
// address: 0x00316d89
void __thiscall
Caver::ProfileManager_Android::PlayerProfileWasSaved
          (ProfileManager_Android *this,PlayerProfile *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  PlayerProfile *this_00;
  ProfileManager_Android *this_01;
  long lVar7;
  int *piVar8;
  MessageLite *local_50;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  ProfileManager::PlayerProfileWasSaved((ProfileManager *)this,param_1,param_2);
  plVar5 = (long *)OnlineController::SharedController();
  uVar6 = (**(code **)(*plVar5 + 0xf0))();
  if ((uVar6 & 1) != 0) {
                    // try { // try from 005bb914 to 006bb93b has its CatchHandler @ 005bb9f8
    FUN_00666a7c(&local_40,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),&local_50);
    this_00 = operator_new(0xb0);
    Proto::PlayerProfile::PlayerProfile(this_00);
                    // try { // try from 005bb93c to 006bba97 has its CatchHandler @ 005bb758
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_00);
    this_01 = (ProfileManager_Android *)
              google::protobuf::MessageLite::ParseFromString(local_50,(string *)&local_40);
    if (((ulong)this_01 & 1) != 0) {
      SaveSnapshot(this_01,param_1,(string *)&local_40);
    }
    if ((local_48 != (long *)0x0) &&
       (lVar7 = local_48[1], local_48[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar7 = local_48[2];
      local_48[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_40 + -8);
      do {
        iVar1 = *piVar8;
                    // catch() { ... } // from try @ 005bb914 with catch @ 005bb9f8
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::Proto::PlayerProfile>::shared_ptr<Caver::Proto::PlayerProfile>(Caver::Proto::PlayerProfile*)



// Caver::ProfileManager_Android::SaveSnapshot(Caver::PlayerProfile*, std::string const&)
// source: libswordigo_v1.4.12.so.c:547741-547814 (impl)
void __thiscall
Caver::ProfileManager_Android::SaveSnapshot
          (ProfileManager_Android *this,PlayerProfile *param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  float fVar6;
  double dVar7;
  long local_50;
  long local_48 [2];
  long local_38;
  
                    // catch() { ... } // from try @ 005bbd80 with catch @ 005bbb9c
                    // catch() { ... } // from try @ 005bbf04 with catch @ 005bbb9c
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(local_48,param_1 + 0x18);
  FUN_0066a528(&local_50,param_1 + 0x20);
  dVar7 = *(double *)(param_1 + 0x40);
  if (*(GameState **)(param_1 + 0x80) == (GameState *)0x0) {
    fVar6 = *(float *)(param_1 + 0x3c);
  }
  else {
    fVar6 = (float)GameState::PercentCompleted(*(GameState **)(param_1 + 0x80));
    *(float *)(param_1 + 0x3c) = fVar6;
  }
  AndroidSaveSnapshot((string *)local_48,param_2,(string *)&local_50,(long)(dVar7 * 1000.0),
                      (long)(fVar6 * 1000.0));
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_50 + -8);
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
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
                    // try { // try from 005bbc9c to 006bbd17 has its CatchHandler @ 005bbeb8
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



// Caver::ProfileManager_Android::HandleSnapshotLoaded(std::string const&, std::string const&)



// Caver::ProfileManager_Android::HandleSnapshotLoaded(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:547815-547841 (impl)
void Caver::ProfileManager_Android::HandleSnapshotLoaded(string *param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  HandleDownloadedProfileData(param_1);
  if ((local_30 != (long *)0x0) && (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar3 = local_30[2];
    local_30[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_30 + 0x18))(local_30);
    }
  }
                    // catch() { ... } // from try @ 005bbd58 with catch @ 005bbe3c
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileManager_Android::HandleDownloadedProfileData(std::string const&)
// source: libswordigo_v1.4.12.so.c:547851-548144 (impl)
void Caver::ProfileManager_Android::HandleDownloadedProfileData(string *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  _Rb_tree_node *p_Var6;
  int iVar7;
  PlayerProfile *this;
  ulong uVar8;
  PlayerProfile *this_00;
  void *__dest;
  _Rb_tree_node *p_Var9;
  string *in_x1;
  shared_ptr *in_x8;
  long lVar10;
  void *pvVar11;
  long lVar12;
  _Rb_tree_node *p_Var13;
  int *piVar14;
  uchar *puVar15;
  void *__src;
  undefined8 uVar16;
  undefined8 local_d0;
  long *local_c8;
  _Rb_tree_node *local_c0;
  _Rb_tree_node *local_b8;
  _Rb_tree_node *local_b0;
  undefined8 local_a8;
  ProfileStats local_a0 [4];
  float local_9c;
  double local_98;
  void *local_90;
  PlayerProfile *local_88;
  long *local_80;
  long local_78;
  MessageLite *local_70;
  long *local_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  this = operator_new(0xb0);
  Proto::PlayerProfile::PlayerProfile(this);
                    // catch() { ... } // from try @ 005bbc8c with catch @ 005bbeac
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this);
                    // catch() { ... } // from try @ 005bbc9c with catch @ 005bbeb8
                    // try { // try from 005bbedc to 006bbf03 has its CatchHandler @ 005bbf70
  if (((*(long *)(*(long *)in_x1 + -0x18) != 0) &&
      (uVar8 = google::protobuf::MessageLite::ParseFromString(local_70,in_x1), (uVar8 & 1) != 0)) &&
     (*(long *)(**(long **)(local_70 + 0xa0) + -0x18) != 0)) {
    FUN_0066a528(&local_78);
    ProfileManager::ProfileWithIdentifier(param_1);
                    // try { // try from 005bbf04 to 006bbfdf has its CatchHandler @ 005bbb9c
    local_c0 = (_Rb_tree_node *)&DAT_007fd2f8;
    local_c8 = (long *)0x0;
    local_d0 = (PlayerProfile *)(((ulong)local_d0 >> 8 & 0xffffff) << 8);
    FUN_0066918c(&local_c0,&DAT_0068fbeb,0);
    if (local_70 != (MessageLite *)0x0) {
      local_d0 = (PlayerProfile *)CONCAT71(local_d0._1_7_,1);
      local_d0 = (PlayerProfile *)CONCAT44(*(undefined4 *)(local_70 + 0x2c),(undefined4)local_d0);
      local_c8 = *(long **)(local_70 + 0x30);
      FUN_0066a6a8(&local_c0,*(undefined8 *)(local_70 + 0x10));
    }
    ProfileStats::ProfileStats(local_a0,local_88);
                    // catch() { ... } // from try @ 005bbedc with catch @ 005bbf70
                    // try { // try from 005bc2c8 to 006bc2e7 has its CatchHandler @ 005bc4c4
    if (((local_a0[0] == (ProfileStats)0x0) || (local_9c + 0.001 < local_d0._4_4_)) ||
       ((local_9c + -0.001 < local_d0._4_4_ &&
        (((local_98 + 0.001 < (double)local_c8 ||
          (*(size_t *)(local_c0 + -0x18) != *(size_t *)((long)local_90 + -0x18))) ||
         (iVar7 = memcmp(local_c0,local_90,*(size_t *)(local_c0 + -0x18)), iVar7 != 0)))))) {
      bVar4 = true;
    }
    else {
                    // try { // try from 005bc2e8 to 006bc2ef has its CatchHandler @ 005bc4a4
      bVar4 = false;
    }
    if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)((long)local_90 + -8);
      do {
        iVar7 = *piVar14;
                    // try { // try from 005bc304 to 006bc30f has its CatchHandler @ 005bc4c4
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar3) {
          *piVar14 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)((long)local_90 + -0x18));
      }
    }
    if (local_c0 + -0x18 != (_Rb_tree_node *)&DAT_007fd2e0) {
      p_Var13 = local_c0 + -8;
      do {
        iVar7 = *(int *)p_Var13;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
        if (bVar3) {
          *(int *)p_Var13 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_c0 + -0x18);
      }
    }
    if (bVar4) {
      this_00 = operator_new(200);
      PlayerProfile::PlayerProfile(this_00);
      local_d0 = this_00;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_c8,this_00);
      boost::detail::sp_enable_shared_from_this(&local_d0,this_00,this_00);
      uVar8 = *(ulong *)in_x8;
      plVar1 = *(long **)(in_x8 + 8);
      *(PlayerProfile **)in_x8 = local_d0;
      *(long **)(in_x8 + 8) = local_c8;
      local_d0 = (PlayerProfile *)uVar8;
      local_c8 = plVar1;
      if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)
         ) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar10 = plVar1[2];
        plVar1[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      PlayerProfile::InitWithIdentifier(*(string **)in_x8);
      __src = *(void **)in_x1;
      lVar10 = *(long *)in_x8;
      uVar8 = (ulong)*(uint *)((long)__src + -0x18);
      __dest = operator_new__(uVar8);
      pvVar11 = *(void **)(lVar10 + 8);
      *(void **)(lVar10 + 8) = __dest;
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
        __dest = *(void **)(lVar10 + 8);
      }
      memcpy(__dest,__src,uVar8);
      puVar15 = *(uchar **)in_x1;
      uVar16 = *(undefined8 *)(puVar15 + -0x18);
      PlayerProfile::LocalFilePath(*(PlayerProfile **)in_x8);
      SaveByteBufferToFile(puVar15,(uint)uVar16,(string *)&local_d0);
      if ((undefined8 *)((long)local_d0 - 0x18U) != &DAT_007fd2e0) {
                    // try { // try from 005bc3a0 to 006bc3a7 has its CatchHandler @ 005bc4d0
        piVar14 = (int *)((long)local_d0 - 8);
        do {
          iVar7 = *piVar14;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar4) {
            *piVar14 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 005bc3bc to 006bc3c7 has its CatchHandler @ 005bc4e4
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)((long)local_d0 - 0x18U));
        }
      }
      PlayerProfile::Load(*(PlayerProfile **)in_x8);
      if (local_88 != (PlayerProfile *)0x0) {
        lVar10 = *(long *)(local_88 + 0x80);
        plVar1 = *(long **)(local_88 + 0x88);
        if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar12 = plVar1[2];
          plVar1[2] = lVar12 + -1;
          if (lVar12 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        if (lVar10 != 0) {
          PlayerProfile::LoadGameState(*(PlayerProfile **)in_x8);
        }
      }
      ProfileManager::AddProfile((ProfileManager *)param_1,in_x8);
      local_c8 = (long *)0x0;
      local_c0 = (_Rb_tree_node *)0x0;
      local_a8 = 0;
      local_b8 = (_Rb_tree_node *)&local_c8;
      local_b0 = (_Rb_tree_node *)&local_c8;
      if (*(_Rb_tree_node **)(param_1 + 0x18) != (_Rb_tree_node *)0x0) {
        local_c0 = (_Rb_tree_node *)
                   std::_Rb_tree<>::_M_copy
                             ((_Rb_tree<> *)&local_d0,*(_Rb_tree_node **)(param_1 + 0x18),
                              (_Rb_tree_node *)&local_c8);
        p_Var13 = local_c0;
        do {
          p_Var9 = p_Var13;
          p_Var13 = *(_Rb_tree_node **)(p_Var9 + 0x10);
          p_Var6 = local_c0;
        } while (*(_Rb_tree_node **)(p_Var9 + 0x10) != (_Rb_tree_node *)0x0);
        do {
          local_b0 = p_Var6;
          p_Var6 = *(_Rb_tree_node **)(local_b0 + 0x18);
        } while (*(_Rb_tree_node **)(local_b0 + 0x18) != (_Rb_tree_node *)0x0);
        local_a8 = *(undefined8 *)(param_1 + 0x30);
        local_b8 = p_Var9;
        for (; p_Var9 != (_Rb_tree_node *)&local_c8; p_Var9 = (_Rb_tree_node *)FUN_0064c6a0(p_Var9))
        {
          (**(code **)**(undefined8 **)(p_Var9 + 0x20))
                    (*(undefined8 **)(p_Var9 + 0x20),param_1,&local_78);
        }
      }
      std::_Rb_tree<>::_M_erase((_Rb_tree<> *)&local_d0,local_c0);
    }
    if ((local_80 != (long *)0x0) &&
       (lVar10 = local_80[1], local_80[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar10 = local_80[2];
      local_80[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_80 + 0x18))(local_80);
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_78 + -8);
      do {
        iVar7 = *piVar14;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
                    // try { // try from 005bc3e4 to 006bc40b has its CatchHandler @ 005bc4b8
      }
    }
  }
  if ((local_68 != (long *)0x0) &&
     (lVar10 = local_68[1], local_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 005bc40c with catch @ 005bc240
                    // catch() { ... } // from try @ 005bc570 with catch @ 005bc240
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar10 = local_68[2];
    local_68[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_68 + 0x18))(local_68);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005bc40c to 006bc503 has its CatchHandler @ 005bc240
  __stack_chk_fail();
}



// Caver::ProfileManager_Android::NewProfileIsBetter(Caver::ProfileStats const&, Caver::ProfileStats
// const&)

undefined4 __thiscall
Caver::ProfileManager_Android::NewProfileIsBetter
          (ProfileManager_Android *this,ProfileStats *param_1,ProfileStats *param_2)

{
  int iVar1;
  size_t __n;
  
  if (*param_2 != (ProfileStats)0x0) {
    if (*(float *)(param_1 + 4) <= *(float *)(param_2 + 4) + 0.001) {
      if (*(float *)(param_1 + 4) <= *(float *)(param_2 + 4) + -0.001) {
        return 0;
      }
                    // try { // try from 005bc6ec to 006bc703 has its CatchHandler @ 005bce30
      if (*(double *)(param_1 + 8) <= *(double *)(param_2 + 8) + 0.001) {
        __n = *(size_t *)((long)*(void **)(param_1 + 0x10) + -0x18);
        if ((__n == *(size_t *)((long)*(void **)(param_2 + 0x10) + -0x18)) &&
           (iVar1 = memcmp(*(void **)(param_1 + 0x10),*(void **)(param_2 + 0x10),__n), iVar1 == 0))
        {
          return 0;
        }
      }
    }
  }
  return 1;
}



// WARNING: Removing unreachable block (ram,0x005bc844)


