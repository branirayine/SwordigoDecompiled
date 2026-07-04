// CPVRTMemoryFileSystem::GetFile(char const*, void const**, unsigned long*)
// source: libswordigo_v1.4.12.so.c:619760-619790 (impl)
undefined8 CPVRTMemoryFileSystem::GetFile(char *param_1,void **param_2,ulong *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = s_pFileInfo;
  lVar4 = (long)s_i32NumFiles;
  if (0 < s_i32NumFiles) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      iVar2 = strcmp(*(char **)(lVar1 + lVar3),param_1);
      if (iVar2 == 0) {
        if (param_2 != (void **)0x0) {
          *param_2 = *(void **)(lVar1 + lVar3 + 8);
        }
        if (param_3 != (ulong *)0x0) {
          *param_3 = *(ulong *)(s_pFileInfo + lVar3 + 0x10);
        }
        return 1;
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x20;
    } while (lVar5 < lVar4);
  }
  return 0;
}


// CPVRTMemoryFileSystem::CPVRTMemoryFileSystem(char const*, void const*, unsigned long, bool)
// source: libswordigo_v1.4.12.so.c:619953-619960 (impl)
void __thiscall
CPVRTMemoryFileSystem::CPVRTMemoryFileSystem
          (CPVRTMemoryFileSystem *this,char *param_1,void *param_2,ulong param_3,bool param_4)

{
  RegisterMemoryFile(param_1,param_2,param_3,param_4);
  return;
}


// CPVRTMemoryFileSystem::RegisterMemoryFile(char const*, void const*, unsigned long, bool)
// source: libswordigo_v1.4.12.so.c:619966-620037 (impl)
void CPVRTMemoryFileSystem::RegisterMemoryFile
               (char *param_1,void *param_2,ulong param_3,bool param_4)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  size_t sVar3;
  char *__dest;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar9 = (ulong)s_i32NumFiles;
  if (s_i32NumFiles == s_i32Capacity) {
    lVar7 = (long)(int)s_i32NumFiles;
    uVar6 = lVar7 + 10;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    uVar5 = uVar6 * 0x20;
    if (SUB168(auVar1 * ZEXT816(0x20),8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    pvVar2 = operator_new__(uVar5);
    pvVar4 = s_pFileInfo;
    memcpy(pvVar2,s_pFileInfo,lVar7 << 5);
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
      uVar6 = (ulong)(s_i32Capacity + 10);
      uVar9 = (ulong)s_i32NumFiles;
    }
    s_i32Capacity = (uint)uVar6;
    s_pFileInfo = pvVar2;
  }
  uVar6 = -(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
  *(char **)((long)s_pFileInfo + uVar6) = param_1;
  pvVar4 = s_pFileInfo;
                    // catch() { ... } // from try @ 00613858 with catch @ 00613f74
  *(void **)((long)s_pFileInfo + uVar6 + 8) = param_2;
  if (param_4) {
    sVar3 = strlen(param_1);
    __dest = operator_new__(sVar3);
    strcpy(__dest,param_1);
    uVar8 = s_i32NumFiles;
                    // try { // try from 00613f98 to 00714633 has its CatchHandler @ 006148e4
    uVar9 = (ulong)s_i32NumFiles;
    uVar6 = -(ulong)(s_i32NumFiles >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
    *(char **)((long)s_pFileInfo + uVar6) = __dest;
    pvVar2 = operator_new__(param_3);
    memcpy(pvVar2,param_2,param_3);
    pvVar4 = s_pFileInfo;
                    // catch() { ... } // from try @ 0061345c with catch @ 00613fc4
                    // catch() { ... } // from try @ 006133ac with catch @ 00613fc8
                    // catch() { ... } // from try @ 006139dc with catch @ 00613fcc
    *(void **)((long)s_pFileInfo + uVar6 + 8) = pvVar2;
  }
  else {
    uVar8 = (uint)uVar9;
  }
  *(ulong *)((long)pvVar4 + (long)(int)uVar8 * 0x20 + 0x10) = param_3;
  *(bool *)((long)pvVar4 + (long)(int)uVar8 * 0x20 + 0x18) = param_4;
  s_i32NumFiles = (int)uVar9 + 1;
                    // catch() { ... } // from try @ 006139b4 with catch @ 00614004
  return;
}



// CPVRTMemoryFileSystem::GetNumFiles()



// CPVRTMemoryFileSystem::GetNumFiles()
// source: libswordigo_v1.4.12.so.c:620038-620042 (impl)
undefined4 CPVRTMemoryFileSystem::GetNumFiles(void)

{
  return s_i32NumFiles;
}


// CPVRTMemoryFileSystem::GetFilename(int)
// source: libswordigo_v1.4.12.so.c:620048-620060 (impl)
undefined8 CPVRTMemoryFileSystem::GetFilename(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((-1 < param_1) && (param_1 <= s_i32NumFiles)) {
    uVar1 = *(undefined8 *)
             (s_pFileInfo +
             (-(ulong)((uint)param_1 >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)param_1 << 5));
  }
  return uVar1;
}


