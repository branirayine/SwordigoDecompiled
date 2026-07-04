// PVRTMatrixRotationYF(PVRTMATRIXf&, float)
// source: libswordigo_v1.4.12.so.c:627755-627782 (impl)
void PVRTMatrixRotationYF(PVRTMATRIXf *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  
                    // catch() { ... } // from try @ 0061ad18 with catch @ 0061aea4
                    // catch() { ... } // from try @ 0061acd0 with catch @ 0061aeb4
  dVar1 = cos((double)param_2);
  dVar2 = sin((double)param_2);
                    // catch() { ... } // from try @ 0061ac88 with catch @ 0061aec4
                    // catch() { ... } // from try @ 0061ac40 with catch @ 0061aed4
  *(float *)param_1 = (float)dVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
                    // catch() { ... } // from try @ 0061abf8 with catch @ 0061aee4
  *(float *)(param_1 + 0x28) = (float)dVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(float *)(param_1 + 8) = (float)dVar2;
  *(float *)(param_1 + 0x20) = -(float)dVar2;
  *(undefined8 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}


