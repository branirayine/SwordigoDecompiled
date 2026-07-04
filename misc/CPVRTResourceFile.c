// CPVRTResourceFile::SetReadPath(char const*)
// source: libswordigo_v1.4.12.so.c:619643-619660 (impl)
void CPVRTResourceFile::SetReadPath(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = "";
  if (param_1 != (char *)0x0) {
    pcVar1 = param_1;
  }
                    // try { // try from 006139dc to 007139eb has its CatchHandler @ 00613fcc
  CPVRTString::operator=((CPVRTString *)s_ReadPath,pcVar1);
  return;
}



// CPVRTResourceFile::GetReadPath()



// CPVRTResourceFile::GetReadPath()
// source: libswordigo_v1.4.12.so.c:619661-619668 (impl)
void __thiscall CPVRTResourceFile::GetReadPath(CPVRTResourceFile *this)

{
  CPVRTString *in_x8;
  
  CPVRTString::CPVRTString(in_x8,(CPVRTString *)s_ReadPath,0,0xffffffffffffffff);
  return;
}


// CPVRTResourceFile::CPVRTResourceFile(char const*)
// source: libswordigo_v1.4.12.so.c:619674-619759 (impl)
void __thiscall CPVRTResourceFile::CPVRTResourceFile(CPVRTResourceFile *this,char *param_1)

{
  long lVar1;
  int iVar2;
  char *__filename;
  FILE *__stream;
  long lVar3;
  void *__ptr;
  CPVRTResourceFile CVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long lVar7;
  CPVRTResourceFile *pCVar8;
  CPVRTString aCStack_78 [32];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined ***)this = &PTR__CPVRTResourceFile_007d8e08;
  *(undefined2 *)(this + 8) = 0;
  pCVar8 = this + 0x10;
  *(undefined8 *)pCVar8 = 0;
  *(undefined8 *)(this + 0x18) = 0;
                    // try { // try from 00613a6c to 00713a6f has its CatchHandler @ 00614444
  CPVRTString::CPVRTString(aCStack_78,(CPVRTString *)s_ReadPath,0,0xffffffffffffffff);
  CPVRTString::operator+=(aCStack_78,param_1);
  __filename = (char *)CPVRTString::c_str(aCStack_78);
  __stream = fopen(__filename,"rb");
                    // try { // try from 00613a90 to 00713a93 has its CatchHandler @ 00614454
  if (__stream != (FILE *)0x0) {
    fseek(__stream,0,2);
    lVar3 = ftell(__stream);
    *(long *)pCVar8 = lVar3;
                    // try { // try from 00613ab4 to 00713ab7 has its CatchHandler @ 006147ac
    fseek(__stream,0,0);
    sVar6 = *(size_t *)pCVar8;
    __ptr = operator_new__(sVar6 + 1);
                    // try { // try from 00613ad8 to 00713adb has its CatchHandler @ 006147bc
                    // try { // try from 00613adc to 00713f97 has its CatchHandler @ 00612d28
    *(undefined1 *)((long)__ptr + sVar6) = 0;
    sVar6 = fread(__ptr,1,sVar6,__stream);
    if (sVar6 == *(size_t *)pCVar8) {
      *(void **)(this + 0x18) = __ptr;
      this[8] = (CPVRTResourceFile)0x1;
    }
    else {
      operator_delete__(__ptr);
      *(undefined8 *)pCVar8 = 0;
    }
    fclose(__stream);
  }
  if (this[8] == (CPVRTResourceFile)0x0) {
    lVar3 = (long)CPVRTMemoryFileSystem::s_i32NumFiles;
    if (0 < CPVRTMemoryFileSystem::s_i32NumFiles) {
      lVar7 = 0;
      puVar5 = (undefined8 *)(CPVRTMemoryFileSystem::s_pFileInfo + 0x10);
      do {
        iVar2 = strcmp((char *)puVar5[-2],param_1);
        if (iVar2 == 0) {
          *(undefined8 *)(this + 0x18) = puVar5[-1];
          *(undefined8 *)(this + 0x10) = *puVar5;
          CVar4 = (CPVRTResourceFile)0x1;
          goto LAB_00613b88;
        }
        lVar7 = lVar7 + 1;
        puVar5 = puVar5 + 4;
      } while (lVar7 < lVar3);
    }
    CVar4 = (CPVRTResourceFile)0x0;
LAB_00613b88:
    this[9] = CVar4;
    this[8] = CVar4;
  }
  CPVRTString::~CPVRTString(aCStack_78);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// CPVRTMemoryFileSystem::GetFile(char const*, void const**, unsigned long*)



// CPVRTResourceFile::CPVRTResourceFile(char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:619796-619805 (impl)
void __thiscall
CPVRTResourceFile::CPVRTResourceFile(CPVRTResourceFile *this,char *param_1,ulong param_2)

{
  *(undefined2 *)(this + 8) = 0x101;
  *(ulong *)(this + 0x10) = param_2;
  *(char **)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__CPVRTResourceFile_007d8e08;
  return;
}


// CPVRTResourceFile::Close()
// source: libswordigo_v1.4.12.so.c:619830-619842 (impl)
void __thiscall CPVRTResourceFile::Close(CPVRTResourceFile *this)

{
  if (this[8] != (CPVRTResourceFile)0x0) {
    if ((this[9] == (CPVRTResourceFile)0x0) && (*(void **)(this + 0x18) != (void *)0x0)) {
      operator_delete__(*(void **)(this + 0x18));
    }
    *(undefined2 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


