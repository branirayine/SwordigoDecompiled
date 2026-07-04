// Caver::OnlineController::SharedController()
// source: libswordigo_v1.4.12.so.c:344543-344584 (impl)
// address: 0x0028f2c5
void Caver::OnlineController::SharedController(void)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  OnlineController *pOVar4;
  long lVar5;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_007e9928 == 0) {
    pOVar4 = operator_new(0x10);
    *(undefined ***)pOVar4 = &PTR__OnlineController_007cd5f8;
    *(undefined8 *)(pOVar4 + 8) = 0;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,pOVar4);
    plVar3 = local_40;
    lVar5 = local_48;
    plVar2 = DAT_007e9930;
    local_48 = DAT_007e9928;
    local_40 = DAT_007e9930;
    DAT_007e9928 = lVar5;
    DAT_007e9930 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    *(undefined4 *)(DAT_007e9928 + 8) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OnlineController::SetSharedController(boost::shared_ptr<Caver::OnlineController> const&)
// source: libswordigo_v1.4.12.so.c:344590-344622 (impl)
// address: 0x0028f371
void Caver::OnlineController::SetSharedController(shared_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  DAT_007e9928 = *(long *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = DAT_007e9930;
                    // catch() { ... } // from try @ 00488fb0 with catch @ 00489118
  if ((DAT_007e9930 != (long *)0x0) &&
     (lVar4 = DAT_007e9930[1], plVar1 = DAT_007e9930 + 1, DAT_007e9930 = (long *)lVar2,
     *plVar1 = lVar4 + -1, lVar2 = (long)DAT_007e9930, lVar4 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    lVar2 = (long)DAT_007e9930;
    if (lVar4 + -1 == 0) {
                    // catch() { ... } // from try @ 00488f9c with catch @ 00489150
                    // catch() { ... } // from try @ 00488f74 with catch @ 00489154
      (**(code **)(*plVar3 + 0x18))(plVar3);
      lVar2 = (long)DAT_007e9930;
    }
  }
  DAT_007e9930 = (long *)lVar2;
  *(undefined4 *)(DAT_007e9928 + 8) = 0;
  return;
}


// Caver::OnlineController::LaunchFacebook()
// source: libswordigo_v1.4.12.so.c:344701-344705 (impl)
void Caver::OnlineController::LaunchFacebook(void)

{
  return;
}


// Caver::OnlineController::LaunchTwitter()
// source: libswordigo_v1.4.12.so.c:344711-344715 (impl)
void Caver::OnlineController::LaunchTwitter(void)

{
  return;
}


// Caver::OnlineController::IsKnownFreeVersion()
// source: libswordigo_v1.4.12.so.c:344721-344725 (impl)
undefined8 Caver::OnlineController::IsKnownFreeVersion(void)

{
  return 1;
}


// Caver::OnlineController::IsAgeKnown()
// source: libswordigo_v1.4.12.so.c:344731-344735 (impl)
bool __thiscall Caver::OnlineController::IsAgeKnown(OnlineController *this)

{
  return *(int *)(this + 8) != 0;
}


// Caver::OnlineController::IsAgeOfConsent()
// source: libswordigo_v1.4.12.so.c:344741-344747 (impl)
bool __thiscall Caver::OnlineController::IsAgeOfConsent(OnlineController *this)

{
                    // catch() { ... } // from try @ 00488f24 with catch @ 004891c8
                    // catch() { ... } // from try @ 00488ef4 with catch @ 004891cc
  return 0xf < *(int *)(this + 8);
}


// Caver::OnlineController::EnteredAge(int)
// source: libswordigo_v1.4.12.so.c:344753-344758 (impl)
void __thiscall Caver::OnlineController::EnteredAge(OnlineController *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}


// Caver::OnlineController::OpenPrivacyPolicy()
// source: libswordigo_v1.4.12.so.c:344764-344768 (impl)
void Caver::OnlineController::OpenPrivacyPolicy(void)

{
  return;
}


// Caver::OnlineController::ShouldShowInitialPrivacyConsentPopup()
// source: libswordigo_v1.4.12.so.c:344774-344778 (impl)
undefined8 Caver::OnlineController::ShouldShowInitialPrivacyConsentPopup(void)

{
  return 0;
}


// Caver::OnlineController::HasPrivacyConsent()
// source: libswordigo_v1.4.12.so.c:344784-344788 (impl)
undefined8 Caver::OnlineController::HasPrivacyConsent(void)

{
  return 0;
}


// Caver::OnlineController::ReceivedPrivacyConsent(bool)
// source: libswordigo_v1.4.12.so.c:344794-344798 (impl)
bool Caver::OnlineController::ReceivedPrivacyConsent(bool param_1)

{
  return param_1;
}


// Caver::OnlineController::StartAdsAndAnalytics()
// source: libswordigo_v1.4.12.so.c:344804-344808 (impl)
void Caver::OnlineController::StartAdsAndAnalytics(void)

{
  return;
}


// Caver::OnlineController::GetAnalyticsId()
// source: libswordigo_v1.4.12.so.c:344814-344829 (impl)
void __thiscall Caver::OnlineController::GetAnalyticsId(OnlineController *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 00488ee0 with catch @ 00489238
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OnlineController::ShowAnalyticsIdPopup()
// source: libswordigo_v1.4.12.so.c:344835-344839 (impl)
void Caver::OnlineController::ShowAnalyticsIdPopup(void)

{
  return;
}


// Caver::OnlineController::GetPlatformConsentState()
// source: libswordigo_v1.4.12.so.c:344845-344849 (impl)
undefined8 Caver::OnlineController::GetPlatformConsentState(void)

{
  return 0;
}


// Caver::OnlineController::ShowPlatformConsentOptions()
// source: libswordigo_v1.4.12.so.c:344855-344859 (impl)
void Caver::OnlineController::ShowPlatformConsentOptions(void)

{
  return;
}


// Caver::OnlineController::PrepareReviewFlow()
// source: libswordigo_v1.4.12.so.c:344865-344869 (impl)
void Caver::OnlineController::PrepareReviewFlow(void)

{
  return;
}


// Caver::OnlineController::StartReviewFlow()
// source: libswordigo_v1.4.12.so.c:344875-344885 (impl)
undefined8 Caver::OnlineController::StartReviewFlow(void)

{
                    // try { // try from 00489260 to 0058935b has its CatchHandler @ 00489400
  return 0;
}



// Caver::OnlineController::UnreadNewsCount()



// Caver::OnlineController::UnreadNewsCount()
// source: libswordigo_v1.4.12.so.c:344886-344890 (impl)
undefined8 Caver::OnlineController::UnreadNewsCount(void)

{
  return 0;
}


// Caver::OnlineController::LaunchNews()
// source: libswordigo_v1.4.12.so.c:344896-344900 (impl)
void Caver::OnlineController::LaunchNews(void)

{
  return;
}


// Caver::OnlineController::LaunchFeedbackView()
// source: libswordigo_v1.4.12.so.c:344906-344910 (impl)
void Caver::OnlineController::LaunchFeedbackView(void)

{
  return;
}


// Caver::OnlineController::ReportScore(std::string const&, long long, std::string const&)
// source: libswordigo_v1.4.12.so.c:344927-344931 (impl)
void Caver::OnlineController::ReportScore(string *param_1,longlong param_2,string *param_3)

{
  return;
}


// Caver::OnlineController::GoogleServicesAvailable()
// source: libswordigo_v1.4.12.so.c:344937-344941 (impl)
undefined8 Caver::OnlineController::GoogleServicesAvailable(void)

{
  return 0;
}


// Caver::OnlineController::SignedInToGoogleServices()
// source: libswordigo_v1.4.12.so.c:344947-344951 (impl)
undefined8 Caver::OnlineController::SignedInToGoogleServices(void)

{
  return 0;
}


// Caver::OnlineController::SignInToGoogleServices()
// source: libswordigo_v1.4.12.so.c:344968-344972 (impl)
void Caver::OnlineController::SignInToGoogleServices(void)

{
  return;
}


// Caver::OnlineController::ShowInterstitialAd(std::string const&, int, float)
// source: libswordigo_v1.4.12.so.c:344978-344982 (impl)
void Caver::OnlineController::ShowInterstitialAd(string *param_1,int param_2,float param_3)

{
  return;
}


// Caver::OnlineController::IsAdsEnabled()
// source: libswordigo_v1.4.12.so.c:344988-344992 (impl)
undefined8 Caver::OnlineController::IsAdsEnabled(void)

{
  return 0;
}


// Caver::OnlineController::SetUseTestAds(bool)
// source: libswordigo_v1.4.12.so.c:344998-345002 (impl)
bool Caver::OnlineController::SetUseTestAds(bool param_1)

{
  return param_1;
}


// Caver::OnlineController::AddProgressionEventSceneStarted(std::string const&)
// source: libswordigo_v1.4.12.so.c:345008-345012 (impl)
void Caver::OnlineController::AddProgressionEventSceneStarted(string *param_1)

{
  return;
}


