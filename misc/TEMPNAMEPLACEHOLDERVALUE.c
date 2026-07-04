// TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&, CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:622039-622097 (impl)
void operator+(CPVRTString *param_1,CPVRTString *param_2)

{
  ulong __size;
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  void *__dest;
  void *__dest_00;
  void *pvVar1;
  undefined8 *in_x8;
  
                    // try { // try from 00615a1c to 00715a27 has its CatchHandler @ 00615db8
  pvVar1 = *(void **)(param_1 + 8);
  __n_00 = *(size_t *)(param_1 + 0x10);
  __dest = malloc(__n_00 + 1);
  memmove(__dest,pvVar1,__n_00);
  *(undefined1 *)((long)__dest + __n_00) = 0;
  pvVar1 = *(void **)(param_2 + 8);
  __n_01 = *(size_t *)(param_2 + 0x10);
                    // try { // try from 00615a60 to 00715a87 has its CatchHandler @ 00615c14
  __n = __n_01 + __n_00;
  __size = __n + 1;
  if (__n_00 + 1 < __size) {
    __dest_00 = malloc(__size);
    memcpy(__dest_00,__dest,__n_00);
    *(undefined1 *)((long)__dest_00 + __n) = 0;
    memmove((void *)((long)__dest_00 + __n_00),pvVar1,__n_01);
    *(undefined1 *)((long)__dest_00 + __n) = 0;
    if (__dest_00 != __dest) {
                    // try { // try from 00615aa8 to 00715acf has its CatchHandler @ 00615db8
      free(__dest);
      __dest = __dest_00;
    }
  }
  else {
    memmove((undefined1 *)((long)__dest + __n_00),pvVar1,__n_01);
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  pvVar1 = malloc(__size);
                    // try { // try from 00615ae0 to 00715ae7 has its CatchHandler @ 00615cb8
  in_x8[2] = __n;
  in_x8[3] = __size;
  memcpy(pvVar1,__dest,__n);
  *(undefined1 *)((long)pvVar1 + __n) = 0;
                    // try { // try from 00615af8 to 00715b07 has its CatchHandler @ 00615cb4
  if (pvVar1 != (void *)0x0) {
    in_x8[1] = pvVar1;
  }
  free(__dest);
  return;
}



// TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&, char const*)



// TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&, char const*)
// source: libswordigo_v1.4.12.so.c:622098-622151 (impl)
void operator+(CPVRTString *param_1,char *param_2)

{
  ulong __size;
  size_t __n;
  size_t __n_00;
  void *__dest;
  size_t __n_01;
  void *pvVar1;
  undefined8 *in_x8;
  
                    // try { // try from 00615b28 to 00715b2b has its CatchHandler @ 00615db4
                    // try { // try from 00615b2c to 00715c37 has its CatchHandler @ 0061538c
  pvVar1 = *(void **)(param_1 + 8);
  __n_00 = *(size_t *)(param_1 + 0x10);
  __dest = malloc(__n_00 + 1);
  memmove(__dest,pvVar1,__n_00);
  *(undefined1 *)((long)__dest + __n_00) = 0;
  __n_01 = strlen(param_2);
  __n = __n_01 + __n_00;
  __size = __n + 1;
  if (__n_00 + 1 < __size) {
    pvVar1 = malloc(__size);
    memcpy(pvVar1,__dest,__n_00);
    memcpy((void *)((long)pvVar1 + __n_00),param_2,__n_01);
    *(undefined1 *)((long)pvVar1 + __n) = 0;
    if (pvVar1 != __dest) {
      free(__dest);
      __dest = pvVar1;
    }
  }
  else {
    memcpy((undefined1 *)((long)__dest + __n_00),param_2,__n_01);
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  pvVar1 = malloc(__size);
  in_x8[2] = __n;
  in_x8[3] = __size;
  memcpy(pvVar1,__dest,__n);
  *(undefined1 *)((long)pvVar1 + __n) = 0;
  if (pvVar1 != (void *)0x0) {
    in_x8[1] = pvVar1;
  }
                    // catch() { ... } // from try @ 00615a60 with catch @ 00615c14
  free(__dest);
  return;
}



// TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&, char)



// TEMPNAMEPLACEHOLDERVALUE(CPVRTString const&, char)
// source: libswordigo_v1.4.12.so.c:622152-622210 (impl)
void operator+(CPVRTString *param_1,char param_2)

{
  size_t __size;
  ulong __size_00;
  size_t __n;
  void *__dest;
  void *pvVar1;
  undefined8 *in_x8;
  
                    // try { // try from 00615c38 to 00715caf has its CatchHandler @ 00615e24
  pvVar1 = *(void **)(param_1 + 8);
  __n = *(size_t *)(param_1 + 0x10);
  __size = __n + 1;
  __dest = malloc(__size);
                    // catch() { ... } // from try @ 00615890 with catch @ 00615c64
  memmove(__dest,pvVar1,__n);
  __size_00 = __n + 2;
  *(undefined1 *)((long)__dest + __n) = 0;
  if (__size < __size_00) {
    pvVar1 = malloc(__size_00);
    memcpy(pvVar1,__dest,__n);
    *(char *)((long)pvVar1 + __n) = param_2;
    *(undefined1 *)((long)pvVar1 + __size) = 0;
    if (pvVar1 != __dest) {
                    // try { // try from 00615cb0 to 00715df3 has its CatchHandler @ 0061538c
      free(__dest);
      __dest = pvVar1;
                    // catch() { ... } // from try @ 00615af8 with catch @ 00615cb4
                    // catch() { ... } // from try @ 00615ae0 with catch @ 00615cb8
    }
  }
  else {
                    // catch() { ... } // from try @ 00615924 with catch @ 00615cbc
    *(char *)((long)__dest + __n) = param_2;
                    // catch() { ... } // from try @ 0061590c with catch @ 00615cc0
    *(undefined1 *)((long)__dest + __size) = 0;
  }
                    // catch() { ... } // from try @ 00615758 with catch @ 00615cc4
                    // catch() { ... } // from try @ 00615668 with catch @ 00615cc8
                    // catch() { ... } // from try @ 00615530 with catch @ 00615ccc
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  pvVar1 = malloc(__size_00);
  in_x8[2] = __size;
  in_x8[3] = __size_00;
  memcpy(pvVar1,__dest,__size);
  *(undefined1 *)((long)pvVar1 + __size) = 0;
  if (pvVar1 != (void *)0x0) {
    in_x8[1] = pvVar1;
  }
  free(__dest);
  return;
}



// TEMPNAMEPLACEHOLDERVALUE(char const*, CPVRTString const&)



// TEMPNAMEPLACEHOLDERVALUE(char const*, CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:622211-622282 (impl)
void operator+(char *param_1,CPVRTString *param_2)

{
  ulong __size;
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  void *__dest;
  void *__dest_00;
  void *pvVar1;
  undefined8 *in_x8;
  
                    // catch() { ... } // from try @ 0061551c with catch @ 00615d38
                    // catch() { ... } // from try @ 0061550c with catch @ 00615d3c
  __n_01 = strlen(param_1);
                    // catch() { ... } // from try @ 00615408 with catch @ 00615d40
  __dest = malloc(__n_01 + 1);
  memcpy(__dest,param_1,__n_01);
  *(undefined1 *)((long)__dest + __n_01) = 0;
  pvVar1 = *(void **)(param_2 + 8);
  __n_00 = *(size_t *)(param_2 + 0x10);
  __n = __n_00 + __n_01;
  __size = __n + 1;
  if (__n_01 + 1 < __size) {
    __dest_00 = malloc(__size);
    memcpy(__dest_00,__dest,__n_01);
    *(undefined1 *)((long)__dest_00 + __n) = 0;
    memmove((void *)((long)__dest_00 + __n_01),pvVar1,__n_00);
    *(undefined1 *)((long)__dest_00 + __n) = 0;
                    // catch() { ... } // from try @ 006153f4 with catch @ 00615db0
    if (__dest_00 != __dest) {
                    // catch() { ... } // from try @ 00615514 with catch @ 00615db4
                    // catch() { ... } // from try @ 00615b28 with catch @ 00615db4
                    // catch() { ... } // from try @ 00615a1c with catch @ 00615db8
                    // catch() { ... } // from try @ 00615aa8 with catch @ 00615db8
      free(__dest);
      __dest = __dest_00;
                    // catch() { ... } // from try @ 0061584c with catch @ 00615dbc
                    // catch() { ... } // from try @ 006158d8 with catch @ 00615dbc
                    // catch() { ... } // from try @ 00615434 with catch @ 00615dc0
    }
  }
  else {
    memmove((undefined1 *)((long)__dest + __n_01),pvVar1,__n_00);
                    // catch() { ... } // from try @ 00615568 with catch @ 00615dd0
                    // catch() { ... } // from try @ 00615674 with catch @ 00615dd0
                    // catch() { ... } // from try @ 00615764 with catch @ 00615dd0
                    // catch() { ... } // from try @ 00615934 with catch @ 00615dd0
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  pvVar1 = malloc(__size);
                    // try { // try from 00615df4 to 00715e1b has its CatchHandler @ 00615e24
  in_x8[2] = __n;
  in_x8[3] = __size;
  memcpy(pvVar1,__dest,__n);
  *(undefined1 *)((long)pvVar1 + __n) = 0;
  if (pvVar1 != (void *)0x0) {
    in_x8[1] = pvVar1;
  }
                    // try { // try from 00615e1c to 00715e27 has its CatchHandler @ 0061538c
                    // catch() { ... } // from try @ 00615c38 with catch @ 00615e24
                    // catch() { ... } // from try @ 00615df4 with catch @ 00615e24
  free(__dest);
  return;
}



// TEMPNAMEPLACEHOLDERVALUE(char, CPVRTString const&)



// TEMPNAMEPLACEHOLDERVALUE(char, CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:622283-622343 (impl)
void operator+(char param_1,CPVRTString *param_2)

{
  size_t __size;
  size_t __n;
  size_t __n_00;
  char *__ptr;
  char *pcVar1;
  void *pvVar2;
  undefined8 *in_x8;
  
                    // try { // try from 00615e28 to 00715e67 has its CatchHandler @ 00615e28
                    // catch() { ... } // from try @ 00615e28 with catch @ 00615e28
                    // catch() { ... } // from try @ 00615eec with catch @ 00615e28
                    // catch() { ... } // from try @ 0061615c with catch @ 00615e28
  __ptr = malloc(2);
  *__ptr = param_1;
  __ptr[1] = '\0';
  pvVar2 = *(void **)(param_2 + 8);
  __n_00 = *(size_t *)(param_2 + 0x10);
  __size = __n_00 + 2;
                    // try { // try from 00615e68 to 00715e7b has its CatchHandler @ 006161c8
  __n = __n_00 + 1;
  if (__size < 3) {
    memmove(__ptr + 1,pvVar2,__n_00);
                    // try { // try from 00615ec0 to 00715ec7 has its CatchHandler @ 00616134
    __ptr[__n] = '\0';
  }
  else {
    pcVar1 = malloc(__size);
                    // try { // try from 00615e7c to 00715e8f has its CatchHandler @ 00616164
    *pcVar1 = param_1;
    pcVar1[__n] = '\0';
    memmove(pcVar1 + 1,pvVar2,__n_00);
    pcVar1[__n] = '\0';
    if (pcVar1 != __ptr) {
      free(__ptr);
      __ptr = pcVar1;
    }
  }
                    // try { // try from 00615ed0 to 00715ed7 has its CatchHandler @ 006160cc
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
                    // try { // try from 00615ed8 to 00715eeb has its CatchHandler @ 00616070
  pvVar2 = malloc(__size);
  in_x8[2] = __n;
  in_x8[3] = __size;
                    // try { // try from 00615eec to 00716157 has its CatchHandler @ 00615e28
  memcpy(pvVar2,__ptr,__n);
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  if (pvVar2 != (void *)0x0) {
    in_x8[1] = pvVar2;
  }
  free(__ptr);
  return;
}



// PVRTStringGetFileExtension(CPVRTString const&)



