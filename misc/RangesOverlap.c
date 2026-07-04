// RangesOverlap(float, float, float, float, float*)
// source: libswordigo_v1.4.12.so.c:534168-534186 (impl)
undefined4 RangesOverlap(float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = 0;
  if ((param_3 <= param_2 + -0.001) && (param_1 + 0.001 <= param_4)) {
    if (param_5 != (float *)0x0) {
      fVar2 = param_3 - param_2;
      if (param_4 - param_1 <= -(param_3 - param_2)) {
        fVar2 = param_4 - param_1;
      }
      *param_5 = fVar2;
    }
    uVar1 = 1;
  }
  return uVar1;
}


// RangesOverlap(float, float, float, float, float*, float*)
// source: libswordigo_v1.4.12.so.c:534192-534209 (impl)
undefined4
RangesOverlap(float param_1,float param_2,float param_3,float param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_3 <= param_2 + -0.001) && (param_1 + 0.001 <= param_4)) {
    if (param_5 != (float *)0x0) {
      *param_5 = param_4 - param_1;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = param_3 - param_2;
    }
    uVar1 = 1;
  }
  return uVar1;
}


