// PVRTModelPODCopyLight(SPODLight const&, SPODLight&)
// source: libswordigo_v1.4.12.so.c:609334-609353 (impl)
void PVRTModelPODCopyLight(SPODLight *param_1,SPODLight *param_2)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_2 + 0x10) = uVar1;
                    // try { // try from 00604e38 to 00704e4b has its CatchHandler @ 0060522c
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)param_2 = uVar1;
  return;
}



// PVRTModelPODCopyTexture(SPODTexture const&, SPODTexture&)



