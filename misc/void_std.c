// void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, int* const&)
// source: libswordigo_v1.4.12.so.c:696069-696118 (impl)
void std::__convert_to_v<float>(char *param_1,float *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  float fVar2;
  float fVar3;
  char *local_8;
  
                    // try { // try from 0067034c to 00770357 has its CatchHandler @ 00670464
                    // try { // try from 00670358 to 00770487 has its CatchHandler @ 006701fc
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  fVar2 = strtof(param_1,&local_8);
  *param_2 = fVar2;
  if ((local_8 == param_1) || (*local_8 != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    fVar3 = 3.4028235e+38;
    if ((3.4028235e+38 < fVar2) || (fVar2 < -3.4028235e+38)) {
      if (fVar2 <= 0.0) {
        fVar3 = -3.4028235e+38;
      }
      *param_2 = fVar3;
      *(undefined4 *)param_3 = 4;
    }
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, int* const&)



// void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, int* const&)
// source: libswordigo_v1.4.12.so.c:696119-696175 (impl)
void std::__convert_to_v<double>(char *param_1,double *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  double dVar2;
  double dVar3;
  char *local_8;
  
                    // try { // try from 00670488 to 0077048f has its CatchHandler @ 00670498
                    // try { // try from 00670490 to 0077049b has its CatchHandler @ 006701fc
  __s = setlocale(6,(char *)0x0);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00670488 with catch @ 00670498
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
                    // try { // try from 0067049c to 00770533 has its CatchHandler @ 0067049c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0067049c with catch @ 0067049c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00670540 with catch @ 0067049c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00670700 with catch @ 0067049c
    sVar1 = strlen(__s);
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  dVar2 = strtod(param_1,&local_8);
  *param_2 = dVar2;
  if ((local_8 == param_1) || (*local_8 != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    dVar3 = 1.79769313486232e+308;
                    // try { // try from 00670534 to 0077053f has its CatchHandler @ 006706d4
                    // try { // try from 00670540 to 007706f7 has its CatchHandler @ 0067049c
    if ((1.79769313486232e+308 < dVar2) || (dVar2 < -1.79769313486232e+308)) {
      if (dVar2 <= 0.0) {
        dVar3 = -1.79769313486232e+308;
      }
      *param_2 = dVar3;
      *(undefined4 *)param_3 = 4;
    }
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&, int* const&)



// void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&, int* const&)
// source: libswordigo_v1.4.12.so.c:696176-696227 (impl)
void std::__convert_to_v<>(char *param_1,longdouble *param_2,_Ios_Iostate *param_3,int **param_4)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  char *__locale;
  double dVar3;
  longdouble extraout_var;
  longdouble lVar4;
  char *local_8;
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar2 = strlen(__s);
    __locale = operator_new__(sVar2 + 1);
    memcpy(__locale,__s,sVar2 + 1);
    setlocale(6,"C");
  }
  dVar3 = strtold(param_1,&local_8);
  param_2[1] = extraout_var;
  *param_2 = (longdouble)dVar3;
  if ((local_8 == param_1) || (*local_8 != '\0')) {
    param_2[1] = 0.0;
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    lVar4 = NAN;
    iVar1 = FUN_0067f9e8();
    if (iVar1 < 1) {
      iVar1 = FUN_0067fb24(dVar3,0xffffffffffffffff);
      if (-1 < iVar1) goto LAB_00670628;
    }
    iVar1 = FUN_0067f9e8(dVar3,0);
    if (iVar1 < 1) {
      lVar4 = -NAN;
    }
    param_2[1] = lVar4;
    *param_2 = -NAN;
    *(undefined4 *)param_3 = 4;
  }
LAB_00670628:
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}


