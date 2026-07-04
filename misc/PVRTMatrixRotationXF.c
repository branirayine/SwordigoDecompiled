// PVRTMatrixRotationXF(PVRTMATRIXf&, float)
// source: libswordigo_v1.4.12.so.c:627723-627754 (impl)
void PVRTMatrixRotationXF(PVRTMATRIXf *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  
                    // catch() { ... } // from try @ 0061abd4 with catch @ 0061ae2c
  dVar1 = cos((double)param_2);
                    // try { // try from 0061ae50 to 0071b0e7 has its CatchHandler @ 0061b0f0
  dVar2 = sin((double)param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(float *)(param_1 + 0x24) = (float)dVar2;
  *(float *)(param_1 + 0x28) = (float)dVar1;
                    // catch() { ... } // from try @ 0061adf0 with catch @ 0061ae7c
  *(float *)(param_1 + 0x14) = (float)dVar1;
  *(float *)(param_1 + 0x18) = -(float)dVar2;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0x3f800000;
                    // catch() { ... } // from try @ 0061ada8 with catch @ 0061ae84
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
                    // catch() { ... } // from try @ 0061ad60 with catch @ 0061ae94
  return;
}



// PVRTMatrixRotationYF(PVRTMATRIXf&, float)



