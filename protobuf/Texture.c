// Caver::Texture::LoadFromProtobufMessage(Caver::Proto::Texture const&)
// source: libswordigo_v1.4.12.so.c:558211-558330 (impl)
// address: 0x0031d999
uint __thiscall Caver::Texture::LoadFromProtobufMessage(Texture *this,Texture *param_1)

{
  string *psVar1;
  long lVar2;
  Texture *pTVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  TextureConversionInfo *this_00;
  ulong uVar10;
  void *pvVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long local_70;
  undefined8 uStack_68;
  long *local_60;
  long local_58;
  
                    // try { // try from 005c8c0c to 006c8c33 has its CatchHandler @ 005c8cc8
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  psVar1 = (string *)(this + 0x30);
  FUN_0066a6a8(psVar1,*(undefined8 *)(param_1 + 0x10));
                    // try { // try from 005c8c34 to 006c8c9f has its CatchHandler @ 005c8890
  if (((byte)param_1[0x68] >> 1 & 1) != 0) {
    uVar8 = PixelFormatFromProtobufValue(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(this + 0x44) = uVar8;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar13 = 0;
    do {
      lVar14 = *(long *)(*(long *)(param_1 + 0x20) + lVar13 * 8);
      lVar2 = Proto::Texture_Subtexture::default_instance_;
      if (*(long *)(lVar14 + 0x18) != 0) {
        lVar2 = lVar14;
      }
      local_70 = *(long *)(*(long *)(lVar2 + 0x18) + 0xc);
      uStack_68 = *(undefined8 *)(*(long *)(lVar2 + 0x18) + 0x14);
      CreateSubtexture((Rectangle *)this,*(float *)(lVar14 + 0x20));
                    // try { // try from 005c8ca0 to 006c8ca7 has its CatchHandler @ 005c8ca8
                    // catch() { ... } // from try @ 005c8ca0 with catch @ 005c8ca8
      FUN_0066a6a8(local_60 + 6,*(undefined8 *)(lVar14 + 0x10));
                    // catch() { ... } // from try @ 005c8bc4 with catch @ 005c8cbc
      if ((local_60 != (long *)0x0) &&
         (iVar6 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar6, iVar6 == 0)) {
                    // catch() { ... } // from try @ 005c8c0c with catch @ 005c8cc8
        (**(code **)(*local_60 + 8))();
      }
      lVar13 = lVar13 + 1;
                    // catch() { ... } // from try @ 005c8a54 with catch @ 005c8cd8
    } while (lVar13 < *(int *)(param_1 + 0x28));
  }
  if (((byte)param_1[0x68] >> 4 & 1) != 0) {
    this_00 = operator_new(0x18);
                    // try { // try from 005c8cfc to 006c8e27 has its CatchHandler @ 005c8e30
    *this_00 = (TextureConversionInfo)0x1;
    *(undefined8 *)(this_00 + 0xc) = 3;
    *(undefined8 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 0x14) = 0x7fc00000;
    pvVar11 = *(void **)(this + 0x90);
    *(TextureConversionInfo **)(this + 0x90) = this_00;
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
      this_00 = *(TextureConversionInfo **)(this + 0x90);
    }
    pTVar3 = Proto::Texture::default_instance_;
    if (*(long *)(param_1 + 0x60) != 0) {
      pTVar3 = param_1;
    }
                    // catch() { ... } // from try @ 005c8aa8 with catch @ 005c8d3c
                    // catch() { ... } // from try @ 005c8af0 with catch @ 005c8d40
    TextureConversionInfo::LoadFromProtobufMessage
              (this_00,*(Texture_ConversionInfo **)(pTVar3 + 0x60));
  }
  lVar13 = TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 005c89bc with catch @ 005c8d4c
  if (*(char *)(lVar13 + 0x39) != '\0') {
                    // catch() { ... } // from try @ 005c8998 with catch @ 005c8d50
    FUN_0066a528(&local_70,psVar1);
    FUN_006677d4(&local_70,&DAT_00697cf3,3);
    uVar10 = InitWithResource(this,(string *)&local_70,2.0);
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_70 + -8);
      do {
        iVar6 = *piVar12;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar5) {
          *piVar12 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((uVar10 & 1) != 0) {
      uVar9 = 1;
      goto LAB_005c8dfc;
    }
  }
  uVar9 = InitWithResource(this,psVar1,1.0);
LAB_005c8dfc:
  if (*(long *)(lVar7 + 0x28) == local_58) {
                    // try { // try from 005c8e28 to 006c8e33 has its CatchHandler @ 005c8890
    return uVar9 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Texture::CreateSubtexture(Caver::Rectangle const&, float)



