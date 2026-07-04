// Caver::BinaryFile::BinaryFile(std::string const&, Caver::BinaryFile::Mode, bool)
// source: libswordigo_v1.4.12.so.c:568170-568181 (impl)
void __thiscall Caver::BinaryFile::BinaryFile(BinaryFile *this,long *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  if (*(long *)(*param_1 + -0x18) != 0) {
    Open();
    return;
  }
  return;
}


// Caver::BinaryFile::Open(std::string const&, Caver::BinaryFile::Mode, bool)
// source: libswordigo_v1.4.12.so.c:568187-568303 (impl)
void __thiscall
Caver::BinaryFile::Open(BinaryFile *this,undefined8 *param_1,int param_3,uint param_4)

{
  char *__modes;
  undefined *puVar1;
  long lVar2;
  int __fd;
  undefined8 uVar3;
  long lVar4;
  FILE *pFVar5;
  undefined1 auStack_58 [8];
  __off_t local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_4 & 1) == 0) {
    *(undefined4 *)this = 1;
    __modes = "wb";
    if (param_3 != 1) {
      __modes = "rb";
    }
    pFVar5 = fopen((char *)*param_1,__modes);
    *(FILE **)(this + 8) = pFVar5;
    if ((*(int *)this == 1) && (pFVar5 != (FILE *)0x0)) {
      fseek(pFVar5,0,2);
      pFVar5 = (FILE *)0x0;
      if (*(int *)this == 1) {
        pFVar5 = *(FILE **)(this + 8);
      }
      lVar4 = ftell(pFVar5);
      *(int *)(this + 0x10) = (int)lVar4;
      if (*(int *)this == 1) {
        pFVar5 = *(FILE **)(this + 8);
      }
      else {
        pFVar5 = (FILE *)0x0;
      }
                    // catch() { ... } // from try @ 005d5f14 with catch @ 005d64b0
                    // catch() { ... } // from try @ 005d64c8 with catch @ 005d64b4
      fseek(pFVar5,0,0);
      goto LAB_005d64bc;
    }
  }
  else {
    *(undefined4 *)this = 2;
    *(undefined4 *)(this + 0x10) = 0;
    uVar3 = GetAndroidAssetManager();
    lVar4 = AAssetManager_open(uVar3,*param_1,2);
    if (lVar4 == 0) {
LAB_005d646c:
      __fd = 0;
    }
    else {
      __fd = AAsset_openFileDescriptor(lVar4,&local_50,auStack_58);
      AAsset_close(lVar4);
      if (__fd < 0) goto LAB_005d646c;
      lseek(__fd,local_50,0);
    }
    puVar1 = &DAT_0069827c;
    if (param_3 != 1) {
      puVar1 = &DAT_006969e5;
    }
    lVar4 = gzdopen(__fd,puVar1);
    *(long *)(this + 8) = lVar4;
    if ((lVar4 != 0) && (*(int *)this == 2)) {
LAB_005d64bc:
      uVar3 = 1;
      goto LAB_005d64c0;
    }
  }
  uVar3 = 0;
                    // try { // try from 005d64a8 to 006d64b3 has its CatchHandler @ 005d576c
LAB_005d64c0:
                    // try { // try from 005d64c4 to 006d64c7 has its CatchHandler @ 005d64d8
                    // try { // try from 005d64c8 to 006d64eb has its CatchHandler @ 005d64b4
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 005d64c4 with catch @ 005d64d8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



// Caver::BinaryFile::~BinaryFile()

BinaryFile * __thiscall Caver::BinaryFile::~BinaryFile(BinaryFile *this)

{
  int iVar1;
  uint uVar2;
  BinaryFile *pBVar3;
  
  iVar1 = *(int *)this;
  pBVar3 = this;
  if (iVar1 == 1) {
    if (*(FILE **)(this + 8) == (FILE *)0x0) {
      return (BinaryFile *)0x0;
    }
    uVar2 = fclose(*(FILE **)(this + 8));
    pBVar3 = (BinaryFile *)(ulong)uVar2;
    iVar1 = *(int *)this;
  }
  if ((iVar1 == 2) && (pBVar3 = (BinaryFile *)0x0, *(long *)(this + 8) != 0)) {
    pBVar3 = (BinaryFile *)gzclose();
    return pBVar3;
  }
  return pBVar3;
}



