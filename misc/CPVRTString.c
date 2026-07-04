// CPVRTString::CPVRTString(char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:620066-620099 (impl)
void __thiscall CPVRTString::CPVRTString(CPVRTString *this,char *param_1,ulong param_2)

{
  void *pvVar1;
  size_t __n;
  
                    // catch() { ... } // from try @ 006139a8 with catch @ 00614060
  *(undefined ***)this = &PTR__CPVRTString_007d8e38;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (param_2 == 0xffffffffffffffff) {
    __n = strlen(param_1);
    pvVar1 = malloc(__n + 1);
    *(size_t *)(this + 0x10) = __n;
    *(size_t *)(this + 0x18) = __n + 1;
    memcpy(pvVar1,param_1,__n);
    *(undefined1 *)((long)pvVar1 + __n) = 0;
    if (pvVar1 != (void *)0x0) {
      *(void **)(this + 8) = pvVar1;
    }
  }
  else {
    pvVar1 = malloc(param_2 + 1);
    *(ulong *)(this + 0x10) = param_2;
    *(ulong *)(this + 0x18) = param_2 + 1;
    memcpy(pvVar1,param_1,param_2);
    *(undefined1 *)((long)pvVar1 + param_2) = 0;
    if (pvVar1 != (void *)0x0) {
                    // catch() { ... } // from try @ 0061399c with catch @ 006140bc
      *(void **)(this + 8) = pvVar1;
    }
  }
  return;
}


// CPVRTString::assign(char const*)
// source: libswordigo_v1.4.12.so.c:620105-620129 (impl)
CPVRTString * __thiscall CPVRTString::assign(CPVRTString *this,char *param_1)

{
  size_t __n;
  void *__dest;
  
                    // catch() { ... } // from try @ 00613990 with catch @ 00614118
  __n = strlen(param_1);
  if (__n < *(ulong *)(this + 0x18)) {
    __dest = *(void **)(this + 8);
  }
  else {
    __dest = malloc(__n + 1);
    *(size_t *)(this + 0x18) = __n + 1;
  }
  *(size_t *)(this + 0x10) = __n;
  memmove(__dest,param_1,__n);
                    // catch() { ... } // from try @ 00613930 with catch @ 00614174
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}


// CPVRTString::assign(char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:620135-620162 (impl)
CPVRTString * __thiscall CPVRTString::assign(CPVRTString *this,char *param_1,ulong param_2)

{
  void *__dest;
  
                    // catch() { ... } // from try @ 00613924 with catch @ 006141cc
  if (param_2 < *(ulong *)(this + 0x18)) {
                    // catch() { ... } // from try @ 00613910 with catch @ 006141d4
    __dest = *(void **)(this + 8);
  }
  else {
                    // catch() { ... } // from try @ 00613908 with catch @ 006141dc
                    // catch() { ... } // from try @ 006138d4 with catch @ 006141e0
                    // catch() { ... } // from try @ 00613720 with catch @ 006141e4
    __dest = malloc(param_2 + 1);
                    // catch() { ... } // from try @ 00613624 with catch @ 006141e8
                    // catch() { ... } // from try @ 006134f0 with catch @ 006141ec
    *(ulong *)(this + 0x18) = param_2 + 1;
  }
  *(ulong *)(this + 0x10) = param_2;
  memmove(__dest,param_1,param_2);
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}


// CPVRTString::CPVRTString(CPVRTString const&, unsigned long, unsigned long)
// source: libswordigo_v1.4.12.so.c:620168-620194 (impl)
void __thiscall
CPVRTString::CPVRTString(CPVRTString *this,CPVRTString *param_1,ulong param_2,ulong param_3)

{
  size_t __n;
  long lVar1;
  void *__dest;
  
                    // catch() { ... } // from try @ 006134dc with catch @ 00614248
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__CPVRTString_007d8e38;
  *(undefined8 *)(this + 8) = 0;
  lVar1 = *(long *)(param_1 + 8);
  __n = *(long *)(param_1 + 0x10) - param_2;
  if (param_3 != 0xffffffffffffffff) {
    __n = param_3;
  }
  __dest = malloc(__n + 1);
  *(size_t *)(this + 0x10) = __n;
  *(size_t *)(this + 0x18) = __n + 1;
  memmove(__dest,(void *)(lVar1 + param_2),__n);
  *(undefined1 *)((long)__dest + __n) = 0;
  if (__dest != (void *)0x0) {
    *(void **)(this + 8) = __dest;
  }
  return;
}


// CPVRTString::assign(CPVRTString const&, unsigned long, unsigned long)
// source: libswordigo_v1.4.12.so.c:620200-620233 (impl)
CPVRTString * __thiscall
CPVRTString::assign(CPVRTString *this,CPVRTString *param_1,ulong param_2,ulong param_3)

{
  ulong __n;
  long lVar1;
  void *__dest;
  
                    // catch() { ... } // from try @ 006134d4 with catch @ 006142b8
                    // catch() { ... } // from try @ 006134a0 with catch @ 006142bc
  lVar1 = *(long *)(param_1 + 8);
  __n = *(long *)(param_1 + 0x10) - param_2;
  if (param_3 != 0xffffffffffffffff) {
    __n = param_3;
  }
  if (__n < *(ulong *)(this + 0x18)) {
    __dest = *(void **)(this + 8);
                    // catch() { ... } // from try @ 0061348c with catch @ 006142f4
  }
  else {
                    // catch() { ... } // from try @ 00613430 with catch @ 006142f8
    __dest = malloc(__n + 1);
    *(ulong *)(this + 0x18) = __n + 1;
  }
  *(ulong *)(this + 0x10) = __n;
  memmove(__dest,(void *)(lVar1 + param_2),__n);
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
                    // catch() { ... } // from try @ 006133ec with catch @ 00614348
  return this;
}


// CPVRTString::CPVRTString(unsigned long, char)
// source: libswordigo_v1.4.12.so.c:620239-620254 (impl)
void __thiscall CPVRTString::CPVRTString(CPVRTString *this,ulong param_1,char param_2)

{
  void *__s;
  
                    // catch() { ... } // from try @ 006133d8 with catch @ 00614380
                    // catch() { ... } // from try @ 00613380 with catch @ 00614384
  *(undefined ***)this = &PTR__CPVRTString_007d8e38;
  __s = malloc(param_1 + 1);
  *(ulong *)(this + 0x10) = param_1;
  *(ulong *)(this + 0x18) = param_1 + 1;
  *(void **)(this + 8) = __s;
  memset(__s,(uint)(byte)param_2,param_1);
  *(undefined1 *)((long)__s + param_1) = 0;
  return;
}


// CPVRTString::assign(unsigned long, char)
// source: libswordigo_v1.4.12.so.c:620260-620277 (impl)
CPVRTString * __thiscall CPVRTString::assign(CPVRTString *this,ulong param_1,char param_2)

