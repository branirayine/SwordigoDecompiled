// CPVRTglesExt::LoadExtensions()
// source: libswordigo_v1.4.12.so.c:629341-629510 (impl)
void __thiscall CPVRTglesExt::LoadExtensions(CPVRTglesExt *this)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  memset(this,0,0x1c8);
  pcVar1 = (char *)glGetString(0x1f03);
  pcVar2 = strstr(pcVar1,"GL_OES_matrix_palette");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glCurrentPaletteMatrixOES");
    *(undefined8 *)this = uVar3;
    uVar3 = eglGetProcAddress("glLoadPaletteFromModelViewMatrixOES");
    *(undefined8 *)(this + 8) = uVar3;
    uVar3 = eglGetProcAddress("glMatrixIndexPointerOES");
    *(undefined8 *)(this + 0x10) = uVar3;
    uVar3 = eglGetProcAddress("glWeightPointerOES");
                    // try { // try from 0061c494 to 0071c5c7 has its CatchHandler @ 0061b220
    *(undefined8 *)(this + 0x18) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_OES_draw_texture");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glDrawTexiOES");
    *(undefined8 *)(this + 0xc0) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexivOES");
    *(undefined8 *)(this + 200) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexsOES");
    *(undefined8 *)(this + 0xd0) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexsvOES");
    *(undefined8 *)(this + 0xd8) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexxOES");
    *(undefined8 *)(this + 0xe0) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexxvOES");
    *(undefined8 *)(this + 0xe8) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexfOES");
    *(undefined8 *)(this + 0xf0) = uVar3;
    uVar3 = eglGetProcAddress("glDrawTexfvOES");
    *(undefined8 *)(this + 0xf8) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_OES_mapbuffer");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glMapBufferOES");
    *(undefined8 *)(this + 0x128) = uVar3;
    uVar3 = eglGetProcAddress("glUnmapBufferOES");
    *(undefined8 *)(this + 0x130) = uVar3;
    uVar3 = eglGetProcAddress("glGetBufferPointervOES");
    *(undefined8 *)(this + 0x138) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_OES_framebuffer_object");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glIsRenderbufferOES");
    *(undefined8 *)(this + 0x140) = uVar3;
    uVar3 = eglGetProcAddress("glBindRenderbufferOES");
    *(undefined8 *)(this + 0x148) = uVar3;
    uVar3 = eglGetProcAddress("glDeleteRenderbuffersOES");
    *(undefined8 *)(this + 0x150) = uVar3;
    uVar3 = eglGetProcAddress("glGenRenderbuffersOES");
    *(undefined8 *)(this + 0x158) = uVar3;
                    // catch() { ... } // from try @ 0061c004 with catch @ 0061c5c4
                    // catch() { ... } // from try @ 0061c19c with catch @ 0061c5c4
    uVar3 = eglGetProcAddress("glRenderbufferStorageOES");
    *(undefined8 *)(this + 0x160) = uVar3;
    uVar3 = eglGetProcAddress("glGetRenderbufferParameterivOES");
    *(undefined8 *)(this + 0x168) = uVar3;
    uVar3 = eglGetProcAddress("glIsFramebufferOES");
    *(undefined8 *)(this + 0x170) = uVar3;
    uVar3 = eglGetProcAddress("glBindFramebufferOES");
    *(undefined8 *)(this + 0x178) = uVar3;
    uVar3 = eglGetProcAddress("glDeleteFramebuffersOES");
    *(undefined8 *)(this + 0x180) = uVar3;
    uVar3 = eglGetProcAddress("glGenFramebuffersOES");
    *(undefined8 *)(this + 0x188) = uVar3;
    uVar3 = eglGetProcAddress("glCheckFramebufferStatusOES");
    *(undefined8 *)(this + 400) = uVar3;
    uVar3 = eglGetProcAddress("glFramebufferTexture2DOES");
    *(undefined8 *)(this + 0x198) = uVar3;
    uVar3 = eglGetProcAddress("glFramebufferRenderbufferOES");
    *(undefined8 *)(this + 0x1a0) = uVar3;
    uVar3 = eglGetProcAddress("glGetFramebufferAttachmentParameterivOES");
    *(undefined8 *)(this + 0x1a8) = uVar3;
    uVar3 = eglGetProcAddress("glGenerateMipmapOES");
    *(undefined8 *)(this + 0x1b0) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_OES_point_size_array");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glPointSizePointerOES");
    *(undefined8 *)(this + 0x1b8) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_IMG_user_clip_plane");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glClipPlanexIMG");
    *(undefined8 *)(this + 0x28) = uVar3;
    uVar3 = eglGetProcAddress("glClipPlanefIMG");
    *(undefined8 *)(this + 0x20) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_IMG_vertex_program");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glVertexAttribPointerARB");
    *(undefined8 *)(this + 0x30) = uVar3;
    uVar3 = eglGetProcAddress("glEnableVertexAttribArrayARB");
    *(undefined8 *)(this + 0x38) = uVar3;
    uVar3 = eglGetProcAddress("glDisableVertexAttribArrayARB");
    *(undefined8 *)(this + 0x40) = uVar3;
    uVar3 = eglGetProcAddress("glProgramStringARB");
    *(undefined8 *)(this + 0x48) = uVar3;
    uVar3 = eglGetProcAddress("glBindProgramARB");
    *(undefined8 *)(this + 0x50) = uVar3;
    uVar3 = eglGetProcAddress("glDeleteProgramsARB");
    *(undefined8 *)(this + 0x58) = uVar3;
    uVar3 = eglGetProcAddress("glIsProgramARB");
    *(undefined8 *)(this + 0x68) = uVar3;
    uVar3 = eglGetProcAddress("glGenProgramsARB");
    *(undefined8 *)(this + 0x60) = uVar3;
    uVar3 = eglGetProcAddress("glVertexAttrib4fvARB");
    *(undefined8 *)(this + 0x90) = uVar3;
    uVar3 = eglGetProcAddress("glVertexAttrib4xvIMG");
    *(undefined8 *)(this + 0x98) = uVar3;
    uVar3 = eglGetProcAddress("glProgramLocalParameter4xIMG");
    *(undefined8 *)(this + 0xa0) = uVar3;
    uVar3 = eglGetProcAddress("glProgramLocalParameter4xvIMG");
    *(undefined8 *)(this + 0xa8) = uVar3;
    uVar3 = eglGetProcAddress("glProgramEnvParameter4xIMG");
    *(undefined8 *)(this + 0xb0) = uVar3;
    uVar3 = eglGetProcAddress("glProgramEnvParameter4xvIMG");
    *(undefined8 *)(this + 0xb8) = uVar3;
    uVar3 = eglGetProcAddress("glProgramEnvParameter4fARB");
    *(undefined8 *)(this + 0x70) = uVar3;
                    // catch() { ... } // from try @ 0061c890 with catch @ 0061c7d4
                    // catch() { ... } // from try @ 0061c958 with catch @ 0061c7d4
    uVar3 = eglGetProcAddress("glProgramEnvParameter4fvARB");
    *(undefined8 *)(this + 0x78) = uVar3;
    uVar3 = eglGetProcAddress("glProgramLocalParameter4fARB");
    *(undefined8 *)(this + 0x80) = uVar3;
    uVar3 = eglGetProcAddress("glProgramLocalParameter4fvARB");
                    // try { // try from 0061c7fc to 0071c7ff has its CatchHandler @ 0061c8bc
    *(undefined8 *)(this + 0x88) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_IMG_texture_stream");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glGetTexStreamDeviceAttribivIMG");
                    // try { // try from 0061c820 to 0071c847 has its CatchHandler @ 0061c8ac
    *(undefined8 *)(this + 0x100) = uVar3;
    uVar3 = eglGetProcAddress("glTexBindStreamIMG");
    *(undefined8 *)(this + 0x108) = uVar3;
    uVar3 = eglGetProcAddress("glGetTexStreamDeviceNameIMG");
    *(undefined8 *)(this + 0x110) = uVar3;
  }
  pcVar2 = strstr(pcVar1,"GL_EXT_multi_draw_arrays");
  if (pcVar2 != (char *)0x0) {
    uVar3 = eglGetProcAddress("glMultiDrawElementsEXT");
    *(undefined8 *)(this + 0x118) = uVar3;
                    // try { // try from 0061c868 to 0071c88f has its CatchHandler @ 0061c8a4
    uVar3 = eglGetProcAddress("glMultiDrawArraysEXT");
    *(undefined8 *)(this + 0x120) = uVar3;
  }
  pcVar1 = strstr(pcVar1,"GL_OES_query_matrix");
  if (pcVar1 != (char *)0x0) {
                    // try { // try from 0061c890 to 0071c8df has its CatchHandler @ 0061c7d4
    uVar3 = eglGetProcAddress("glQueryMatrixxOES");
    *(undefined8 *)(this + 0x1c0) = uVar3;
  }
                    // catch() { ... } // from try @ 0061c868 with catch @ 0061c8a4
  return;
}



