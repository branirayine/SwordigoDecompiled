// PVRTMatrixIdentityF(PVRTMATRIXf&)
// source: libswordigo_v1.4.12.so.c:627559-627571 (impl)
void PVRTMatrixIdentityF(PVRTMATRIXf *param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0x3f800000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