{
  void *__ptr;
  
                    // catch() { ... } // from try @ 0061332c with catch @ 006143d4
  __ptr = *(void **)(this + 8);
  if (*(ulong *)(this + 0x18) <= param_1) {
    free(__ptr);
    __ptr = malloc(param_1 + 1);
    *(void **)(this + 8) = __ptr;
    *(ulong *)(this + 0x18) = param_1 + 1;
  }
  *(ulong *)(this + 0x10) = param_1;
  memset(__ptr,(uint)(byte)param_2,param_1);
  *(undefined1 *)(*(long *)(this + 8) + *(long *)(this + 0x10)) = 0;
  return this;
}


// CPVRTString::CPVRTString(char)
// source: libswordigo_v1.4.12.so.c:620283-620302 (impl)
void __thiscall CPVRTString::CPVRTString(CPVRTString *this,char param_1)

{
  char *pcVar1;
  
                    // catch() { ... } // from try @ 00613318 with catch @ 00614440
                    // catch() { ... } // from try @ 006134c4 with catch @ 00614444
                    // catch() { ... } // from try @ 00613a6c with catch @ 00614444
                    // catch() { ... } // from try @ 00613484 with catch @ 00614454
                    // catch() { ... } // from try @ 00613a90 with catch @ 00614454
  *(undefined ***)this = &PTR__CPVRTString_007d8e38;
                    // catch() { ... } // from try @ 0061395c with catch @ 00614458
  pcVar1 = malloc(2);
  *(char **)(this + 8) = pcVar1;
  *(undefined8 *)(this + 0x18) = 2;
  *(undefined8 *)(this + 0x10) = 1;
  *pcVar1 = param_1;
  pcVar1[1] = '\0';
  return;
}


// CPVRTString::CPVRTString()
// source: libswordigo_v1.4.12.so.c:620308-620319 (impl)
void __thiscall CPVRTString::CPVRTString(CPVRTString *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__CPVRTString_007d8e38;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined8 *)(this + 0x10) = 0;
  pvVar1 = calloc(1,1);
  *(void **)(this + 8) = pvVar1;
  return;
}


// CPVRTString::append(char const*)
// source: libswordigo_v1.4.12.so.c:620350-620380 (impl)
CPVRTString * __thiscall CPVRTString::append(CPVRTString *this,char *param_1)

{
  ulong __size;
  size_t __n;
  size_t __n_00;
  void *__dest;
  long lVar1;
  void *__src;
  
  __n_00 = strlen(param_1);
  __n = *(size_t *)(this + 0x10);
  __src = *(void **)(this + 8);
  __size = __n + __n_00 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n + __n_00) = 0;
  }
  memmove((void *)((long)__dest + __n),param_1,__n_00);
  lVar1 = *(long *)(this + 0x10);
  *(size_t *)(this + 0x10) = lVar1 + __n_00;
  *(undefined1 *)((long)__dest + lVar1 + __n_00) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}


// CPVRTString::append(char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:620386-620428 (impl)
CPVRTString * __thiscall CPVRTString::append(CPVRTString *this,char *param_1,ulong param_2)

{
  ulong __size;
  size_t __n;
  void *__dest;
  long lVar1;
  void *__src;
  
                    // catch() { ... } // from try @ 00613814 with catch @ 006145d8
                    // catch() { ... } // from try @ 006138a0 with catch @ 006145d8
                    // catch() { ... } // from try @ 00613550 with catch @ 006145e8
                    // catch() { ... } // from try @ 00613630 with catch @ 006145e8
                    // catch() { ... } // from try @ 0061372c with catch @ 006145e8
  __n = *(size_t *)(this + 0x10);
  __src = *(void **)(this + 8);
  __size = __n + param_2 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n + param_2) = 0;
  }
                    // try { // try from 00614634 to 007147fb has its CatchHandler @ 00612d28
                    // catch() { ... } // from try @ 00612fc8 with catch @ 00614638
                    // catch() { ... } // from try @ 00612f48 with catch @ 0061463c
  memmove((void *)((long)__dest + __n),param_1,param_2);
  lVar1 = *(long *)(this + 0x10);
  *(ulong *)(this + 0x10) = lVar1 + param_2;
  *(undefined1 *)((long)__dest + lVar1 + param_2) = 0;
                    // catch() { ... } // from try @ 00612f0c with catch @ 00614654
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::append(CPVRTString const&)



// CPVRTString::append(CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:620429-620463 (impl)
CPVRTString * __thiscall CPVRTString::append(CPVRTString *this,CPVRTString *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  size_t __n_00;
  void *__dest;
  long lVar1;
  void *__src_00;
  
  __src = *(void **)(param_1 + 8);
  __n_00 = *(size_t *)(param_1 + 0x10);
  __n = *(size_t *)(this + 0x10);
  __src_00 = *(void **)(this + 8);
  __size = __n + __n_00 + 1;
  __dest = __src_00;
  if (*(ulong *)(this + 0x18) < __size) {
                    // catch() { ... } // from try @ 00612ef8 with catch @ 006146c0
    __dest = malloc(__size);
                    // catch() { ... } // from try @ 00612ecc with catch @ 006146c4
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src_00,__n);
    *(undefined1 *)((long)__dest + __n + __n_00) = 0;
  }
  memmove((void *)((long)__dest + __n),__src,__n_00);
  lVar1 = *(long *)(this + 0x10);
  *(size_t *)(this + 0x10) = lVar1 + __n_00;
  *(undefined1 *)((long)__dest + lVar1 + __n_00) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}


// CPVRTString::append(CPVRTString const&, unsigned long, unsigned long)
// source: libswordigo_v1.4.12.so.c:620469-620513 (impl)
CPVRTString * __thiscall
CPVRTString::append(CPVRTString *this,CPVRTString *param_1,ulong param_2,ulong param_3)

{
  ulong __size;
  void *__src;
  size_t __n;
  void *__dest;
  long lVar1;
  
                    // catch() { ... } // from try @ 00612eb8 with catch @ 00614730
                    // catch() { ... } // from try @ 00612ea8 with catch @ 00614734
                    // catch() { ... } // from try @ 00612da0 with catch @ 00614738
  __src = *(void **)(this + 8);
  __n = *(size_t *)(this + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  __size = __n + param_3 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n + param_3) = 0;
  }
  memmove((void *)((long)__dest + __n),(void *)(lVar1 + param_2),param_3);
  lVar1 = *(long *)(this + 0x10);
                    // catch() { ... } // from try @ 00612d8c with catch @ 006147a8
                    // catch() { ... } // from try @ 00612ef0 with catch @ 006147ac
                    // catch() { ... } // from try @ 00613ab4 with catch @ 006147ac
  *(ulong *)(this + 0x10) = lVar1 + param_3;
  *(undefined1 *)((long)__dest + lVar1 + param_3) = 0;
                    // catch() { ... } // from try @ 00612eb0 with catch @ 006147bc
                    // catch() { ... } // from try @ 00613ad8 with catch @ 006147bc
  if (__dest != *(void **)(this + 8)) {
                    // catch() { ... } // from try @ 00612dd0 with catch @ 006147c0
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
                    // catch() { ... } // from try @ 00612f3c with catch @ 006147d0
                    // catch() { ... } // from try @ 00612f54 with catch @ 006147d0
                    // catch() { ... } // from try @ 00612fd4 with catch @ 006147d0
                    // catch() { ... } // from try @ 006132f8 with catch @ 006147d4
                    // catch() { ... } // from try @ 0061311c with catch @ 006147d8
  return this;
}


