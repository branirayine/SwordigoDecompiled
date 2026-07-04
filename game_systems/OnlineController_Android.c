// Caver::OnlineController_Android::OnlineController_Android()
// source: libswordigo_v1.4.12.so.c:546670-546735 (impl)
// address: 0x003164b9
void __thiscall
Caver::OnlineController_Android::OnlineController_Android(OnlineController_Android *this)

{
  this[0x20] = (OnlineController_Android)0x0;
  *(OnlineController_Android **)(this + 0x10) = this + 0x10;
  *(OnlineController_Android **)(this + 0x18) = this + 0x10;
  *(undefined ***)this = &PTR__OnlineController_Android_007d78f0;
                    // try { // try from 005ba784 to 006ba787 has its CatchHandler @ 005ba838
  *(undefined8 *)(this + 0x28) = 0xc0c3880000000000;
                    // try { // try from 005ba788 to 006ba84b has its CatchHandler @ 005ba578
  return;
}



// Caver::OnlineController_Android::~OnlineController_Android()

void __thiscall
Caver::OnlineController_Android::~OnlineController_Android(OnlineController_Android *this)

{
  OnlineController_Android *pOVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  OnlineController_Android *pOVar5;
  
  *(undefined ***)this = &PTR__OnlineController_Android_007d78f0;
  pOVar1 = *(OnlineController_Android **)(this + 0x10);
  while (pOVar1 != this + 0x10) {
    uVar3 = *(ulong *)(pOVar1 + 0x20);
    pOVar5 = *(OnlineController_Android **)pOVar1;
    if (uVar3 != 0) {
      if (((uVar3 & 1) == 0) && (*(code **)(uVar3 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(uVar3 & 0xfffffffffffffffe))(pOVar1 + 0x28,pOVar1 + 0x28,2);
      }
      *(undefined8 *)(pOVar1 + 0x20) = 0;
    }
    plVar2 = *(long **)(pOVar1 + 0x18);
    if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[2], plVar2[2] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x18))();
    }
    operator_delete(pOVar1);
    pOVar1 = pOVar5;
  }
  return;
}



// Caver::OnlineController_Android::~OnlineController_Android()

void __thiscall
Caver::OnlineController_Android::~OnlineController_Android(OnlineController_Android *this)

{
  ~OnlineController_Android(this);
  operator_delete(this);
  return;
}



// Caver::OnlineController_Android::AchievementsEnabled()



// Caver::OnlineController_Android::LaunchFacebook()
// source: libswordigo_v1.4.12.so.c:546778-546814 (impl)
// address: 0x0031654d
void Caver::OnlineController_Android::LaunchFacebook(void)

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
  FUN_00666bb8(local_38,"http://www.facebook.com/144881932264830",auStack_40);
  AndroidOpenURL((string *)local_38);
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


// Caver::OnlineController_Android::LaunchTwitter()
// source: libswordigo_v1.4.12.so.c:546821-546857 (impl)
// address: 0x003165ad
void Caver::OnlineController_Android::LaunchTwitter(void)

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
  FUN_00666bb8(local_38,"http://www.twitter.com/touch_foo",auStack_40);
  AndroidOpenURL((string *)local_38);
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


// Caver::OnlineController_Android::IsAgeKnown()
// source: libswordigo_v1.4.12.so.c:546863-546868 (impl)
// address: 0x0031660d
void Caver::OnlineController_Android::IsAgeKnown(void)

{
  AndroidIsAgeKnown();
  return;
}


// Caver::OnlineController_Android::IsAgeOfConsent()
// source: libswordigo_v1.4.12.so.c:546874-546879 (impl)
// address: 0x00316611
void Caver::OnlineController_Android::IsAgeOfConsent(void)

{
  AndroidIsAgeOfConsent();
  return;
}


// Caver::OnlineController_Android::EnteredAge(int)
// source: libswordigo_v1.4.12.so.c:546885-546891 (impl)
// address: 0x00316615
void __thiscall
Caver::OnlineController_Android::EnteredAge(OnlineController_Android *this,int param_1)