// CPVRTglesExt::IsGLExtensionSupported(char const*)



// CPVRTglesExt::IsGLExtensionSupported(char const*)
// source: libswordigo_v1.4.12.so.c:629511-629791 (impl)
bool CPVRTglesExt::IsGLExtensionSupported(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  byte *__haystack;
  byte *pbVar4;
  size_t sVar5;
  
                    // catch() { ... } // from try @ 0061c820 with catch @ 0061c8ac
                    // catch() { ... } // from try @ 0061c7fc with catch @ 0061c8bc
  pcVar3 = strchr(param_1,0x20);
                    // try { // try from 0061c8e0 to 0071c957 has its CatchHandler @ 0061c960
  if ((pcVar3 == (char *)0x0) && (*param_1 != '\0')) {
    __haystack = (byte *)glGetString(0x1f03);
    if (__haystack == (byte *)0x0) {
                    // try { // try from 0061c958 to 0071c963 has its CatchHandler @ 0061c7d4
                    // catch() { ... } // from try @ 0061c8e0 with catch @ 0061c960
      iVar2 = strcmp(param_1,"GL_IMG_texture_compression_pvrtc");
                    // catch() { ... } // from try @ 0061c978 with catch @ 0061c964
      bVar1 = iVar2 != 0;
    }
    else {
      pbVar4 = (byte *)strstr((char *)__haystack,param_1);
      bVar1 = false;
      if (pbVar4 != (byte *)0x0) {
        sVar5 = strlen(param_1);
        do {
          bVar1 = pbVar4 == __haystack;
          __haystack = pbVar4 + sVar5;
          if (((bVar1) || (pbVar4[-1] == 0x20)) && ((*__haystack | 0x20) == 0x20)) {
            return true;
          }
          pbVar4 = (byte *)strstr((char *)__haystack,param_1);
        } while (pbVar4 != (byte *)0x0);
        bVar1 = false;
      }
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// std::bad_cast::what() const

char * std::bad_cast::what(void)

{
                    // try { // try from 0061c978 to 0071c99b has its CatchHandler @ 0061c964
  return "std::bad_cast";
}



// std::bad_cast::~bad_cast()

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
                    // catch() { ... } // from try @ 0061c974 with catch @ 0061c988
  *(undefined ***)this = &PTR__bad_cast_007d8e80;
  exception::~exception((exception *)this);
  return;
}



// std::bad_cast::~bad_cast()

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const

bool __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void **param_2)

{
  bool bVar1;
  void *local_18;
  uint local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0x10;
  local_8 = 0;
  (**(code **)(*(long *)this + 0x30))(this,param_1,*param_2,&local_18);
  bVar1 = (local_10 & 6) == 6;
  if (bVar1) {
    *param_2 = local_18;
  }
  return bVar1;
}



// __cxxabiv1::__class_type_info::__do_find_public_src(long, void const*,
// __cxxabiv1::__class_type_info const*, void const*) const

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_find_public_src
          (__class_type_info *this,long param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 6;
  if (param_4 != param_2) {
    uVar1 = 1;
  }
  return uVar1;
}



// __cxxabiv1::__class_type_info::~__class_type_info()

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_007d8ed0;
  FUN_0061e970();
  return;
}