// CPVRTString::append(unsigned long, char)
// source: libswordigo_v1.4.12.so.c:620519-620561 (impl)
CPVRTString * __thiscall CPVRTString::append(CPVRTString *this,ulong param_1,char param_2)

{
  ulong __size;
  long lVar1;
  void *__dest;
  undefined1 *__s;
  void *__src;
  
                    // try { // try from 006147fc to 007148db has its CatchHandler @ 006148e4
  lVar1 = *(long *)(this + 0x10);
  __src = *(void **)(this + 8);
  __size = param_1 + lVar1 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
                    // catch() { ... } // from try @ 006132cc with catch @ 00614828
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,lVar1 + 1);
  }
  __s = (undefined1 *)((long)__dest + lVar1);
  if (param_1 != 0) {
    memset(__s,(uint)(byte)param_2,param_1);
    __s = (undefined1 *)((long)__dest + lVar1 + param_1);
  }
  *__s = 0;
                    // catch() { ... } // from try @ 0061327c with catch @ 00614864
                    // catch() { ... } // from try @ 006130c8 with catch @ 00614868
                    // catch() { ... } // from try @ 0061316c with catch @ 00614868
                    // catch() { ... } // from try @ 0061309c with catch @ 0061486c
                    // catch() { ... } // from try @ 00613194 with catch @ 0061486c
  *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + param_1;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::assign(CPVRTString const&)



// CPVRTString::assign(CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:620562-620616 (impl)
CPVRTString * __thiscall CPVRTString::assign(CPVRTString *this,CPVRTString *param_1)

{
  void *__src;
  ulong __n;
  void *__dest;
  
  __src = *(void **)(param_1 + 8);
  __n = *(ulong *)(param_1 + 0x10);
  if (__n < *(ulong *)(this + 0x18)) {
    __dest = *(void **)(this + 8);
  }
  else {
    __dest = malloc(__n + 1);
    *(ulong *)(this + 0x18) = __n + 1;
  }
                    // try { // try from 006148dc to 007148e7 has its CatchHandler @ 00612d28
                    // catch() { ... } // from try @ 00613f98 with catch @ 006148e4
                    // catch() { ... } // from try @ 006147fc with catch @ 006148e4
                    // catch() { ... } // from try @ 006149a8 with catch @ 006148e8
  *(ulong *)(this + 0x10) = __n;
  memmove(__dest,__src,__n);
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
                    // try { // try from 00614920 to 00714927 has its CatchHandler @ 006149dc
  return this;
}



// CPVRTString::c_str() const

undefined8 __thiscall CPVRTString::c_str(CPVRTString *this)

{
  return *(undefined8 *)(this + 8);
}



// CPVRTString::capacity() const

undefined8 __thiscall CPVRTString::capacity(CPVRTString *this)

{
  return *(undefined8 *)(this + 0x18);
}



// CPVRTString::clear()



// CPVRTString::clear()
// source: libswordigo_v1.4.12.so.c:620617-620992 (impl)
void __thiscall CPVRTString::clear(CPVRTString *this)

