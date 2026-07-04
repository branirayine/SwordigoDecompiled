// PVRTModelPODDataTypeComponentCount(EPVRTDataType)
// source: libswordigo_v1.4.12.so.c:613700-613713 (impl)
undefined8 PVRTModelPODDataTypeComponentCount(int param_1)

{
                    // try { // try from 0060c614 to 0070c61f has its CatchHandler @ 0060ccfc
  if (param_1 - 1U < 0xe) {
    return *(undefined8 *)(&DAT_0069b6c0 + (long)(int)(param_1 - 1U) * 8);
  }
  return 0;
}



// PVRTModelPODDataStride(CPODData const&)