// __cxxabiv1::__class_type_info::~__class_type_info()

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
                    // try { // try from 0061ca50 to 0071caa7 has its CatchHandler @ 0061ca50
                    // catch() { ... } // from try @ 0061ca50 with catch @ 0061ca50
                    // catch() { ... } // from try @ 0061cbb0 with catch @ 0061ca50
                    // catch() { ... } // from try @ 0061ccf0 with catch @ 0061ca50
  ~__class_type_info(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
// __cxxabiv1::__class_type_info::__upcast_result&) const

undefined8 __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void *param_2,__upcast_result *param_3
          )

{
  int iVar1;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if (__s1 != *(char **)(param_1 + 8)) {
    if (*__s1 != '*') {
      iVar1 = strcmp(__s1,*(char **)(param_1 + 8));
      if (iVar1 == 0) goto LAB_0061cab0;
    }
                    // try { // try from 0061caa8 to 0071cab3 has its CatchHandler @ 0061cc54
    return 0;
  }
LAB_0061cab0:
                    // try { // try from 0061cab4 to 0071cabb has its CatchHandler @ 0061cc3c
  *(void **)param_3 = param_2;
  *(undefined8 *)(param_3 + 0x10) = 0x10;
                    // try { // try from 0061cabc to 0071cb33 has its CatchHandler @ 0061cc54
  *(undefined4 *)(param_3 + 8) = 6;
  return 1;
}