{
  void *pvVar1;
  
  free(*(void **)(this + 8));
  pvVar1 = calloc(1,1);
                    // try { // try from 0061495c to 0071495f has its CatchHandler @ 006149e0
  *(void **)(this + 8) = pvVar1;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



// CPVRTString::compare(CPVRTString const&) const

int __thiscall CPVRTString::compare(CPVRTString *this,CPVRTString *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
  return iVar1;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&) const

uint __thiscall CPVRTString::operator<(CPVRTString *this,CPVRTString *param_1)

{
  uint uVar1;
  
                    // try { // try from 0061498c to 0071498f has its CatchHandler @ 006149e4
  uVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
                    // try { // try from 0061499c to 007149a7 has its CatchHandler @ 006149dc
  return uVar1 >> 0x1f;
}



// CPVRTString::compare(unsigned long, unsigned long, CPVRTString const&) const

uint __thiscall
CPVRTString::compare(CPVRTString *this,ulong param_1,ulong param_2,CPVRTString *param_3)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
                    // try { // try from 006149a8 to 007149fb has its CatchHandler @ 006148e8
  uVar5 = *(long *)(this + 0x10) - param_1;
  uVar4 = *(ulong *)(param_3 + 0x10);
  if (param_2 <= *(ulong *)(param_3 + 0x10)) {
    uVar4 = param_2;
  }
  uVar1 = uVar5;
  if (uVar4 <= uVar5) {
    uVar1 = uVar4;
  }
  if (param_2 <= uVar5) {
    uVar5 = param_2;
  }
  uVar3 = (uint)(uVar4 < uVar5);
  if (uVar5 < uVar4) {
    uVar3 = 0xffffffff;
  }
  if (uVar1 != 0) {
                    // catch() { ... } // from try @ 00614920 with catch @ 006149dc
                    // catch() { ... } // from try @ 0061499c with catch @ 006149dc
                    // catch() { ... } // from try @ 0061495c with catch @ 006149e0
    uVar4 = 0;
                    // catch() { ... } // from try @ 0061498c with catch @ 006149e4
    do {
      cVar2 = *(char *)(*(long *)(this + 8) + param_1 + uVar4);
      if (cVar2 < *(char *)(*(long *)(param_3 + 8) + uVar4)) {
        return 0xffffffff;
      }
      if (*(char *)(*(long *)(param_3 + 8) + uVar4) < cVar2) {
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return uVar3;
}



// CPVRTString::compare(unsigned long, unsigned long, CPVRTString const&, unsigned long, unsigned
// long) const

uint __thiscall
CPVRTString::compare
          (CPVRTString *this,ulong param_1,ulong param_2,CPVRTString *param_3,ulong param_4,
          ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = *(ulong *)(param_3 + 0x10);
  uVar2 = param_2;
  if (param_5 <= param_2) {
    uVar2 = param_5;
  }
  uVar6 = *(long *)(this + 0x10) - param_1;
  uVar1 = uVar5;
  if (uVar2 <= uVar5) {
    uVar1 = uVar2;
  }
  uVar2 = uVar6;
  if (uVar1 <= uVar6) {
    uVar2 = uVar1;
  }
  if (param_2 <= uVar6) {
    uVar6 = param_2;
  }
  if (param_5 <= uVar5) {
    uVar5 = param_5;
  }
  uVar4 = (uint)(uVar5 < uVar6);
  if (uVar6 < uVar5) {
    uVar4 = 0xffffffff;
  }
  if (uVar2 != 0) {
    uVar5 = 0;
    do {
      cVar3 = *(char *)(*(long *)(this + 8) + param_1 + uVar5);
      if (cVar3 < *(char *)(*(long *)(param_3 + 8) + uVar5)) {
        return 0xffffffff;
      }
      if (*(char *)(*(long *)(param_3 + 8) + uVar5) < cVar3) {
        return 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  return uVar4;
}



// CPVRTString::compare(char const*) const

int __thiscall CPVRTString::compare(CPVRTString *this,char *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(*(char **)(this + 8),param_1);
  return iVar1;
}



// CPVRTString::compare(unsigned long, unsigned long, char const*) const

uint __thiscall CPVRTString::compare(CPVRTString *this,ulong param_1,ulong param_2,char *param_3)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar5 = *(long *)(this + 0x10) - param_1;
  uVar3 = strlen(param_3);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00614b7c with catch @ 00614ae4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00614bfc with catch @ 00614ae4
  if (param_2 <= uVar3) {
    uVar3 = param_2;
  }
  uVar1 = uVar5;
  if (uVar3 <= uVar5) {
    uVar1 = uVar3;
  }
  if (param_2 <= uVar5) {
    uVar5 = param_2;
  }
  uVar4 = (uint)(uVar3 < uVar5);
  if (uVar5 < uVar3) {
    uVar4 = 0xffffffff;
  }
  if (uVar1 != 0) {
    uVar3 = 0;
    do {
      cVar2 = *(char *)(*(long *)(this + 8) + param_1 + uVar3);
      if (cVar2 < param_3[uVar3]) {
                    // try { // try from 00614b3c to 00714b47 has its CatchHandler @ 00614bd8
        return 0xffffffff;
      }
      if (param_3[uVar3] < cVar2) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return uVar4;
}



// CPVRTString::compare(unsigned long, unsigned long, char const*, unsigned long) const

uint __thiscall
CPVRTString::compare(CPVRTString *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
                    // try { // try from 00614b70 to 00714b7b has its CatchHandler @ 00614bd4
                    // try { // try from 00614b7c to 00714bf3 has its CatchHandler @ 00614ae4
  uVar6 = *(long *)(this + 0x10) - param_1;
  uVar4 = strlen(param_3);
  uVar2 = param_2;
  if (param_4 <= param_2) {
    uVar2 = param_4;
  }
  uVar1 = uVar4;
  if (uVar2 <= uVar4) {
    uVar1 = uVar2;
  }
  uVar2 = uVar6;
  if (uVar1 <= uVar6) {
    uVar2 = uVar1;
  }
  if (param_2 <= uVar6) {
    uVar6 = param_2;
  }
  if (param_4 <= uVar4) {
    uVar4 = param_4;
  }
  uVar5 = (uint)(uVar4 < uVar6);
  if (uVar6 < uVar4) {
    uVar5 = 0xffffffff;
  }
  if (uVar2 != 0) {
    uVar6 = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00614b70 with catch @ 00614bd4
    do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00614b3c with catch @ 00614bd8
      cVar3 = *(char *)(*(long *)(this + 8) + param_1 + uVar6);
      if (cVar3 < param_3[uVar6]) {
                    // try { // try from 00614bfc to 00714c07 has its CatchHandler @ 00614ae4
                    // catch() { ... } // from try @ 00614e00 with catch @ 00614c08
                    // catch() { ... } // from try @ 00615020 with catch @ 00614c08
        return 0xffffffff;
      }
      if (param_3[uVar6] < cVar3) {
        return 1;
      }
      uVar6 = uVar6 + 1;
                    // try { // try from 00614bf4 to 00714bfb has its CatchHandler @ 00614c04
    } while (uVar6 < uVar2);
  }
  return uVar5;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&) const

bool __thiscall CPVRTString::operator==(CPVRTString *this,CPVRTString *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
  return iVar1 == 0;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*) const

bool __thiscall CPVRTString::operator==(CPVRTString *this,char *param_1)

{
  int iVar1;
  
                    // try { // try from 00614c4c to 00714c4f has its CatchHandler @ 00614e14
  iVar1 = strcmp(*(char **)(this + 8),param_1);
  return iVar1 == 0;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&) const

bool __thiscall CPVRTString::operator!=(CPVRTString *this,CPVRTString *param_1)

{
  int iVar1;
  
                    // try { // try from 00614c70 to 00714c97 has its CatchHandler @ 00614eac
  iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
  return iVar1 != 0;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*) const

bool __thiscall CPVRTString::operator!=(CPVRTString *this,char *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(*(char **)(this + 8),param_1);
  return iVar1 != 0;
}



// CPVRTString::copy(char*, unsigned long, unsigned long) const

ulong __thiscall CPVRTString::copy(CPVRTString *this,char *param_1,ulong param_2,ulong param_3)

{
  size_t __n;
  ulong uVar1;
  
                    // try { // try from 00614cb8 to 00714cdf has its CatchHandler @ 00614e9c
  __n = param_2;
  if (*(long *)(this + 0x10) - param_3 <= param_2) {
    __n = *(long *)(this + 0x10) - param_3;
  }
  memcpy(param_1,(void *)(*(long *)(this + 8) + param_3),__n);
  uVar1 = 0;
  if (param_1 != (char *)0x0) {
    uVar1 = param_2;
  }
  return uVar1;
}



// CPVRTString::data() const

undefined8 __thiscall CPVRTString::data(CPVRTString *this)

{
  return *(undefined8 *)(this + 8);
}



// CPVRTString::empty() const

bool __thiscall CPVRTString::empty(CPVRTString *this)

{
  return *(long *)(this + 0x10) == 0;
}



// CPVRTString::erase(unsigned long, unsigned long)



// CPVRTString::erase(unsigned long, unsigned long)
// source: libswordigo_v1.4.12.so.c:620993-621051 (impl)
CPVRTString * __thiscall CPVRTString::erase(CPVRTString *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  void *__dest;
  undefined1 *__s;
  void *__src;
  size_t __n;
  ulong uVar2;
  
                    // try { // try from 00614d00 to 00714d27 has its CatchHandler @ 00614e8c
  if (param_2 == 0xffffffffffffffff) {
    uVar2 = *(ulong *)(this + 0x10);
  }
  else {
    uVar2 = *(ulong *)(this + 0x10);
    uVar1 = param_2 + param_1;
    if (uVar1 < uVar2) {
                    // try { // try from 00614d48 to 00714d6f has its CatchHandler @ 00614e7c
      memmove((void *)(*(long *)(this + 8) + param_1),(void *)(*(long *)(this + 8) + uVar1),
              (1 - uVar1) + uVar2);
      return this;
    }
  }
  if (uVar2 < param_1) {
    __src = *(void **)(this + 8);
    uVar1 = param_1 + 1;
    __n = param_1 - uVar2;
    __dest = __src;
    if (*(ulong *)(this + 0x18) < uVar1) {
      __dest = malloc(uVar1);
                    // try { // try from 00614d90 to 00714db7 has its CatchHandler @ 00614e6c
      *(ulong *)(this + 0x18) = uVar1;
      memmove(__dest,__src,uVar2 + 1);
    }
    __s = (undefined1 *)((long)__dest + uVar2);
    if (__n != 0) {
      memset(__s,0,__n);
      __s = (undefined1 *)((long)__dest + param_1);
    }
    *__s = 0;
    *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
    if (__dest != *(void **)(this + 8)) {
      free(*(void **)(this + 8));
      *(void **)(this + 8) = __dest;
    }
  }
  else {
                    // try { // try from 00614dd8 to 00714dff has its CatchHandler @ 00614e64
    *(ulong *)(this + 0x10) = param_1;
    *(undefined1 *)(*(long *)(this + 8) + param_1) = 0;
  }
  return this;
}



// CPVRTString::resize(unsigned long, char)



// CPVRTString::resize(unsigned long, char)
// source: libswordigo_v1.4.12.so.c:621052-621674 (impl)
void __thiscall CPVRTString::resize(CPVRTString *this,ulong param_1,char param_2)

{
  ulong __size;
  void *__dest;
  undefined1 *__s;
  void *__src;
  size_t __n;
  ulong uVar1;
  
                    // try { // try from 00614e00 to 00714e37 has its CatchHandler @ 00614c08
                    // catch() { ... } // from try @ 00614c4c with catch @ 00614e14
  uVar1 = *(ulong *)(this + 0x10);
  if (uVar1 < param_1) {
    __src = *(void **)(this + 8);
                    // try { // try from 00614e38 to 0071501f has its CatchHandler @ 00615028
    __size = param_1 + 1;
    __n = param_1 - uVar1;
    __dest = __src;
    if (*(ulong *)(this + 0x18) < __size) {
      __dest = malloc(__size);
      *(ulong *)(this + 0x18) = __size;
      memmove(__dest,__src,uVar1 + 1);
                    // catch() { ... } // from try @ 00614dd8 with catch @ 00614e64
    }
    __s = (undefined1 *)((long)__dest + uVar1);
                    // catch() { ... } // from try @ 00614d90 with catch @ 00614e6c
    if (__n != 0) {
      memset(__s,(uint)(byte)param_2,__n);
                    // catch() { ... } // from try @ 00614d48 with catch @ 00614e7c
      __s = (undefined1 *)((long)__dest + param_1);
    }
    *__s = 0;
                    // catch() { ... } // from try @ 00614d00 with catch @ 00614e8c
    *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
    if (__dest != *(void **)(this + 8)) {
      free(*(void **)(this + 8));
                    // catch() { ... } // from try @ 00614cb8 with catch @ 00614e9c
      *(void **)(this + 8) = __dest;
    }
  }
  else {
    *(ulong *)(this + 0x10) = param_1;
                    // catch() { ... } // from try @ 00614c70 with catch @ 00614eac
    *(undefined1 *)(*(long *)(this + 8) + param_1) = 0;
  }
  return;
}



// CPVRTString::find_first_not_of(char, unsigned long) const

ulong __thiscall CPVRTString::find_first_not_of(CPVRTString *this,char param_1,ulong param_2)

{
  if (param_2 < *(ulong *)(this + 0x10)) {
    do {
      if (*(char *)(*(long *)(this + 8) + param_2) != param_1) {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(ulong *)(this + 0x10));
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_first_not_of(char const*, unsigned long) const

ulong __thiscall CPVRTString::find_first_not_of(CPVRTString *this,char *param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  char *pcVar3;
  char cVar4;
  
  if (param_2 < *(ulong *)(this + 0x10)) {
    uVar2 = param_2;
    do {
      if (*param_1 == '\0') {
        return param_2;
      }
      bVar1 = false;
      pcVar3 = param_1;
      cVar4 = *param_1;
      do {
        pcVar3 = pcVar3 + 1;
        if (bVar1) {
          bVar1 = true;
        }
        else {
          bVar1 = *(char *)(*(long *)(this + 8) + uVar2) == cVar4;
        }
        cVar4 = *pcVar3;
      } while (cVar4 != '\0');
      if (!bVar1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ulong *)(this + 0x10));
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_first_not_of(char const*, unsigned long, unsigned long) const

ulong __thiscall
CPVRTString::find_first_not_of(CPVRTString *this,char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  char *pcVar3;
  ulong uVar4;
  
  uVar1 = param_2;
  while( true ) {
    if (*(ulong *)(this + 0x10) <= uVar1) {
      return 0xffffffffffffffff;
    }
    if (param_3 == 0) break;
    bVar2 = false;
    pcVar3 = param_1;
    uVar4 = param_3;
    do {
      if (bVar2) {
        bVar2 = true;
      }
      else {
        bVar2 = *(char *)(*(long *)(this + 8) + uVar1) == *pcVar3;
      }
      uVar4 = uVar4 - 1;
      pcVar3 = pcVar3 + 1;
    } while (uVar4 != 0);
    if (!bVar2) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  }
  return param_2;
}



// CPVRTString::find_first_not_of(CPVRTString const&, unsigned long) const

ulong __thiscall
CPVRTString::find_first_not_of(CPVRTString *this,CPVRTString *param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  
  if (param_2 < *(ulong *)(this + 0x10)) {
    uVar2 = param_2;
    do {
      if (*(long *)(param_1 + 0x10) == 0) {
        return param_2;
      }
      bVar1 = false;
      pcVar3 = *(char **)(param_1 + 8);
      lVar4 = *(long *)(param_1 + 0x10);
      do {
        if (bVar1) {
          bVar1 = true;
        }
        else {
          bVar1 = *(char *)(*(long *)(this + 8) + uVar2) == *pcVar3;
                    // try { // try from 00615020 to 0071502b has its CatchHandler @ 00614c08
        }
        lVar4 = lVar4 + -1;
                    // catch() { ... } // from try @ 00614e38 with catch @ 00615028
        pcVar3 = pcVar3 + 1;
                    // catch() { ... } // from try @ 00615040 with catch @ 0061502c
      } while (lVar4 != 0);
      if (!bVar1) {
                    // catch() { ... } // from try @ 0061503c with catch @ 00615050
        return uVar2;
      }
      uVar2 = uVar2 + 1;
                    // try { // try from 0061503c to 0071503f has its CatchHandler @ 00615050
    } while (uVar2 < *(ulong *)(this + 0x10));
  }
                    // try { // try from 00615040 to 00715063 has its CatchHandler @ 0061502c
  return 0xffffffffffffffff;
}



// CPVRTString::operator[](unsigned long) const

long __thiscall CPVRTString::operator[](CPVRTString *this,ulong param_1)

{
  return *(long *)(this + 8) + param_1;
}



// CPVRTString::find_first_of(char, unsigned long) const

ulong __thiscall CPVRTString::find_first_of(CPVRTString *this,char param_1,ulong param_2)

{
  if (param_2 < *(ulong *)(this + 0x10)) {
    do {
      if (*(char *)(*(long *)(this + 8) + param_2) == param_1) {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(ulong *)(this + 0x10));
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_first_of(char const*, unsigned long) const

ulong __thiscall CPVRTString::find_first_of(CPVRTString *this,char *param_1,ulong param_2)

{
  char *pcVar1;
  char cVar2;
  
  if (param_2 < *(ulong *)(this + 0x10)) {
    do {
      if (*param_1 != '\0') {
        pcVar1 = param_1;
        cVar2 = *param_1;
        do {
          pcVar1 = pcVar1 + 1;
          if (*(char *)(*(long *)(this + 8) + param_2) == cVar2) {
            return param_2;
          }
          cVar2 = *pcVar1;
        } while (cVar2 != '\0');
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(ulong *)(this + 0x10));
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_first_of(char const*, unsigned long, unsigned long) const

ulong __thiscall
CPVRTString::find_first_of(CPVRTString *this,char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  
  do {
    if (*(ulong *)(this + 0x10) <= param_2) {
      return 0xffffffffffffffff;
    }
    if (param_3 != 0) {
      uVar1 = 0;
      do {
        if (*(char *)(*(long *)(this + 8) + param_2) == param_1[uVar1]) {
          return param_2;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_3);
    }
                    // catch() { ... } // from try @ 00615138 with catch @ 00615118
                    // catch() { ... } // from try @ 0061519c with catch @ 00615118
    param_2 = param_2 + 1;
  } while( true );
}



// CPVRTString::find_first_of(CPVRTString const&, unsigned long) const

ulong __thiscall CPVRTString::find_first_of(CPVRTString *this,CPVRTString *param_1,ulong param_2)

{
  ulong uVar1;
  
                    // try { // try from 00615130 to 00715137 has its CatchHandler @ 00615168
                    // try { // try from 00615138 to 0071516f has its CatchHandler @ 00615118
  if (param_2 < *(ulong *)(this + 0x10)) {
    do {
      if (*(ulong *)(param_1 + 0x10) != 0) {
        uVar1 = 0;
        do {
          if (*(char *)(*(long *)(this + 8) + param_2) == *(char *)(*(long *)(param_1 + 8) + uVar1))
          {
            return param_2;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ulong *)(param_1 + 0x10));
      }
                    // catch() { ... } // from try @ 00615130 with catch @ 00615168
      param_2 = param_2 + 1;
                    // try { // try from 00615170 to 00715177 has its CatchHandler @ 00615184
    } while (param_2 < *(ulong *)(this + 0x10));
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_not_of(char, unsigned long) const

ulong __thiscall CPVRTString::find_last_not_of(CPVRTString *this,char param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
                    // try { // try from 00615180 to 00715183 has its CatchHandler @ 00615194
                    // catch() { ... } // from try @ 00615170 with catch @ 00615184
  uVar2 = *(ulong *)(this + 0x10);
  uVar1 = (uVar2 - param_2) - 1;
                    // catch() { ... } // from try @ 00615180 with catch @ 00615194
  if (uVar2 <= uVar1) {
                    // try { // try from 006151c0 to 007151c7 has its CatchHandler @ 006151e4
    return 0xffffffffffffffff;
  }
                    // try { // try from 00615198 to 0071519b has its CatchHandler @ 006151a4
  do {
                    // try { // try from 0061519c to 007151a7 has its CatchHandler @ 00615118
                    // catch() { ... } // from try @ 00615198 with catch @ 006151a4
    if (*(char *)(*(long *)(this + 8) + uVar1) != param_1) {
      return uVar1;
    }
    uVar1 = uVar1 - 1;
                    // catch() { ... } // from try @ 006151c8 with catch @ 006151ac
  } while (uVar1 < uVar2);
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_not_of(char const*, unsigned long) const

ulong __thiscall CPVRTString::find_last_not_of(CPVRTString *this,char *param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char cVar6;
  
                    // try { // try from 006151c8 to 007151f7 has its CatchHandler @ 006151ac
  uVar3 = *(ulong *)(this + 0x10);
  uVar2 = (uVar3 - param_2) - 1;
  if (uVar2 < uVar3) {
                    // catch() { ... } // from try @ 006151c0 with catch @ 006151e4
    uVar4 = uVar2;
    do {
      if (*param_1 == '\0') {
        return uVar2;
      }
      bVar1 = false;
      pcVar5 = param_1;
      cVar6 = *param_1;
      do {
        pcVar5 = pcVar5 + 1;
        if (bVar1) {
          bVar1 = true;
        }
        else {
          bVar1 = *(char *)(*(long *)(this + 8) + uVar4) != cVar6;
        }
        cVar6 = *pcVar5;
      } while (cVar6 != '\0');
      if (!bVar1) {
        return uVar4;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 < uVar3);
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_not_of(char const*, unsigned long, unsigned long) const

ulong __thiscall
CPVRTString::find_last_not_of(CPVRTString *this,char *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  
  uVar2 = (*(ulong *)(this + 0x10) - param_2) - 1;
  uVar3 = uVar2;
  while( true ) {
    if (*(ulong *)(this + 0x10) <= uVar3) {
      return 0xffffffffffffffff;
    }
    if (param_3 == 0) break;
    bVar1 = false;
    pcVar4 = param_1;
    uVar5 = param_3;
    do {
      if (bVar1) {
        bVar1 = true;
      }
      else {
        bVar1 = *(char *)(*(long *)(this + 8) + uVar3) != *pcVar4;
      }
      uVar5 = uVar5 - 1;
      pcVar4 = pcVar4 + 1;
    } while (uVar5 != 0);
    if (!bVar1) {
      return uVar3;
    }
    uVar3 = uVar3 - 1;
  }
  return uVar2;
}



// CPVRTString::find_last_not_of(CPVRTString const&, unsigned long) const

ulong __thiscall CPVRTString::find_last_not_of(CPVRTString *this,CPVRTString *param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  
  uVar3 = *(ulong *)(this + 0x10);
  uVar2 = (uVar3 - param_2) - 1;
  if (uVar2 < uVar3) {
    uVar4 = uVar2;
    do {
      if (*(long *)(param_1 + 0x10) == 0) {
        return uVar2;
      }
      bVar1 = false;
      pcVar5 = *(char **)(param_1 + 8);
      lVar6 = *(long *)(param_1 + 0x10);
      do {
        if (bVar1) {
          bVar1 = true;
        }
        else {
          bVar1 = *(char *)(*(long *)(this + 8) + uVar4) != *pcVar5;
        }
        lVar6 = lVar6 + -1;
        pcVar5 = pcVar5 + 1;
      } while (lVar6 != 0);
      if (!bVar1) {
        return uVar4;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 < uVar3);
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_of(char, unsigned long) const

ulong __thiscall CPVRTString::find_last_of(CPVRTString *this,char param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x10);
  uVar1 = (uVar2 - param_2) - 1;
  if (uVar2 <= uVar1) {
    return 0xffffffffffffffff;
  }
  do {
    if (*(char *)(*(long *)(this + 8) + uVar1) == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 - 1;
  } while (uVar1 < uVar2);
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_of(char const*, unsigned long) const

ulong __thiscall CPVRTString::find_last_of(CPVRTString *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  char cVar4;
  
  uVar2 = *(ulong *)(this + 0x10);
  uVar1 = (uVar2 - param_2) - 1;
                    // try { // try from 0061538c to 007153f3 has its CatchHandler @ 0061538c
                    // catch() { ... } // from try @ 0061538c with catch @ 0061538c
                    // catch() { ... } // from try @ 00615b2c with catch @ 0061538c
                    // catch() { ... } // from try @ 00615cb0 with catch @ 0061538c
                    // catch() { ... } // from try @ 00615e1c with catch @ 0061538c
  if (uVar1 < uVar2) {
    do {
      if (*param_1 != '\0') {
        pcVar3 = param_1;
        cVar4 = *param_1;
        do {
          pcVar3 = pcVar3 + 1;
          if (*(char *)(*(long *)(this + 8) + uVar1) == cVar4) {
            return uVar1;
          }
          cVar4 = *pcVar3;
        } while (cVar4 != '\0');
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 < uVar2);
  }
  return 0xffffffffffffffff;
}



// CPVRTString::find_last_of(char const*, unsigned long, unsigned long) const

ulong __thiscall
CPVRTString::find_last_of(CPVRTString *this,char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = *(ulong *)(this + 0x10) - param_2;
  do {
    do {
      uVar1 = uVar1 - 1;
      if (*(ulong *)(this + 0x10) <= uVar1) {
        return 0xffffffffffffffff;
      }
                    // try { // try from 006153f4 to 00715407 has its CatchHandler @ 00615db0
    } while (param_3 == 0);
    uVar2 = 0;
    do {
                    // try { // try from 00615408 to 0071541b has its CatchHandler @ 00615d40
      if (*(char *)(*(long *)(this + 8) + uVar1) != param_1[uVar2]) {
        return uVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  } while( true );
}



// CPVRTString::find_last_of(CPVRTString const&, unsigned long) const

ulong __thiscall CPVRTString::find_last_of(CPVRTString *this,CPVRTString *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *(ulong *)(this + 0x10);
                    // try { // try from 00615434 to 007154f3 has its CatchHandler @ 00615dc0
  uVar1 = (uVar2 - param_2) - 1;
  if (uVar1 < uVar2) {
    do {
      if (*(ulong *)(param_1 + 0x10) != 0) {
        uVar3 = 0;
        do {
          if (*(char *)(*(long *)(this + 8) + uVar1) != *(char *)(*(long *)(param_1 + 8) + uVar3)) {
            return uVar1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ulong *)(param_1 + 0x10));
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 < uVar2);
  }
  return 0xffffffffffffffff;
}



// CPVRTString::length() const

undefined8 __thiscall CPVRTString::length(CPVRTString *this)

{
  return *(undefined8 *)(this + 0x10);
}



// CPVRTString::max_size() const

undefined8 CPVRTString::max_size(void)

{
  return 0x7fffffff;
}



// CPVRTString::push_back(char)



// CPVRTString::push_back(char)
// source: libswordigo_v1.4.12.so.c:621675-621716 (impl)
void __thiscall CPVRTString::push_back(CPVRTString *this,char param_1)

{
  ulong __size;
  void *__src;
  long lVar1;
  void *__dest;
  undefined1 *__s;
  size_t __n;
  
  __src = *(void **)(this + 8);
  lVar1 = *(long *)(this + 0x10);
  __n = (size_t)param_1;
  __size = __n + lVar1 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,lVar1 + 1);
  }
  __s = (undefined1 *)((long)__dest + lVar1);
  if (param_1 != '\0') {
    memset(__s,1,__n);
    __s = (undefined1 *)((long)__dest + lVar1 + __n);
  }
                    // try { // try from 0061550c to 00715513 has its CatchHandler @ 00615d3c
  *__s = 0;
                    // try { // try from 00615514 to 0071551b has its CatchHandler @ 00615db4
                    // try { // try from 0061551c to 0071552f has its CatchHandler @ 00615d38
  *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
                    // try { // try from 00615530 to 00715543 has its CatchHandler @ 00615ccc
  return;
}



// CPVRTString::reserve(unsigned long)



// CPVRTString::reserve(unsigned long)
// source: libswordigo_v1.4.12.so.c:621717-621775 (impl)
void __thiscall CPVRTString::reserve(CPVRTString *this,ulong param_1)

{
  void *pvVar1;
  
  if (*(ulong *)(this + 0x18) <= param_1) {
                    // try { // try from 00615568 to 00715627 has its CatchHandler @ 00615dd0
    pvVar1 = realloc(*(void **)(this + 8),param_1 + 1);
    *(void **)(this + 8) = pvVar1;
    *(ulong *)(this + 0x18) = param_1 + 1;
  }
  return;
}



// CPVRTString::size() const

undefined8 __thiscall CPVRTString::size(CPVRTString *this)

{
  return *(undefined8 *)(this + 0x10);
}



// CPVRTString::substr(unsigned long, unsigned long) const

void CPVRTString::substr(ulong param_1,ulong param_2)

{
  size_t __n;
  long lVar1;
  void *__dest;
  size_t in_x2;
  undefined8 *in_x8;
  
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  lVar1 = *(long *)(param_1 + 8);
  __n = *(long *)(param_1 + 0x10) - param_2;
  if (in_x2 != 0xffffffffffffffff) {
    __n = in_x2;
  }
  __dest = malloc(__n + 1);
  in_x8[2] = __n;
  in_x8[3] = __n + 1;
  memmove(__dest,(void *)(lVar1 + param_2),__n);
  *(undefined1 *)((long)__dest + __n) = 0;
  if (__dest != (void *)0x0) {
    in_x8[1] = __dest;
  }
  return;
}



// CPVRTString::swap(CPVRTString&)



// CPVRTString::swap(CPVRTString&)
// source: libswordigo_v1.4.12.so.c:621776-621795 (impl)
void __thiscall CPVRTString::swap(CPVRTString *this,CPVRTString *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(this + 0x18) = uVar1;
  *(undefined8 *)(this + 0x10) = uVar4;
  *(undefined8 *)(this + 8) = uVar3;
  return;
}


// CPVRTString::toLower()
// source: libswordigo_v1.4.12.so.c:621801-621819 (impl)
void __thiscall CPVRTString::toLower(CPVRTString *this)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = 0;
  do {
    cVar1 = *(char *)(*(long *)(this + 8) + lVar2);
    uVar3 = (int)cVar1 + 0x20;
    if (0x19 < (int)cVar1 - 0x41U) {
      uVar3 = (uint)cVar1;
    }
    *(char *)(*(long *)(this + 8) + lVar2) = (char)uVar3;
    lVar2 = lVar2 + 1;
  } while ((uVar3 & 0xff) != 0);
  return;
}


// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char)
// source: libswordigo_v1.4.12.so.c:621825-621864 (impl)
CPVRTString * __thiscall CPVRTString::operator+=(CPVRTString *this,char param_1)

{
  ulong __size;
  void *__src;
  long lVar1;
  void *__dest;
  undefined1 *__s;
  size_t __n;
  
                    // try { // try from 00615668 to 00715673 has its CatchHandler @ 00615cc8
                    // try { // try from 00615674 to 00715733 has its CatchHandler @ 00615dd0
  __src = *(void **)(this + 8);
  lVar1 = *(long *)(this + 0x10);
  __n = (size_t)param_1;
  __size = __n + lVar1 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,lVar1 + 1);
  }
  __s = (undefined1 *)((long)__dest + lVar1);
  if (param_1 != '\0') {
    memset(__s,1,__n);
    __s = (undefined1 *)((long)__dest + lVar1 + __n);
  }
  *__s = 0;
  *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*)



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*)
// source: libswordigo_v1.4.12.so.c:621865-621902 (impl)
CPVRTString * __thiscall CPVRTString::operator+=(CPVRTString *this,char *param_1)

{
  ulong __size;
  size_t __n;
  size_t __n_00;
  void *__dest;
  long lVar1;
  void *__src;
  
  __n_00 = strlen(param_1);
  __n = *(size_t *)(this + 0x10);
  __src = *(void **)(this + 8);
  __size = __n + __n_00 + 1;
  __dest = __src;
  if (*(ulong *)(this + 0x18) < __size) {
                    // try { // try from 00615758 to 00715763 has its CatchHandler @ 00615cc4
    __dest = malloc(__size);
                    // try { // try from 00615764 to 00715847 has its CatchHandler @ 00615dd0
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n + __n_00) = 0;
  }
  memmove((void *)((long)__dest + __n),param_1,__n_00);
  lVar1 = *(long *)(this + 0x10);
  *(size_t *)(this + 0x10) = lVar1 + __n_00;
  *(undefined1 *)((long)__dest + lVar1 + __n_00) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&)



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:621903-621941 (impl)
CPVRTString * __thiscall CPVRTString::operator+=(CPVRTString *this,CPVRTString *param_1)

{
  ulong __size;
  void *__src;
  size_t __n;
  size_t __n_00;
  void *__dest;
  long lVar1;
  void *__src_00;
  
  __src = *(void **)(param_1 + 8);
  __n_00 = *(size_t *)(param_1 + 0x10);
  __n = *(size_t *)(this + 0x10);
  __src_00 = *(void **)(this + 8);
  __size = __n + __n_00 + 1;
  __dest = __src_00;
  if (*(ulong *)(this + 0x18) < __size) {
    __dest = malloc(__size);
    *(ulong *)(this + 0x18) = __size;
    memmove(__dest,__src_00,__n);
    *(undefined1 *)((long)__dest + __n + __n_00) = 0;
  }
  memmove((void *)((long)__dest + __n),__src,__n_00);
  lVar1 = *(long *)(this + 0x10);
  *(size_t *)(this + 0x10) = lVar1 + __n_00;
  *(undefined1 *)((long)__dest + lVar1 + __n_00) = 0;
                    // try { // try from 0061584c to 00715857 has its CatchHandler @ 00615dbc
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char)



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char)
// source: libswordigo_v1.4.12.so.c:621942-621967 (impl)
CPVRTString * __thiscall CPVRTString::operator=(CPVRTString *this,char param_1)

{
  void *__ptr;
  size_t __n;
  
                    // try { // try from 00615890 to 007158b7 has its CatchHandler @ 00615c64
  __ptr = *(void **)(this + 8);
  __n = (size_t)param_1;
  if (*(ulong *)(this + 0x18) <= __n) {
    free(__ptr);
    __ptr = malloc(__n + 1);
    *(void **)(this + 8) = __ptr;
    *(size_t *)(this + 0x18) = __n + 1;
  }
  *(size_t *)(this + 0x10) = __n;
  memset(__ptr,1,__n);
  *(undefined1 *)(*(long *)(this + 8) + *(long *)(this + 0x10)) = 0;
                    // try { // try from 006158d8 to 007158ff has its CatchHandler @ 00615dbc
  return this;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*)



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(char const*)
// source: libswordigo_v1.4.12.so.c:621968-621998 (impl)
CPVRTString * __thiscall CPVRTString::operator=(CPVRTString *this,char *param_1)

{
  size_t __n;
  void *__dest;
  
  __n = strlen(param_1);
                    // try { // try from 0061590c to 00715913 has its CatchHandler @ 00615cc0
  if (__n < *(ulong *)(this + 0x18)) {
    __dest = *(void **)(this + 8);
  }
  else {
                    // try { // try from 00615924 to 00715933 has its CatchHandler @ 00615cbc
    __dest = malloc(__n + 1);
    *(size_t *)(this + 0x18) = __n + 1;
  }
                    // try { // try from 00615934 to 00715a17 has its CatchHandler @ 00615dd0
  *(size_t *)(this + 0x10) = __n;
  memmove(__dest,param_1,__n);
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&)



// CPVRTString::TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:621999-622023 (impl)
CPVRTString * __thiscall CPVRTString::operator=(CPVRTString *this,CPVRTString *param_1)

{
  void *__src;
  ulong __n;
  void *__dest;
  
  __src = *(void **)(param_1 + 8);
  __n = *(ulong *)(param_1 + 0x10);
  if (__n < *(ulong *)(this + 0x18)) {
    __dest = *(void **)(this + 8);
  }
  else {
    __dest = malloc(__n + 1);
    *(ulong *)(this + 0x18) = __n + 1;
  }
  *(ulong *)(this + 0x10) = __n;
  memmove(__dest,__src,__n);
  *(undefined1 *)((long)__dest + *(long *)(this + 0x10)) = 0;
  if (__dest != *(void **)(this + 8)) {
    free(*(void **)(this + 8));
    *(void **)(this + 8) = __dest;
  }
  return this;
}


