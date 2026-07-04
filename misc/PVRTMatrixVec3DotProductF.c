// PVRTMatrixVec3DotProductF(PVRTVECTOR3f const&, PVRTVECTOR3f const&)
// source: libswordigo_v1.4.12.so.c:628903-628910 (impl)
float PVRTMatrixVec3DotProductF(PVRTVECTOR3f *param_1,PVRTVECTOR3f *param_2)

{
  return *(float *)param_1 * *(float *)param_2 +
         (float)*(undefined8 *)(param_1 + 4) * (float)*(undefined8 *)(param_2 + 4) +
         (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20) *
         (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
}


