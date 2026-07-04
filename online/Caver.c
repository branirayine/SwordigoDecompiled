// Caver::AndroidShowAchievements()
// source: libswordigo_v1.4.12.so.c:495794-495803 (impl)
// address: 0x002f51d1
void Caver::AndroidShowAchievements(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"showAchievements",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


