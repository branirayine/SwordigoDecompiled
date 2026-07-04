// MusicPlayerJNI::LoadFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:496452-496474 (impl)
bool MusicPlayerJNI::LoadFile(string *param_1)

{
  _jobject *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  
  uVar3 = DAT_007e9cd8;
  p_Var2 = DAT_007e9cc8;
  p_Var1 = DAT_007e9cc0;
  if (DAT_007e9cc8 == (_jmethodID *)0x0) {
    bVar4 = false;
  }
  else {
    uVar6 = (**(code **)(*(long *)DAT_007e9cc0 + 0x538))(DAT_007e9cc0,*(undefined8 *)param_1);
    cVar5 = _JNIEnv::CallBooleanMethod(p_Var1,p_Var2,uVar3,uVar6);
    bVar4 = cVar5 != '\0';
  }
  return bVar4;
}


// MusicPlayerJNI::Play()
// source: libswordigo_v1.4.12.so.c:496524-496532 (impl)
void MusicPlayerJNI::Play(void)

{
  if (DAT_007e9cc8 != (_jmethodID *)0x0) {
    _JNIEnv::CallVoidMethod(DAT_007e9cc0,DAT_007e9cc8,DAT_007e9ce0);
    return;
  }
  return;
}


// MusicPlayerJNI::Pause()
// source: libswordigo_v1.4.12.so.c:496582-496590 (impl)
void MusicPlayerJNI::Pause(void)

{
  if (DAT_007e9cc8 != (_jmethodID *)0x0) {
    _JNIEnv::CallVoidMethod(DAT_007e9cc0,DAT_007e9cc8,DAT_007e9ce8);
    return;
  }
  return;
}


// MusicPlayerJNI::Stop()
// source: libswordigo_v1.4.12.so.c:496596-496612 (impl)
void MusicPlayerJNI::Stop(void)

{
  if (DAT_007e9cc8 != (_jmethodID *)0x0) {
    _JNIEnv::CallVoidMethod(DAT_007e9cc0,DAT_007e9cc8,DAT_007e9cf0);
    return;
  }
                    // try { // try from 0057d1f0 to 0067d227 has its CatchHandler @ 0057d1f0
                    // catch() { ... } // from try @ 0057d1f0 with catch @ 0057d1f0
                    // catch() { ... } // from try @ 0057d254 with catch @ 0057d1f0
  return;
}



// MusicPlayerJNI::SetLooping(bool)



// MusicPlayerJNI::SetLooping(bool)
// source: libswordigo_v1.4.12.so.c:496613-496621 (impl)
void MusicPlayerJNI::SetLooping(bool param_1)

{
  if (DAT_007e9cc8 != (_jmethodID *)0x0) {
    _JNIEnv::CallVoidMethod(DAT_007e9cc0,DAT_007e9cc8,DAT_007e9cf8,(ulong)param_1);
    return;
  }
  return;
}


// MusicPlayerJNI::SetVolume(float)
// source: libswordigo_v1.4.12.so.c:496627-496642 (impl)
void MusicPlayerJNI::SetVolume(float param_1)

{
                    // try { // try from 0057d228 to 0067d22f has its CatchHandler @ 0057d34c
  if (DAT_007e9cc8 != (_jmethodID *)0x0) {
                    // try { // try from 0057d238 to 0067d23f has its CatchHandler @ 0057d2ec
    _JNIEnv::CallVoidMethod(DAT_007e9cc0,DAT_007e9cc8,(double)param_1,DAT_007e9d00);
    return;
  }
  return;
}



// Caver::seed_fastrandom(int)