{
  AndroidEnteredAge(param_1);
  return;
}


// Caver::OnlineController_Android::OpenPrivacyPolicy()
// source: libswordigo_v1.4.12.so.c:546898-546934 (impl)
// address: 0x0031661d
void Caver::OnlineController_Android::OpenPrivacyPolicy(void)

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
  FUN_00666bb8(local_38,"http://privacy.touchfoo.com/",auStack_40);
  AndroidOpenURL((string *)local_38);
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


// Caver::OnlineController_Android::HasPrivacyConsent()
// source: libswordigo_v1.4.12.so.c:546940-546945 (impl)
// address: 0x0031667d
void Caver::OnlineController_Android::HasPrivacyConsent(void)

{
  AndroidHasPrivacyConsent();
  return;
}


// Caver::OnlineController_Android::ReceivedPrivacyConsent(bool)
// source: libswordigo_v1.4.12.so.c:546951-546957 (impl)
// address: 0x00316681
void __thiscall
Caver::OnlineController_Android::ReceivedPrivacyConsent(OnlineController_Android *this,bool param_1)

{
  AndroidReceivedPrivacyConsent(param_1);
  return;
}


// Caver::OnlineController_Android::StartAdsAndAnalytics()
// source: libswordigo_v1.4.12.so.c:546963-546968 (impl)
// address: 0x00316687
void Caver::OnlineController_Android::StartAdsAndAnalytics(void)

{
  AndroidStartAdsAndAnalytics();
  return;
}


// Caver::OnlineController_Android::GetAnalyticsId()
// source: libswordigo_v1.4.12.so.c:546974-546981 (impl)
// address: 0x0031668b
void Caver::OnlineController_Android::GetAnalyticsId(void)

{
  Caver *in_x0;
  
  AndroidGetAnalyticsId(in_x0);
  return;
}


// Caver::OnlineController_Android::ShowAnalyticsIdPopup()
// source: libswordigo_v1.4.12.so.c:546987-546992 (impl)
// address: 0x00316695
void Caver::OnlineController_Android::ShowAnalyticsIdPopup(void)

{
  AndroidShowAnalyticsIdPopup();
  return;
}


// Caver::OnlineController_Android::GetPlatformConsentState()
// source: libswordigo_v1.4.12.so.c:546998-547003 (impl)
// address: 0x00316699
void Caver::OnlineController_Android::GetPlatformConsentState(void)

{
  AndroidGetPlatformConsentState();
  return;
}


// Caver::OnlineController_Android::ShowPlatformConsentOptions()
// source: libswordigo_v1.4.12.so.c:547009-547014 (impl)
// address: 0x0031669d
void Caver::OnlineController_Android::ShowPlatformConsentOptions(void)

{
  AndroidShowPlatformConsentOptions();
  return;
}


// Caver::OnlineController_Android::PrepareReviewFlow()
// source: libswordigo_v1.4.12.so.c:547020-547025 (impl)
// address: 0x003166a1
void Caver::OnlineController_Android::PrepareReviewFlow(void)

{
  AndroidPrepareReviewFlow();
  return;
}


// Caver::OnlineController_Android::StartReviewFlow()
// source: libswordigo_v1.4.12.so.c:547031-547036 (impl)
// address: 0x003166a5
void Caver::OnlineController_Android::StartReviewFlow(void)

{
  AndroidStartReviewFlow();
  return;
}


// Caver::OnlineController_Android::ReportScore(std::string const&, long long, std::string const&)
// source: libswordigo_v1.4.12.so.c:547100-547104 (impl)
void Caver::OnlineController_Android::ReportScore(string *param_1,longlong param_2,string *param_3)

{
  return;
}


// Caver::OnlineController_Android::GoogleServicesAvailable()
// source: libswordigo_v1.4.12.so.c:547110-547115 (impl)
// address: 0x0031675b
void Caver::OnlineController_Android::GoogleServicesAvailable(void)

{
  AndroidIsGoogleGameServicesAvailable();
  return;
}


