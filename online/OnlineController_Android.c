// Caver::OnlineController_Android::AchievementsEnabled()
// source: libswordigo_v1.4.12.so.c:546736-546740 (impl)
// address: 0x0031653d
undefined8 Caver::OnlineController_Android::AchievementsEnabled(void)

{
  return 1;
}


// Caver::OnlineController_Android::LeaderboardsEnabled()
// source: libswordigo_v1.4.12.so.c:546746-546750 (impl)
// address: 0x00316541
undefined8 Caver::OnlineController_Android::LeaderboardsEnabled(void)

{
  return 0;
}


// Caver::OnlineController_Android::LaunchAchievements()
// source: libswordigo_v1.4.12.so.c:546756-546761 (impl)
// address: 0x00316545
void Caver::OnlineController_Android::LaunchAchievements(void)

{
  AndroidShowAchievements();
  return;
}


// Caver::OnlineController_Android::LaunchLeaderboards()
// source: libswordigo_v1.4.12.so.c:546767-546771 (impl)
// address: 0x00316549
void Caver::OnlineController_Android::LaunchLeaderboards(void)

{
  return;
}


