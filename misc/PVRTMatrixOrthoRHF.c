// PVRTMatrixOrthoRHF(PVRTMATRIXf&, float, float, float, float, bool)
// source: libswordigo_v1.4.12.so.c:628813-628875 (impl)
void PVRTMatrixOrthoRHF(PVRTMATRIXf *param_1,float param_2,float param_3,float param_4,float param_5
                       ,bool param_6)

{
  long lVar1;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(float *)param_1 = 2.0 / param_2;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(float *)(param_1 + 0x14) = 2.0 / param_3;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(float *)(param_1 + 0x28) = 1.0 / (param_4 - param_5);
  *(float *)(param_1 + 0x2c) = param_4 / (param_4 - param_5);
  *(undefined8 *)(param_1 + 0x38) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (param_6) {
    uStack_78 = *(undefined8 *)(param_1 + 0x38);
    local_80 = *(undefined8 *)(param_1 + 0x30);
    uStack_88 = *(undefined8 *)(param_1 + 0x28);
    local_90 = *(undefined8 *)(param_1 + 0x20);
    uStack_98 = *(undefined8 *)(param_1 + 0x18);
    local_a0 = *(undefined8 *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 0061b430 with catch @ 0061be94
                    // catch() { ... } // from try @ 0061b494 with catch @ 0061be98
    uStack_a8 = *(undefined8 *)(param_1 + 8);
    local_b0 = *(undefined8 *)param_1;
                    // catch() { ... } // from try @ 0061b570 with catch @ 0061be9c
    uStack_68 = 0;
    local_70 = 0x3f800000b33bbd2e;
    uStack_58 = 0;
    uStack_60 = 0xb33bbd2ebf800000;
    uStack_48 = 0x3f800000;
    local_50 = 0;
    uStack_38 = 0x3f80000000000000;
    uStack_40 = 0;
    PVRTMatrixMultiplyF(param_1,(PVRTMATRIXf *)&local_70,(PVRTMATRIXf *)&local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


