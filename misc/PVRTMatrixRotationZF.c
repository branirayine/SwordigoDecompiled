// PVRTMatrixRotationZF(PVRTMATRIXf&, float)
// source: libswordigo_v1.4.12.so.c:627788-627807 (impl)
void PVRTMatrixRotationZF(PVRTMATRIXf *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = cos((double)param_2);
  dVar2 = sin((double)param_2);
  *(undefined8 *)(param_1 + 0x38) = 0x3f80000000000000;
  *(float *)(param_1 + 0x10) = (float)dVar2;
  *(float *)(param_1 + 0x14) = (float)dVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(float *)param_1 = (float)dVar1;
  *(float *)(param_1 + 4) = -(float)dVar2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
  return;
}