// __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const

undefined1 __thiscall
__cxxabiv1::__class_type_info::__do_catch
          (__class_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if (__s1 == *(char **)(param_1 + 8)) {
    return 1;
  }
  if ((*__s1 != '*') && (iVar2 = strcmp(__s1,*(char **)(param_1 + 8)), iVar2 == 0)) {
    return 1;
  }
  if (3 < param_3) {
    return 0;
  }
  uVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1,this,param_2);
                    // try { // try from 0061cb5c to 0071cb67 has its CatchHandler @ 0061cbec
  return uVar1;
}



// __cxxabiv1::__class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
// __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
// const*, __cxxabiv1::__class_type_info::__dyncast_result&) const

undefined8 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined8 param_2,undefined4 param_3,long param_4,long param_5,
          long param_6,long param_7,long *param_8)

{
  int iVar1;
  char *__s2;
  char *__s1;
  
                    // try { // try from 0061cb88 to 0071cbaf has its CatchHandler @ 0061cbdc
  __s1 = *(char **)(this + 8);
  if (param_5 == param_7) {
                    // catch() { ... } // from try @ 0061cb5c with catch @ 0061cbec
    if (__s1 == *(char **)(param_6 + 8)) {
LAB_0061cc5c:
      *(undefined4 *)((long)param_8 + 0xc) = param_3;
      return 0;
    }
    if (*__s1 == '*') {
      if (__s1 != *(char **)(param_4 + 8)) {
        return 0;
      }
      goto LAB_0061cc3c;
    }
                    // try { // try from 0061cc10 to 0071ccef has its CatchHandler @ 0061ccf8
    iVar1 = strcmp(__s1,*(char **)(param_6 + 8));
    if (iVar1 == 0) goto LAB_0061cc5c;
    __s2 = *(char **)(param_4 + 8);
    if (__s1 == __s2) goto LAB_0061cc3c;
  }
  else {
    __s2 = *(char **)(param_4 + 8);
    if (__s1 == __s2) goto LAB_0061cc3c;
                    // try { // try from 0061cbb0 to 0071cc0f has its CatchHandler @ 0061ca50
    if (*__s1 == '*') {
      return 0;
    }
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
                    // catch() { ... } // from try @ 0061cb88 with catch @ 0061cbdc
    return 0;
  }
LAB_0061cc3c:
                    // catch() { ... } // from try @ 0061cab4 with catch @ 0061cc3c
  *param_8 = param_5;
  *(undefined4 *)(param_8 + 1) = param_3;
  *(undefined4 *)(param_8 + 2) = 1;
                    // catch() { ... } // from try @ 0061caa8 with catch @ 0061cc54
                    // catch() { ... } // from try @ 0061cabc with catch @ 0061cc54
  return 0;
}



// operator delete(void*)



