// C_Matrix4Vector3ArrayMul(int, float const*, float, int, float const*, int, float*)
// source: libswordigo_v1.4.12.so.c:537652-537706 (impl)
void C_Matrix4Vector3ArrayMul
               (int param_1,float *param_2,float param_3,int param_4,float *param_5,int param_6,
               float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (0 < param_1) {
    fVar10 = param_2[0xe];
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    uVar3 = *(undefined8 *)param_2;
    fVar4 = param_2[2];
    uVar5 = *(undefined8 *)(param_2 + 4);
    fVar6 = param_2[6];
    uVar7 = *(undefined8 *)(param_2 + 8);
                    // try { // try from 005afa64 to 006afa73 has its CatchHandler @ 005afd94
    fVar8 = param_2[10];
    pfVar1 = param_7 + 2;
                    // try { // try from 005afa74 to 006afaef has its CatchHandler @ 005af808
    pfVar2 = param_5 + 1;
    do {
      fVar11 = pfVar2[-1];
      fVar12 = *pfVar2;
      fVar13 = pfVar2[1];
      param_1 = param_1 + -1;
      pfVar2 = (float *)((long)pfVar2 + (long)param_4);
      *(ulong *)(pfVar1 + -2) =
           CONCAT44((float)((ulong)uVar9 >> 0x20) * param_3 +
                    (float)((ulong)uVar3 >> 0x20) * fVar11 + (float)((ulong)uVar5 >> 0x20) * fVar12
                    + (float)((ulong)uVar7 >> 0x20) * fVar13,
                    (float)uVar9 * param_3 +
                    (float)uVar3 * fVar11 + (float)uVar5 * fVar12 + (float)uVar7 * fVar13);
      *pfVar1 = fVar10 * param_3 + fVar4 * fVar11 + fVar6 * fVar12 + fVar8 * fVar13;
      pfVar1 = (float *)((long)pfVar1 + (long)param_6);
    } while (param_1 != 0);
  }
  return;
}



// C_Matrix4Vector3ArrayMul(int, float const*, int, float const*, int, float*)



// C_Matrix4Vector3ArrayMul(int, float const*, int, float const*, int, float*)
// source: libswordigo_v1.4.12.so.c:537707-537816 (impl)
void C_Matrix4Vector3ArrayMul
               (int param_1,float *param_2,int param_3,float *param_4,int param_5,float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (0 < param_1) {
    uVar3 = *(undefined8 *)param_2;
    fVar4 = param_2[2];
    uVar5 = *(undefined8 *)(param_2 + 4);
    fVar6 = param_2[6];
    uVar7 = *(undefined8 *)(param_2 + 8);
                    // try { // try from 005afaf0 to 006afaf3 has its CatchHandler @ 005afcec
    fVar8 = param_2[10];
                    // try { // try from 005afaf4 to 006afb1f has its CatchHandler @ 005af808
    fVar9 = param_2[0xe];
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    pfVar1 = param_6 + 2;
    pfVar2 = param_4 + 2;
    do {
      fVar11 = pfVar2[-2];
      fVar12 = pfVar2[-1];
      fVar13 = *pfVar2;
      param_1 = param_1 + -1;
      pfVar2 = (float *)((long)pfVar2 + (long)param_3);
                    // try { // try from 005afb20 to 006afb2f has its CatchHandler @ 005afd40
                    // try { // try from 005afb30 to 006afc13 has its CatchHandler @ 005af808
      *(ulong *)(pfVar1 + -2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) +
                    (float)((ulong)uVar3 >> 0x20) * fVar11 + (float)((ulong)uVar5 >> 0x20) * fVar12
                    + (float)((ulong)uVar7 >> 0x20) * fVar13,
                    (float)uVar10 +
                    (float)uVar3 * fVar11 + (float)uVar5 * fVar12 + (float)uVar7 * fVar13);
      *pfVar1 = fVar9 + fVar4 * fVar11 + fVar6 * fVar12 + fVar8 * fVar13;
      pfVar1 = (float *)((long)pfVar1 + (long)param_5);
    } while (param_1 != 0);
  }
  return;
}



// C_Matrix4Vector3ArraySkin(int, float const*, float, int, int const*, int, float const*, int,
// float*)

void C_Matrix4Vector3ArraySkin
               (int param_1,float *param_2,float param_3,int param_4,int *param_5,int param_6,
               float *param_7,int param_8,float *param_9)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (0 < param_1) {
    pfVar3 = param_7 + 1;
    pfVar4 = param_9 + 2;
    do {
      iVar2 = *param_5;
      fVar5 = pfVar3[-1];
      fVar6 = *pfVar3;
      fVar7 = pfVar3[1];
      param_5 = (int *)((long)param_5 + (long)param_4);
      pfVar1 = param_2 + (long)iVar2 * 0x10;
      fVar9 = pfVar1[2];
      fVar11 = pfVar1[6];
      fVar10 = pfVar1[10];
      fVar8 = pfVar1[0xe];
      pfVar3 = (float *)((long)pfVar3 + (long)param_6);
      param_1 = param_1 + -1;
      *(ulong *)(pfVar4 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) * fVar5 +
                    (float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20) * fVar6 +
                    (float)((ulong)*(undefined8 *)(pfVar1 + 8) >> 0x20) * fVar7 +
                    param_3 * (float)((ulong)*(undefined8 *)(pfVar1 + 0xc) >> 0x20),
                    (float)*(undefined8 *)pfVar1 * fVar5 +
                    (float)*(undefined8 *)(pfVar1 + 4) * fVar6 +
                    (float)*(undefined8 *)(pfVar1 + 8) * fVar7 +
                    param_3 * (float)*(undefined8 *)(pfVar1 + 0xc));
      *pfVar4 = fVar5 * fVar9 + fVar6 * fVar11 + fVar7 * fVar10 + fVar8 * param_3;
      pfVar4 = (float *)((long)pfVar4 + (long)param_8);
    } while (param_1 != 0);
  }
  return;
}



// Caver::OrientedRect::OBFromRectangle(Caver::Rectangle const&)



