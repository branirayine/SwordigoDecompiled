// PVRTMatrixTranslationF(PVRTMATRIXf&, float, float, float)
// source: libswordigo_v1.4.12.so.c:627681-627701 (impl)
void PVRTMatrixTranslationF(PVRTMATRIXf *param_1,float param_2,float param_3,float param_4)

{
  *(float *)(param_1 + 0x30) = param_2;
  *(float *)(param_1 + 0x34) = param_3;
  *(float *)(param_1 + 0x38) = param_4;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0x3f800000;
                    // try { // try from 0061adf0 to 0071ae17 has its CatchHandler @ 0061ae7c
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



// PVRTMatrixScalingF(PVRTMATRIXf&, float, float, float)



