// Caver::MusicTrack*>(Caver::MusicTrack*, Caver::MusicTrack*, Caver::MusicTrack*)
// source: libswordigo_v1.4.12.so.c:500891-500915 (impl)
MusicTrack *
std::__uninitialized_copy<false>::__uninit_copy<>
          (MusicTrack *param_1,MusicTrack *param_2,MusicTrack *param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0058177c with catch @ 00582d48
                    // catch() { ... } // from try @ 00581774 with catch @ 00582d4c
                    // catch() { ... } // from try @ 00581578 with catch @ 00582d50
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_0066a528(param_3,param_1);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    param_3 = param_3 + 0x10;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 0058156c with catch @ 00582dac
    return param_3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::NewByteBufferFromFile(std::string const&, unsigned int*)
// source: libswordigo_v1.4.12.so.c:505742-505786 (impl)
void * Caver::NewByteBufferFromFile(string *param_1,uint *param_2)

{
  ulong uVar1;
  void *pvVar2;
  FILE *__stream;
  
  uVar1 = IsAndroidAssetsPath(param_1);
  if ((uVar1 & 1) != 0) {
    pvVar2 = (void *)NewByteBufferFromAndroidAsset(param_1,param_2);
    return pvVar2;
  }
  __stream = fopen(*(char **)param_1,"rb");
                    // catch(type#1 @ 00000000) { ... } // from try @ 005892cc with catch @ 005892ac
                    // catch(type#1 @ 00000000) { ... } // from try @ 0058932c with catch @ 005892ac
  if (__stream == (FILE *)0x0) {
                    // try { // try from 00589318 to 00689323 has its CatchHandler @ 00589324
    printf("ERROR: Could not find \'%s\'\n",*(undefined8 *)param_1);
    pvVar2 = (void *)0x0;
  }
  else {
    fseek(__stream,0,2);
                    // try { // try from 005892c4 to 006892cb has its CatchHandler @ 00589308
    uVar1 = ftell(__stream);
                    // try { // try from 005892cc to 00689317 has its CatchHandler @ 005892ac
    fseek(__stream,0,0);
    pvVar2 = operator_new__(uVar1 & 0xffffffff);
    fread(pvVar2,1,uVar1 & 0xffffffff,__stream);
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)uVar1;
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005892c4 with catch @ 00589308
    fclose(__stream);
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589318 with catch @ 00589324
                    // try { // try from 00589328 to 0068932b has its CatchHandler @ 00589334
                    // try { // try from 0058932c to 00689337 has its CatchHandler @ 005892ac
                    // catch(type#1 @ 00000000) { ... } // from try @ 00589328 with catch @ 00589334
  return pvVar2;
}



// Caver::LoadProtobufMessageFromFile(google::protobuf::MessageLite*, std::string const&)



// Caver::SaveByteBufferToFile(unsigned char const*, unsigned int, std::string const&)
// source: libswordigo_v1.4.12.so.c:505855-506131 (impl)
undefined4 Caver::SaveByteBufferToFile(uchar *param_1,uint param_2,string *param_3)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  FILE *__s;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  string *extraout_x1;
  string *psVar8;
  string *extraout_x1_00;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  char *local_88;
  char *local_80;
  long local_70 [2];
  char acStack_5c [4];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0058948c to 0068948f has its CatchHandler @ 005899c8
  psVar8 = param_3;
  TemporaryDirectoryPath((Caver *)param_1);
  LastPathComponent((Caver *)param_3,extraout_x1);
  StringByAppendingPathComponent((Caver *)local_70,(string *)&local_88,psVar8);
                    // try { // try from 005894d0 to 006894db has its CatchHandler @ 0058991c
  if ((string **)(local_88 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00589780 with catch @ 00589894
                    // catch() { ... } // from try @ 0058975c with catch @ 00589898
    piVar9 = (int *)(local_88 + -8);
    do {
      iVar4 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
                    // catch() { ... } // from try @ 00589530 with catch @ 00589918
      operator_delete(local_88 + -0x18);
                    // catch() { ... } // from try @ 005894d0 with catch @ 0058991c
    }
  }
  if ((string **)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70[0] + -8);
    do {
                    // catch() { ... } // from try @ 005896e8 with catch @ 005898c8
      iVar4 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  __s = fopen(local_80,"wb");
  if (__s != (FILE *)0x0) {
                    // try { // try from 005894fc to 00689523 has its CatchHandler @ 00589890
    sVar5 = fwrite(param_1,1,(ulong)param_2,__s);
    fclose(__s);
    if (sVar5 == param_2) {
      local_88 = &DAT_007fd2f8;
                    // try { // try from 00589530 to 00689543 has its CatchHandler @ 00589918
      auVar12 = FileExistsAtPath(param_3);
      psVar8 = auVar12._8_8_;
      if ((auVar12._0_8_ & 1) == 0) {
        bVar3 = false;
LAB_005897e0:
        iVar4 = rename(local_80,*(char **)param_3);
        if (iVar4 != 0) {
          if (bVar3) {
            rename(local_88,*(char **)param_3);
          }
          goto LAB_00589800;
        }
        if (bVar3) {
          remove(local_88);
        }
        uVar10 = 1;
      }
      else {
        uVar11 = 0;
                    // try { // try from 00589550 to 00689563 has its CatchHandler @ 00589a08
        do {
          StringByRemovingPathExtension((Caver *)param_3,psVar8);
          FUN_0066a528(&local_a0,&local_a8);
          FUN_006677d4(&local_a0,&DAT_00696a07,2);
          local_b0 = &DAT_007fd2f8;
          pcVar6 = boost::detail::lcast_put_unsigned<>(uVar11,acStack_5c);
                    // try { // try from 0058959c to 006895c3 has its CatchHandler @ 0058983c
          psVar8 = DAT_007fd2e0;
          FUN_00669e1c(&local_b0,0,DAT_007fd2e0,pcVar6,(long)acStack_5c - (long)pcVar6);
          FUN_0066a528(&local_98,&local_a0);
          FUN_00667614(&local_98,&local_b0);
          PathExtension((Caver *)param_3,extraout_x1_00);
          StringByAppendingPathExtension((Caver *)&local_98,(string *)local_70,psVar8);
                    // try { // try from 005895e4 to 0068960b has its CatchHandler @ 00589a08
          FUN_0066a6a8(&local_88,&local_90);
          if ((string **)(local_90 + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_90 + -8);
            do {
              iVar4 = *piVar9;
                    // try { // try from 0058967c to 006896bb has its CatchHandler @ 00589a74
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              operator_delete((undefined8 *)(local_90 + -0x18));
            }
          }
          if ((string **)(local_70[0] + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_70[0] + -8);
            do {
              iVar4 = *piVar9;
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              operator_delete((undefined8 *)(local_70[0] + -0x18));
            }
          }
          if ((string **)(local_98 + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_98 + -8);
            do {
              iVar4 = *piVar9;
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              operator_delete((undefined8 *)(local_98 + -0x18));
            }
          }
          if ((string **)(local_b0 + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_b0 + -8);
            do {
              iVar4 = *piVar9;
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
                    // try { // try from 00589780 to 00689787 has its CatchHandler @ 00589894
            if (iVar4 < 1) {
                    // try { // try from 00589788 to 00689863 has its CatchHandler @ 0058935c
              operator_delete(local_b0 + -0x18);
            }
          }
          if ((string **)(local_a0 + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_a0 + -8);
            do {
              iVar4 = *piVar9;
                    // try { // try from 005896e8 to 006896ef has its CatchHandler @ 005898c8
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              operator_delete((undefined8 *)(local_a0 + -0x18));
            }
          }
          if ((string **)(local_a8 + -0x18) != &DAT_007fd2e0) {
            piVar9 = (int *)(local_a8 + -8);
            do {
              iVar4 = *piVar9;
              cVar1 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              operator_delete((undefined8 *)(local_a8 + -0x18));
            }
          }
          auVar12 = FileExistsAtPath((string *)&local_88);
          psVar8 = auVar12._8_8_;
        } while (((auVar12._0_8_ & 1) != 0) && (bVar3 = uVar11 < 99, uVar11 = uVar11 + 1, bVar3));
        uVar7 = FileExistsAtPath((string *)&local_88);
        if ((uVar7 & 1) != 0) {
          remove(local_88);
        }
        iVar4 = rename(*(char **)param_3,local_88);
        if (iVar4 == 0) {
          bVar3 = true;
                    // catch() { ... } // from try @ 005894fc with catch @ 00589890
          goto LAB_005897e0;
        }
LAB_00589800:
        uVar10 = 0;
      }
      if ((string **)(local_88 + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_88 + -8);
                    // catch() { ... } // from try @ 0058945c with catch @ 0058996c
        do {
          iVar4 = *piVar9;
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 1) {
                    // catch() { ... } // from try @ 00589434 with catch @ 0058999c
          operator_delete(local_88 + -0x18);
                    // catch() { ... } // from try @ 0058942c with catch @ 005899a0
        }
      }
      goto LAB_00589828;
    }
  }
  uVar10 = 0;
LAB_00589828:
  if ((string **)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_80 + -8);
    do {
      iVar4 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00589710 with catch @ 00589838
                    // catch() { ... } // from try @ 0058959c with catch @ 0058983c
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    // try { // try from 00589864 to 00689b0f has its CatchHandler @ 00589b18
    return uVar10;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::FloatColorFromProtobufMessage(Caver::Proto::FloatColor const&)



// Caver::NewByteBufferFromAndroidAsset(std::string const&, unsigned int*)
// source: libswordigo_v1.4.12.so.c:541827-541866 (impl)
void * Caver::NewByteBufferFromAndroidAsset(string *param_1,uint *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  
                    // try { // try from 005b4260 to 006b4263 has its CatchHandler @ 005b4294
                    // try { // try from 005b426c to 006b426f has its CatchHandler @ 005b428c
  lVar2 = AAssetManager_open(DAT_007e9f58,*(undefined8 *)param_1,2);
  if (lVar2 == 0) {
    pvVar4 = (void *)0x0;
    *param_2 = 0;
  }
  else {
                    // catch() { ... } // from try @ 005b426c with catch @ 005b428c
    uVar3 = AAsset_getLength(lVar2);
                    // catch() { ... } // from try @ 005b4260 with catch @ 005b4294
    pvVar4 = operator_new__(uVar3);
                    // try { // try from 005b42a0 to 006b42a3 has its CatchHandler @ 005b42b4
                    // try { // try from 005b42a4 to 006b42b7 has its CatchHandler @ 005b4244
    iVar1 = AAsset_read(lVar2,pvVar4,uVar3);
    if (iVar1 < 0) {
      *param_2 = 0;
      operator_delete__(pvVar4);
      pvVar4 = (void *)0x0;
    }
    else {
                    // catch() { ... } // from try @ 005b42a0 with catch @ 005b42b4
      AAsset_close(lVar2);
      *param_2 = (uint)uVar3;
    }
  }
  return pvVar4;
}



// WARNING: Removing unreachable block (ram,0x005b43b8)


// Caver::CopyToFileBuffer8(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563383-563388 (impl)
// address: 0x00320fd9
void Caver::CopyToFileBuffer8(uchar *param_1,uchar *param_2,int param_3)

{
  memcpy(param_1,param_2,(long)param_3);
  return;
}


// Caver::CopyToFileBuffer16(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563394-563489 (impl)
// address: 0x00320fdd
void Caver::CopyToFileBuffer16(uchar *param_1,uchar *param_2,int param_3)

{
  ulong uVar1;
  undefined2 uVar2;
  uchar *puVar3;
  int iVar4;
  long lVar5;
  uchar *puVar6;
  uchar *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (0 < param_3) {
    uVar1 = (ulong)(param_3 - 1) + 1;
                    // try { // try from 005d0ac8 to 006d0aef has its CatchHandler @ 005d32c8
    if ((uVar1 < 0x10) ||
       ((lVar5 = (ulong)(param_3 - 1) * 2 + 2, param_1 < param_2 + lVar5 &&
        (param_2 < param_1 + lVar5)))) {
      lVar5 = 0;
      puVar3 = param_1;
    }
    else {
      lVar5 = uVar1 - (param_3 & 0xfU);
      puVar6 = param_2 + 0x10;
      puVar3 = param_1 + lVar5 * 2;
                    // try { // try from 005d0b10 to 006d0b13 has its CatchHandler @ 005d3274
      param_2 = param_2 + lVar5 * 2;
      puVar7 = param_1 + 0x10;
      lVar8 = lVar5;
      do {
        uVar10 = *(undefined8 *)(puVar6 + -8);
        uVar9 = *(undefined8 *)(puVar6 + -0x10);
        uVar12 = *(undefined8 *)(puVar6 + 8);
        uVar11 = *(undefined8 *)puVar6;
        puVar6 = puVar6 + 0x20;
        lVar8 = lVar8 + -0x10;
                    // try { // try from 005d0b34 to 006d0b3f has its CatchHandler @ 005d329c
        puVar7[-0x10] = (uchar)uVar9;
        puVar7[-0xf] = (uchar)((ulong)uVar9 >> 8);
        puVar7[-0xe] = (uchar)((ulong)uVar9 >> 0x10);
        puVar7[-0xd] = (uchar)((ulong)uVar9 >> 0x18);
        puVar7[-0xc] = (uchar)((ulong)uVar9 >> 0x20);
        puVar7[-0xb] = (uchar)((ulong)uVar9 >> 0x28);
        puVar7[-10] = (uchar)((ulong)uVar9 >> 0x30);
        puVar7[-9] = (uchar)((ulong)uVar9 >> 0x38);
        puVar7[-8] = (uchar)uVar10;
        puVar7[-7] = (uchar)((ulong)uVar10 >> 8);
        puVar7[-6] = (uchar)((ulong)uVar10 >> 0x10);
        puVar7[-5] = (uchar)((ulong)uVar10 >> 0x18);
        puVar7[-4] = (uchar)((ulong)uVar10 >> 0x20);
        puVar7[-3] = (uchar)((ulong)uVar10 >> 0x28);
        puVar7[-2] = (uchar)((ulong)uVar10 >> 0x30);
        puVar7[-1] = (uchar)((ulong)uVar10 >> 0x38);
        *puVar7 = (uchar)uVar11;
        puVar7[1] = (uchar)((ulong)uVar11 >> 8);
        puVar7[2] = (uchar)((ulong)uVar11 >> 0x10);
        puVar7[3] = (uchar)((ulong)uVar11 >> 0x18);
        puVar7[4] = (uchar)((ulong)uVar11 >> 0x20);
        puVar7[5] = (uchar)((ulong)uVar11 >> 0x28);
        puVar7[6] = (uchar)((ulong)uVar11 >> 0x30);
        puVar7[7] = (uchar)((ulong)uVar11 >> 0x38);
        puVar7[8] = (uchar)uVar12;
        puVar7[9] = (uchar)((ulong)uVar12 >> 8);
        puVar7[10] = (uchar)((ulong)uVar12 >> 0x10);
        puVar7[0xb] = (uchar)((ulong)uVar12 >> 0x18);
        puVar7[0xc] = (uchar)((ulong)uVar12 >> 0x20);
        puVar7[0xd] = (uchar)((ulong)uVar12 >> 0x28);
        puVar7[0xe] = (uchar)((ulong)uVar12 >> 0x30);
        puVar7[0xf] = (uchar)((ulong)uVar12 >> 0x38);
        puVar7 = puVar7 + 0x20;
      } while (lVar8 != 0);
      if ((param_3 & 0xfU) == 0) {
        return;
      }
    }
    iVar4 = param_3 - (int)lVar5;
    do {
      uVar2 = *(undefined2 *)param_2;
      iVar4 = iVar4 + -1;
      *puVar3 = (uchar)uVar2;
      puVar3[1] = (uchar)((ushort)uVar2 >> 8);
      puVar3 = puVar3 + 2;
      param_2 = param_2 + 2;
    } while (iVar4 != 0);
  }
  return;
}



// Caver::CopyToFileBuffer32(unsigned char*, unsigned char const*, int)



// Caver::CopyToFileBuffer32(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563490-563514 (impl)
// address: 0x00320ff9
void Caver::CopyToFileBuffer32(uchar *param_1,uchar *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (0 < param_3) {
    do {
      uVar1 = *(undefined4 *)param_2;
      param_3 = param_3 + -1;
      *param_1 = (uchar)uVar1;
      param_1[1] = (uchar)((uint)uVar1 >> 8);
                    // try { // try from 005d0b78 to 006d0b9f has its CatchHandler @ 005d2c28
      param_1[2] = (uchar)((uint)uVar1 >> 0x10);
      param_1[3] = (uchar)((uint)uVar1 >> 0x18);
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    } while (param_3 != 0);
  }
  return;
}



// Caver::CopyFromFileBuffer8(unsigned char*, unsigned char const*, int)



// Caver::CopyFromFileBuffer8(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563515-563520 (impl)
// address: 0x00321023
void Caver::CopyFromFileBuffer8(uchar *param_1,uchar *param_2,int param_3)

{
  memcpy(param_1,param_2,(long)param_3);
  return;
}


// Caver::CopyFromFileBuffer16(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563526-563586 (impl)
// address: 0x00321027
void Caver::CopyFromFileBuffer16(uchar *param_1,uchar *param_2,int param_3)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  if (0 < param_3) {
    uVar1 = (ulong)(param_3 - 1) + 1;
                    // try { // try from 005d0bc0 to 006d0be7 has its CatchHandler @ 005d329c
    if ((uVar1 < 8) ||
       ((lVar8 = (ulong)(param_3 - 1) * 2 + 2, param_1 < param_2 + lVar8 &&
        (param_2 < param_1 + lVar8)))) {
      lVar8 = 0;
      puVar5 = param_1;
      puVar6 = param_2;
    }
    else {
      lVar8 = uVar1 - (param_3 & 7U);
      puVar5 = param_1 + lVar8 * 2;
                    // try { // try from 005d0c08 to 006d0c0b has its CatchHandler @ 005d2948
      puVar6 = param_2 + lVar8 * 2;
      lVar9 = lVar8;
      do {
        uVar3 = *(undefined8 *)param_2;
        puVar4 = param_2 + 8;
        param_2 = param_2 + 0x10;
        lVar9 = lVar9 + -8;
                    // try { // try from 005d0c18 to 006d0c23 has its CatchHandler @ 005d3534
                    // try { // try from 005d0c24 to 006d0c2b has its CatchHandler @ 005d3220
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)puVar4;
        *(undefined8 *)param_1 = uVar3;
        param_1 = param_1 + 0x10;
      } while (lVar9 != 0);
                    // try { // try from 005d0c2c to 006d0c9f has its CatchHandler @ 005d3534
      if ((param_3 & 7U) == 0) {
        return;
      }
    }
    iVar7 = param_3 - (int)lVar8;
    do {
      uVar2 = *(undefined2 *)puVar6;
      iVar7 = iVar7 + -1;
      puVar6 = puVar6 + 2;
      *(undefined2 *)puVar5 = uVar2;
      puVar5 = puVar5 + 2;
    } while (iVar7 != 0);
  }
  return;
}



// Caver::CopyFromFileBuffer32(unsigned char*, unsigned char const*, int)



// Caver::CopyFromFileBuffer32(unsigned char*, unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:563587-563599 (impl)
// address: 0x00321045
void Caver::CopyFromFileBuffer32(uchar *param_1,uchar *param_2,int param_3)

{
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    } while (param_3 != 0);
  }
  return;
}


// Caver::ConvertToFileBuffer16(unsigned char*, int)
// source: libswordigo_v1.4.12.so.c:563615-563619 (impl)
// address: 0x0032105d
void Caver::ConvertToFileBuffer16(uchar *param_1,int param_2)

{
  return;
}


// Caver::ConvertFromFileBuffer16(unsigned char*, int)
// source: libswordigo_v1.4.12.so.c:563625-563629 (impl)
// address: 0x0032105f
void Caver::ConvertFromFileBuffer16(uchar *param_1,int param_2)

{
  return;
}


// Caver::NewAudioPlayerImpl()
// source: libswordigo_v1.4.12.so.c:564206-564226 (impl)
// address: 0x00321511
void Caver::NewAudioPlayerImpl(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 005d16d8 to 006d16df has its CatchHandler @ 005d2ae4
                    // try { // try from 005d16e0 to 006d16eb has its CatchHandler @ 005d34e0
  puVar1 = operator_new(0x18);
                    // try { // try from 005d16ec to 006d16f3 has its CatchHandler @ 005d2ae0
                    // try { // try from 005d16f4 to 006d1763 has its CatchHandler @ 005d34e0
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined1 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = &PTR__AudioPlayerImpl_007d7e00;
  *(undefined4 *)(puVar1 + 2) = 0x3f800000;
  return;
}



// Caver::AudioPlayerImpl::AudioPlayerImpl()



