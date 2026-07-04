// PVRTFixInterleavedEndianness(SPODMesh&)
// source: libswordigo_v1.4.12.so.c:607624-607667 (impl)
void PVRTFixInterleavedEndianness(SPODMesh *param_1)

{
  uchar *puVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(uchar **)(param_1 + 0xe8) != (uchar *)0x0) {
    if (PVRTIsLittleEndian()::bIsInit == '\0') {
      PVRTIsLittleEndian()::bIsInit = '\x01';
      PVRTIsLittleEndian()::bLittleEndian = '\x01';
    }
    else if (PVRTIsLittleEndian()::bLittleEndian == '\0') {
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0x38),*(uint *)param_1);
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0x50),*(uint *)param_1);
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0x68),*(uint *)param_1);
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0x80),*(uint *)param_1);
      puVar1 = *(uchar **)(param_1 + 0xe8);
      if (*(int *)(param_1 + 8) != 0) {
        lVar2 = 0;
        uVar3 = 0;
        do {
          PVRTFixInterleavedEndiannessUsingCPODData
                    (puVar1,(CPODData *)(*(long *)(param_1 + 0x98) + lVar2),*(uint *)param_1);
          puVar1 = *(uchar **)(param_1 + 0xe8);
          uVar3 = uVar3 + 1;
          lVar2 = lVar2 + 0x18;
        } while (uVar3 < *(uint *)(param_1 + 8));
      }
      PVRTFixInterleavedEndiannessUsingCPODData
                (puVar1,(CPODData *)(param_1 + 0xa0),*(uint *)param_1);
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0xb8),*(uint *)param_1);
      PVRTFixInterleavedEndiannessUsingCPODData
                (*(uchar **)(param_1 + 0xe8),(CPODData *)(param_1 + 0xd0),*(uint *)param_1);
      return;
    }
  }
  return;
}