// Caver::OpenAAssetFileDescriptor(std::string const&)



// Caver::BinaryFile::ReadInt32()
// source: libswordigo_v1.4.12.so.c:568340-568369 (impl)
// address: 0x0032439d
void __thiscall Caver::BinaryFile::ReadInt32(BinaryFile *this)

{
  long lVar1;
  FILE *__stream;
  undefined4 local_30;
  uchar auStack_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(int *)this == 1) {
    __stream = *(FILE **)(this + 8);
  }
  else {
    if ((*(int *)this == 2) && (*(long *)(this + 8) != 0)) {
      gzread(*(long *)(this + 8),auStack_2c,4);
      goto LAB_005d6644;
    }
    __stream = (FILE *)0x0;
  }
  fread(auStack_2c,1,4,__stream);
LAB_005d6644:
  CopyFromFileBuffer32((uchar *)&local_30,auStack_2c,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(local_30);
}


// Caver::BinaryFile::WriteInt32(int)
// source: libswordigo_v1.4.12.so.c:568375-568405 (impl)
// address: 0x00324401
void __thiscall Caver::BinaryFile::WriteInt32(BinaryFile *this,int param_1)

{
  long lVar1;
  FILE *__s;
  int local_30;
  uchar auStack_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = param_1;
  CopyToFileBuffer32(auStack_2c,(uchar *)&local_30,1);
  if (*(int *)this == 1) {
    __s = *(FILE **)(this + 8);
  }
  else {
    if ((*(int *)this == 2) && (*(long *)(this + 8) != 0)) {
      gzwrite(*(long *)(this + 8),auStack_2c,4);
      goto LAB_005d66f8;
    }
    __s = (FILE *)0x0;
  }
  fwrite(auStack_2c,1,4,__s);
LAB_005d66f8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BinaryFile::ReadData(unsigned char*, int)
// source: libswordigo_v1.4.12.so.c:568411-568431 (impl)
// address: 0x00324465
void __thiscall Caver::BinaryFile::ReadData(BinaryFile *this,uchar *param_1,int param_2)

{
  FILE *__stream;
  
  if (*(int *)this == 2) {
    if (*(long *)(this + 8) != 0) {
      gzread(*(long *)(this + 8),param_1);
      return;
    }
    __stream = (FILE *)0x0;
  }
  else if (*(int *)this == 1) {
    __stream = *(FILE **)(this + 8);
  }
  else {
    __stream = (FILE *)0x0;
  }
  fread(param_1,1,(long)param_2,__stream);
  return;
}


// Caver::BinaryFile::WriteData(unsigned char const*, int)
// source: libswordigo_v1.4.12.so.c:568437-568457 (impl)
// address: 0x00324485
void __thiscall Caver::BinaryFile::WriteData(BinaryFile *this,uchar *param_1,int param_2)

{
  FILE *__s;
  
  if (*(int *)this == 2) {
    if (*(long *)(this + 8) != 0) {
      gzwrite(*(long *)(this + 8),param_1);
      return;
    }
    __s = (FILE *)0x0;
  }
  else if (*(int *)this == 1) {
    __s = *(FILE **)(this + 8);
  }
  else {
    __s = (FILE *)0x0;
  }
  fwrite(param_1,1,(long)param_2,__s);
  return;
}


// Caver::BinaryFile::SHA1Hash()
// source: libswordigo_v1.4.12.so.c:568463-568494 (impl)
// address: 0x003244a5
void __thiscall Caver::BinaryFile::SHA1Hash(BinaryFile *this)

{
  ulong uVar1;
  int iVar2;
  uchar *__ptr;
  FILE *__stream;
  ulong __n;
  
  iVar2 = *(int *)(this + 0x10);
  __n = (ulong)iVar2;
  uVar1 = __n;
  if ((long)__n < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  __ptr = operator_new__(uVar1);
  if (*(int *)this == 1) {
    __stream = *(FILE **)(this + 8);
  }
  else {
    if ((*(int *)this == 2) && (*(long *)(this + 8) != 0)) {
      gzread(*(long *)(this + 8),__ptr,iVar2);
      goto LAB_005d6830;
    }
    __stream = (FILE *)0x0;
  }
  fread(__ptr,1,__n,__stream);
LAB_005d6830:
  SHA1HashForBytes(__ptr,__n);
  operator_delete__(__ptr);
  return;
}


