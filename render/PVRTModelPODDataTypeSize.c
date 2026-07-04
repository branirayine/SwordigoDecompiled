// PVRTModelPODDataTypeSize(EPVRTDataType)
// source: libswordigo_v1.4.12.so.c:607611-607618 (impl)
undefined8 PVRTModelPODDataTypeSize(int param_1)

{
  if (param_1 - 1U < 0xe) {
    return *(undefined8 *)(&DAT_0069b8a0 + (long)(int)(param_1 - 1U) * 8);
  }
  return 0;
}


