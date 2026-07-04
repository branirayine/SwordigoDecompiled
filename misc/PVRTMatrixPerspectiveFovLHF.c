// PVRTMatrixPerspectiveFovLHF(PVRTMATRIXf&, float, float, float, float, bool)
// source: libswordigo_v1.4.12.so.c:628590-628670 (impl)
void PVRTMatrixPerspectiveFovLHF
               (PVRTMATRIXf *param_1,float param_2,float param_3,float param_4,float param_5,
               bool param_6)

{
  long lVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
                    // try { // try from 0061bacc to 0071baf3 has its CatchHandler @ 0061c35c
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar4 = 1.0 / param_3;
  if (!param_6) {
    fVar4 = param_3;
  }
  dVar2 = tan((double)(param_2 * 0.5));
                    // try { // try from 0061bb14 to 0071bb1f has its CatchHandler @ 0061c178
  fVar3 = 1.0 / (param_5 - param_4);
  *(float *)(param_1 + 0x14) = 1.0 / (float)dVar2;
                    // try { // try from 0061bb40 to 0071bb67 has its CatchHandler @ 0061c170
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)param_1 = (1.0 / (float)dVar2) / fVar4;
  *(float *)(param_1 + 0x28) = fVar3 * param_5;
  *(float *)(param_1 + 0x38) = -(param_4 * param_5 * fVar3);
  *(undefined8 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (param_6) {
    uStack_a8 = *(undefined8 *)(param_1 + 0x38);
    local_b0 = *(undefined8 *)(param_1 + 0x30);
    uStack_b8 = *(undefined8 *)(param_1 + 0x28);
    local_c0 = *(undefined8 *)(param_1 + 0x20);
                    // try { // try from 0061bb88 to 0071bbaf has its CatchHandler @ 0061c344
    uStack_c8 = *(undefined8 *)(param_1 + 0x18);
    local_d0 = *(undefined8 *)(param_1 + 0x10);
    uStack_d8 = *(undefined8 *)(param_1 + 8);
    local_e0 = *(undefined8 *)param_1;
    uStack_98 = 0;
    local_a0 = 0xbf800000b33bbd2e;
    uStack_88 = 0;
    uStack_90 = 0xb33bbd2e3f800000;
    uStack_78 = 0x3f800000;
    local_80 = 0;
    uStack_68 = 0x3f80000000000000;
    uStack_70 = 0;
    PVRTMatrixMultiplyF(param_1,(PVRTMATRIXf *)&local_e0,(PVRTMATRIXf *)&local_a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // try { // try from 0061bbd0 to 0071bbf7 has its CatchHandler @ 0061c354
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// PVRTMatrixPerspectiveFovRHF(PVRTMATRIXf&, float, float, float, float, bool)