// Caver::OnlineController_Android::SignedInToGoogleServices()
// source: libswordigo_v1.4.12.so.c:547121-547126 (impl)
// address: 0x0031675f
OnlineController_Android __thiscall
Caver::OnlineController_Android::SignedInToGoogleServices(OnlineController_Android *this)

{
  return this[0x20];
}


// Caver::OnlineController_Android::SignInToGoogleServices()
// source: libswordigo_v1.4.12.so.c:547149-547154 (impl)
// address: 0x0031677b
void Caver::OnlineController_Android::SignInToGoogleServices(void)

{
  AndroidInitiateGoogleSignIn();
  return;
}


// Caver::OnlineController_Android::HandleGoogleSignInCompleted(bool)
// source: libswordigo_v1.4.12.so.c:547162-547388 (impl)
// address: 0x00316781
void __thiscall
Caver::OnlineController_Android::HandleGoogleSignInCompleted
          (OnlineController_Android *this,bool param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  list<> *plVar8;
  list<> *plVar9;
  ulong local_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  undefined1 auStack_e0 [8];
  long local_d8;
  ulong local_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  long *local_a8;
  ulong local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  bad_function_call abStack_80 [24];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar8 = (list<> *)(this + 0x10);
  plVar9 = *(list<> **)plVar8;
  if (plVar8 != plVar9) {
    do {
      local_b0 = *(long *)(plVar9 + 0x10);
      local_a8 = *(long **)(plVar9 + 0x18);
      if (local_a8 != (long *)0x0) {
        local_a8[2] = local_a8[2] + 1;
      }
      local_a0 = 0;
      uVar7 = *(ulong *)(plVar9 + 0x20);
      if (uVar7 == 0) {
LAB_005bb0b0:
        if (local_a8 == (long *)0x0) goto LAB_005bb114;
LAB_005bb0b4:
        if ((local_a8[1] == 0) || (local_b0 == 0)) goto LAB_005bb114;
        if (param_1) {
          this[0x20] = (OnlineController_Android)0x1;
          local_d0 = 0;
          if (local_a0 != 0) {
            local_d0 = local_a0;
            if ((local_a0 & 1) == 0) {
              (**(code **)(local_a0 & 0xfffffffffffffffe))(&local_98,&local_c8,0);
            }
            else {
              local_b8 = local_88;
              lStack_c0 = lStack_90;
              local_c8 = local_98;
              local_d0 = local_a0;
            }
          }
          FUN_00666bb8(&local_d8,&DAT_0068fbeb,auStack_e0);
          if (local_d0 == 0) {
LAB_005bb1bc:
            boost::bad_function_call::bad_function_call(abStack_80);
            boost::throw_exception<>(abStack_80);
            goto LAB_005bb1cc;
          }
          (**(code **)((local_d0 & 0xfffffffffffffffe) + 8))(&local_c8,1,&local_d8);
          if ((undefined8 *)(local_d8 + -0x18) != &DAT_007fd2e0) {
            piVar5 = (int *)(local_d8 + -8);
            do {
              iVar1 = *piVar5;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
              if (bVar3) {
                *piVar5 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
                    // try { // try from 005bafe4 to 006bb11b has its CatchHandler @ 005bad18
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              operator_delete((undefined8 *)(local_d8 + -0x18));
            }
          }
          if (local_d0 != 0) {
            if (((local_d0 & 1) == 0) && (*(code **)(local_d0 & 0xfffffffffffffffe) != (code *)0x0))
            {
              (**(code **)(local_d0 & 0xfffffffffffffffe))(&local_c8,&local_c8,2);
            }
            local_d0 = 0;
          }
        }
        else {
          this[0x20] = (OnlineController_Android)0x0;
          local_100 = 0;
          if (local_a0 != 0) {
            local_100 = local_a0;
            if ((local_a0 & 1) == 0) {
              (**(code **)(local_a0 & 0xfffffffffffffffe))(&local_98,&local_f8,0);
            }
            else {
                    // try { // try from 005baf44 to 006baf4b has its CatchHandler @ 005bb5a4
              local_e8 = local_88;
              lStack_f0 = lStack_90;
              local_f8 = local_98;
            }
          }
                    // try { // try from 005baf4c to 006baf57 has its CatchHandler @ 005bb548
          FUN_00666bb8(&local_d8,
                       "An error occured while signing in with Google. Please make you are connected to the internet and try again later."
                       ,auStack_e0);
          if (local_100 == 0) {
            boost::bad_function_call::bad_function_call(abStack_80);
            boost::throw_exception<>(abStack_80);
            goto LAB_005bb1bc;
          }
                    // try { // try from 005baf78 to 006baf7f has its CatchHandler @ 005bb5a8
          (**(code **)((local_100 & 0xfffffffffffffffe) + 8))(&local_f8,0,&local_d8);
          if ((undefined8 *)(local_d8 + -0x18) != &DAT_007fd2e0) {
            piVar5 = (int *)(local_d8 + -8);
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
              operator_delete((undefined8 *)(local_d8 + -0x18));
            }
          }
                    // try { // try from 005baf98 to 006baf9f has its CatchHandler @ 005bb474
          if (((local_100 != 0) && ((local_100 & 1) == 0)) &&
             (*(code **)(local_100 & 0xfffffffffffffffe) != (code *)0x0)) {
            (**(code **)(local_100 & 0xfffffffffffffffe))(&local_f8,&local_f8,2);
          }
        }
        plVar9 = *(list<> **)plVar9;
                    // try { // try from 005bafbc to 006bafe3 has its CatchHandler @ 005bb5a8
      }
      else {
        local_a0 = uVar7;
        if ((uVar7 & 1) == 0) {
          (**(code **)(uVar7 & 0xfffffffffffffffe))(plVar9 + 0x28,&local_98,0);
          goto LAB_005bb0b0;
        }
        local_88 = *(long *)(plVar9 + 0x38);
        lStack_90 = *(long *)(plVar9 + 0x30);
        local_98 = *(long *)(plVar9 + 0x28);
        if (local_a8 != (long *)0x0) goto LAB_005bb0b4;
LAB_005bb114:
                    // try { // try from 005bb11c to 006bb11f has its CatchHandler @ 005bb4c8
        plVar9 = (list<> *)std::list<>::erase(plVar8,plVar9);
                    // try { // try from 005bb120 to 006bb143 has its CatchHandler @ 005bad18
      }
      if (local_a0 != 0) {
        if (((local_a0 & 1) == 0) && (*(code **)(local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 005bb144 to 006bb14b has its CatchHandler @ 005bb4c4
          (**(code **)(local_a0 & 0xfffffffffffffffe))(&local_98,&local_98,2);
        }
        local_a0 = 0;
      }
                    // try { // try from 005bb150 to 006bb157 has its CatchHandler @ 005bb4c0
                    // try { // try from 005bb158 to 006bb1c3 has its CatchHandler @ 005bb4dc
      if ((local_a8 != (long *)0x0) &&
         (lVar6 = local_a8[2], local_a8[2] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_a8 + 0x18))();
      }
    } while (plVar8 != plVar9);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_005bb1cc:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::list<Caver::TargetAction<void (bool, std::string const&)>,
// std::allocator<Caver::TargetAction<void (bool, std::string const&)> >
// >::erase(std::_List_iterator<Caver::TargetAction<void (bool, std::string const&)> >)

undefined8 __thiscall std::list<>::erase(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = *param_2;
  FUN_0062a9c8(param_2);
  uVar2 = param_2[4];
  if (uVar2 != 0) {
                    // catch() { ... } // from try @ 005baf98 with catch @ 005bb474
    if (((uVar2 & 1) == 0) && (*(code **)(uVar2 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)(uVar2 & 0xfffffffffffffffe))(param_2 + 5,param_2 + 5,2);
    }
                    // try { // try from 005bb494 to 006bb4bb has its CatchHandler @ 005bb754
    param_2[4] = 0;
  }
  plVar1 = (long *)param_2[3];
  if ((plVar1 != (long *)0x0) && (lVar3 = plVar1[2], plVar1[2] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x18))();
  }
                    // try { // try from 005bb4bc to 006bb6cb has its CatchHandler @ 005bad18
                    // catch() { ... } // from try @ 005bb150 with catch @ 005bb4c0
  operator_delete(param_2);
                    // catch() { ... } // from try @ 005bb144 with catch @ 005bb4c4
                    // catch() { ... } // from try @ 005bb11c with catch @ 005bb4c8
  return uVar4;
}



// Caver::OnlineController_Android::IsAdsEnabled()



// Caver::OnlineController_Android::IsAdsEnabled()
// source: libswordigo_v1.4.12.so.c:547389-547412 (impl)
uint Caver::OnlineController_Android::IsAdsEnabled(void)

{
  uint uVar1;
  StoreController *pSVar2;
  ulong uVar3;
  
  pSVar2 = (StoreController *)StoreController::SharedController();
  uVar3 = StoreController::IsGuideUnlockedCheck(pSVar2);
  if ((uVar3 & 1) == 0) {
    pSVar2 = (StoreController *)StoreController::SharedController();
    uVar3 = StoreController::IsCoinDoublerUnlockedCheck(pSVar2);
    if ((uVar3 & 1) == 0) {
      pSVar2 = (StoreController *)StoreController::SharedController();
      uVar1 = StoreController::IsNoAdsUnlockedCheck(pSVar2);
      uVar1 = uVar1 ^ 1;
      goto LAB_005bb540;
    }
  }
  uVar1 = 0;
LAB_005bb540:
                    // catch() { ... } // from try @ 005baf4c with catch @ 005bb548
  return uVar1 & 1;
}


// Caver::OnlineController_Android::ShowInterstitialAd(std::string const&, int, float)
// source: libswordigo_v1.4.12.so.c:547418-547444 (impl)
void __thiscall
Caver::OnlineController_Android::ShowInterstitialAd
          (OnlineController_Android *this,string *param_1,int param_2,float param_3)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  uVar2 = (**(code **)(*(long *)this + 0x110))();
  if ((uVar2 & 1) != 0) {
    iVar1 = AndroidGetInterstitialAdInterval(param_1,param_2);
    dVar3 = (double)TimerCurrentSeconds();
                    // catch() { ... } // from try @ 005baf44 with catch @ 005bb5a4
                    // catch() { ... } // from try @ 005baf78 with catch @ 005bb5a8
                    // catch() { ... } // from try @ 005bafbc with catch @ 005bb5a8
    if ((iVar1 != 0) && (dVar3 - *(double *)(this + 0x28) < (double)iVar1)) {
      AndroidLoadInterstitialAd();
      return;
    }
    uVar2 = AndroidShowInterstitialAd((double)param_3);
    if ((uVar2 & 1) != 0) {
      *(double *)(this + 0x28) = dVar3;
    }
  }
  return;
}


// Caver::OnlineController_Android::ShouldShowInitialPrivacyConsentPopup()
// source: libswordigo_v1.4.12.so.c:547450-547454 (impl)
undefined8 Caver::OnlineController_Android::ShouldShowInitialPrivacyConsentPopup(void)

{
  return 1;
}


// Caver::OnlineController_Android::UnreadNewsCount()
// source: libswordigo_v1.4.12.so.c:547460-547464 (impl)
undefined8 Caver::OnlineController_Android::UnreadNewsCount(void)

{
  return 0;
}


// Caver::OnlineController_Android::LaunchNews()
// source: libswordigo_v1.4.12.so.c:547470-547474 (impl)
void Caver::OnlineController_Android::LaunchNews(void)

{
  return;
}


// Caver::OnlineController_Android::LaunchFeedbackView()
// source: libswordigo_v1.4.12.so.c:547480-547484 (impl)
void Caver::OnlineController_Android::LaunchFeedbackView(void)

{
  return;
}


