// AngleDifference(float, float)
// source: libswordigo_v1.4.12.so.c:534140-534167 (impl)
float AngleDifference(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_2 - param_1;
  if (3.1415927 <= ABS(param_2 - param_1)) {
                    // try { // try from 005ac18c to 006ac18f has its CatchHandler @ 005ac750
    fVar1 = fmodf(param_1,6.2831855);
                    // try { // try from 005ac190 to 006ac1cb has its CatchHandler @ 005ac040
    fVar2 = fmodf(param_2,6.2831855);
    fVar3 = fmodf((fVar2 - fVar1) + 12.566371,6.2831855);
                    // try { // try from 005ac1cc to 006ac1e3 has its CatchHandler @ 005ac794
    fVar1 = fmodf((fVar1 - fVar2) + 12.566371,6.2831855);
                    // try { // try from 005ac1e4 to 006ac2b7 has its CatchHandler @ 005ac040
    if (fVar1 <= fVar3) {
      fVar3 = -fVar1;
    }
  }
  return fVar3;
}



// RangesOverlap(float, float, float, float, float*)



