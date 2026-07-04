// google::protobuf::io::CodedOutputStream::CodedOutputStream(google::protobuf::io::ZeroCopyOutputStream*)
// source: libswordigo_v1.4.12.so.c:580891-580929 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::CodedOutputStream
          (CodedOutputStream *this,ZeroCopyOutputStream *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(ZeroCopyOutputStream **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  this[0x18] = (CodedOutputStream)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1,&local_30);
  if ((uVar2 & 1) == 0) {
                    // try { // try from 005e46bc to 006e46c3 has its CatchHandler @ 005e4904
    *(undefined8 *)(this + 8) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    this[0x18] = (CodedOutputStream)0x1;
  }
  else {
    *(undefined8 *)(this + 8) = local_30;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(this + 0x10);
  }
  this[0x18] = (CodedOutputStream)0x0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::io::CodedOutputStream::Refresh()



// google::protobuf::io::CodedOutputStream::Refresh()
// source: libswordigo_v1.4.12.so.c:580930-580981 (impl)
void __thiscall google::protobuf::io::CodedOutputStream::Refresh(CodedOutputStream *this)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005e471c to 006e4733 has its CatchHandler @ 005e49f4
  uVar3 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_30,this + 0x10);
  bVar1 = (uVar3 & 1) == 0;
  if (bVar1) {
                    // try { // try from 005e4754 to 006e475f has its CatchHandler @ 005e48c0
    *(undefined8 *)(this + 8) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    this[0x18] = (CodedOutputStream)0x1;
  }
  else {
    *(undefined8 *)(this + 8) = local_30;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(this + 0x10);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(!bVar1);
}



// google::protobuf::io::CodedOutputStream::~CodedOutputStream()

void __thiscall google::protobuf::io::CodedOutputStream::~CodedOutputStream(CodedOutputStream *this)

{
                    // try { // try from 005e4784 to 006e4787 has its CatchHandler @ 005e48f4
  if (0 < *(int *)(this + 0x10)) {
                    // WARNING: Could not recover jumptable at 0x005e479c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)this + 0x18))();
    return;
  }
  return;
}



// google::protobuf::io::CodedOutputStream::Skip(int)



// google::protobuf::io::CodedOutputStream::Skip(int)
// source: libswordigo_v1.4.12.so.c:580982-581041 (impl)
void __thiscall google::protobuf::io::CodedOutputStream::Skip(CodedOutputStream *this,int param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  CodedOutputStream *pCVar4;
  int iVar5;
  int iVar6;
  long local_50;
  long local_48;
  
                    // try { // try from 005e47a8 to 006e47b3 has its CatchHandler @ 005e48b8
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005e47d0 to 006e47f7 has its CatchHandler @ 005e49d8
  if (param_1 < 0) {
    uVar3 = 0;
  }
  else {
    pCVar4 = this + 0x10;
    iVar6 = *(int *)pCVar4;
    iVar5 = iVar6;
    if (iVar6 < param_1) {
      do {
                    // try { // try from 005e47f8 to 006e489b has its CatchHandler @ 005e4378
        uVar2 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_50,pCVar4);
        if ((uVar2 & 1) == 0) {
          uVar3 = 0;
          *(undefined8 *)(this + 8) = 0;
          *(undefined4 *)(this + 0x10) = 0;
          this[0x18] = (CodedOutputStream)0x1;
          goto LAB_005e486c;
        }
        iVar6 = *(int *)(this + 0x10);
        param_1 = param_1 - iVar5;
        *(long *)(this + 8) = local_50;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar6;
        iVar5 = iVar6;
      } while (iVar6 < param_1);
    }
    else {
      local_50 = *(long *)(this + 8);
    }
    uVar3 = 1;
    *(long *)(this + 8) = local_50 + param_1;
    *(int *)pCVar4 = iVar6 - param_1;
  }
LAB_005e486c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar3);
  }
  return;
}



// google::protobuf::io::CodedOutputStream::GetDirectBufferPointer(void**, int*)



// google::protobuf::io::CodedOutputStream::WriteRaw(void const*, int)
// source: libswordigo_v1.4.12.so.c:581100-581157 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::WriteRaw(CodedOutputStream *this,void *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  int iVar5;
  void *local_50;
  long local_48;
  
                    // try { // try from 005e495c to 006e49d3 has its CatchHandler @ 005e4b38
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar5 = *(int *)(this + 0x10);
                    // catch() { ... } // from try @ 005e44dc with catch @ 005e4988
  pvVar3 = *(void **)(this + 8);
  if (iVar5 < param_2) {
    do {
      memcpy(pvVar3,param_1,(long)iVar5);
      iVar1 = *(int *)(this + 0x10);
      uVar4 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_50,this + 0x10);
      if ((uVar4 & 1) == 0) {
        *(undefined8 *)(this + 8) = 0;
                    // try { // try from 005e4a18 to 006e4a23 has its CatchHandler @ 005e4b04
        *(undefined4 *)(this + 0x10) = 0;
        this[0x18] = (CodedOutputStream)0x1;
        goto LAB_005e4a20;
      }
      iVar5 = *(int *)(this + 0x10);
      param_2 = param_2 - iVar1;
      param_1 = (void *)((long)param_1 + (long)iVar1);
                    // try { // try from 005e49d4 to 006e4a17 has its CatchHandler @ 005e4378
                    // catch() { ... } // from try @ 005e47d0 with catch @ 005e49d8
      *(void **)(this + 8) = local_50;
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar5;
                    // catch() { ... } // from try @ 005e43f4 with catch @ 005e49e0
      pvVar3 = local_50;
    } while (iVar5 < param_2);
  }
  memcpy(pvVar3,param_1,(long)param_2);
                    // catch() { ... } // from try @ 005e471c with catch @ 005e49f4
  *(long *)(this + 8) = *(long *)(this + 8) + (long)param_2;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) - param_2;
LAB_005e4a20:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005e4a48 to 006e4afb has its CatchHandler @ 005e4b38
  __stack_chk_fail();
}



// google::protobuf::io::CodedOutputStream::WriteRawToArray(void const*, int, unsigned char*)



// google::protobuf::io::CodedOutputStream::WriteRawToArray(void const*, int, unsigned char*)
// source: libswordigo_v1.4.12.so.c:581158-581164 (impl)
uchar * google::protobuf::io::CodedOutputStream::WriteRawToArray
                  (void *param_1,int param_2,uchar *param_3)

{
  memcpy(param_3,param_1,(long)param_2);
  return param_3 + param_2;
}


// google::protobuf::io::CodedOutputStream::WriteLittleEndian32(unsigned int)
// source: libswordigo_v1.4.12.so.c:581170-581256 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::WriteLittleEndian32(CodedOutputStream *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined1 *puVar8;
  void *local_58;
  undefined1 local_4c [4];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(this + 0x10);
  if (uVar1 < 4) {
    puVar8 = local_4c;
  }
  else {
    puVar8 = *(undefined1 **)(this + 8);
  }
  *puVar8 = (char)param_1;
  puVar8[1] = (char)(param_1 >> 8);
  puVar8[2] = (char)(param_1 >> 0x10);
  puVar8[3] = (char)(param_1 >> 0x18);
  if (uVar1 < 4) {
    iVar5 = *(int *)(this + 0x10);
                    // catch() { ... } // from try @ 005e4a18 with catch @ 005e4b04
    if (iVar5 < 4) {
      iVar7 = 4;
      puVar8 = local_4c;
      __dest = *(void **)(this + 8);
      do {
        memcpy(__dest,puVar8,(long)iVar5);
                    // try { // try from 005e4b28 to 006e4b2f has its CatchHandler @ 005e4b34
        iVar2 = *(int *)(this + 0x10);
                    // catch() { ... } // from try @ 005e4b28 with catch @ 005e4b34
                    // catch() { ... } // from try @ 005e495c with catch @ 005e4b38
                    // catch() { ... } // from try @ 005e4a48 with catch @ 005e4b38
        uVar4 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_58,this + 0x10);
        if ((uVar4 & 1) == 0) {
          *(undefined8 *)(this + 8) = 0;
          *(undefined4 *)(this + 0x10) = 0;
          this[0x18] = (CodedOutputStream)0x1;
          goto LAB_005e4b9c;
        }
        iVar5 = *(int *)(this + 0x10);
        iVar7 = iVar7 - iVar2;
        puVar8 = puVar8 + iVar2;
        *(void **)(this + 8) = local_58;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar5;
        __dest = local_58;
      } while (iVar5 < iVar7);
    }
    else {
      puVar8 = local_4c;
      iVar7 = 4;
      local_58 = *(void **)(this + 8);
    }
    memcpy(local_58,puVar8,(long)iVar7);
    lVar6 = *(long *)(this + 8) + (long)iVar7;
    iVar7 = *(int *)(this + 0x10) - iVar7;
  }
  else {
    lVar6 = *(long *)(this + 8) + 4;
    iVar7 = *(int *)(this + 0x10) + -4;
                    // try { // try from 005e4afc to 006e4b27 has its CatchHandler @ 005e4378
  }
  *(long *)(this + 8) = lVar6;
  *(int *)(this + 0x10) = iVar7;
LAB_005e4b9c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::io::CodedOutputStream::WriteLittleEndian64(unsigned long)



// google::protobuf::io::CodedOutputStream::WriteLittleEndian64(unsigned long)
// source: libswordigo_v1.4.12.so.c:581257-581348 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::WriteLittleEndian64(CodedOutputStream *this,ulong param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  void *local_58;
  undefined1 local_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(this + 0x10);
  if (uVar1 < 8) {
    puVar6 = local_50;
  }
  else {
    puVar6 = *(undefined1 **)(this + 8);
  }
  puVar6[1] = (char)(param_1 >> 8);
  puVar6[2] = (char)(param_1 >> 0x10);
  puVar6[3] = (char)(param_1 >> 0x18);
  *puVar6 = (char)param_1;
  puVar6[4] = (char)(param_1 >> 0x20);
  puVar6[5] = (char)(param_1 >> 0x28);
  puVar6[6] = (char)(param_1 >> 0x30);
  puVar6[7] = (char)(param_1 >> 0x38);
  if (uVar1 < 8) {
    iVar5 = *(int *)(this + 0x10);
                    // catch() { ... } // from try @ 005e4d50 with catch @ 005e4c7c
                    // catch() { ... } // from try @ 005e4ea8 with catch @ 005e4c7c
    if (iVar5 < 8) {
      iVar8 = 8;
      puVar6 = local_50;
      __dest = *(void **)(this + 8);
      do {
        memcpy(__dest,puVar6,(long)iVar5);
        iVar2 = *(int *)(this + 0x10);
        uVar4 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_58,this + 0x10);
        if ((uVar4 & 1) == 0) {
          *(undefined8 *)(this + 8) = 0;
          *(undefined4 *)(this + 0x10) = 0;
          this[0x18] = (CodedOutputStream)0x1;
          goto LAB_005e4d14;
        }
        iVar5 = *(int *)(this + 0x10);
        iVar8 = iVar8 - iVar2;
        puVar6 = puVar6 + iVar2;
                    // try { // try from 005e4cd0 to 006e4cf7 has its CatchHandler @ 005e4de4
        *(void **)(this + 8) = local_58;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar5;
        __dest = local_58;
      } while (iVar5 < iVar8);
    }
    else {
      puVar6 = local_50;
      iVar8 = 8;
      local_58 = *(void **)(this + 8);
    }
    memcpy(local_58,puVar6,(long)iVar8);
                    // try { // try from 005e4cfc to 006e4cff has its CatchHandler @ 005e4e04
                    // try { // try from 005e4d04 to 006e4d07 has its CatchHandler @ 005e4df4
    lVar7 = *(long *)(this + 8) + (long)iVar8;
    iVar8 = *(int *)(this + 0x10) - iVar8;
  }
  else {
    lVar7 = *(long *)(this + 8) + 8;
    iVar8 = *(int *)(this + 0x10) + -8;
  }
  *(long *)(this + 8) = lVar7;
  *(int *)(this + 0x10) = iVar8;
LAB_005e4d14:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005e4d50 to 006e4deb has its CatchHandler @ 005e4c7c
    __stack_chk_fail();
  }
                    // try { // try from 005e4d28 to 006e4d4f has its CatchHandler @ 005e4ddc
  return;
}



// google::protobuf::io::CodedOutputStream::WriteVarint32(unsigned int)



// google::protobuf::io::CodedOutputStream::WriteVarint32(unsigned int)
// source: libswordigo_v1.4.12.so.c:581349-581505 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::WriteVarint32(CodedOutputStream *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  void *local_58;
  byte local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar5 = *(int *)(this + 0x10);
  if (iVar5 < 5) {
                    // try { // try from 005e4dec to 006e4ea7 has its CatchHandler @ 005e4ec8
    if (param_1 < 0x80) {
      lVar7 = 0;
    }
    else {
      lVar7 = 0;
                    // catch() { ... } // from try @ 005e4d04 with catch @ 005e4df4
      do {
        uVar1 = param_1 >> 0xe;
        local_50[lVar7] = (byte)param_1 | 0x80;
                    // catch() { ... } // from try @ 005e4cfc with catch @ 005e4e04
        lVar7 = lVar7 + 1;
        param_1 = param_1 >> 7;
      } while (uVar1 != 0);
    }
    pbVar6 = local_50;
    iVar8 = (int)lVar7;
    pbVar6[iVar8] = (byte)param_1 & 0x7f;
    iVar9 = iVar8 + 1;
    pvVar4 = *(void **)(this + 8);
    if (iVar5 <= iVar8) {
      pbVar6 = local_50;
      do {
        memcpy(pvVar4,pbVar6,(long)iVar5);
        iVar8 = *(int *)(this + 0x10);
        uVar3 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_58,this + 0x10);
        if ((uVar3 & 1) == 0) {
                    // catch() { ... } // from try @ 005e4dec with catch @ 005e4ec8
          *(undefined8 *)(this + 8) = 0;
                    // catch() { ... } // from try @ 005e4ee0 with catch @ 005e4ecc
          *(undefined4 *)(this + 0x10) = 0;
          this[0x18] = (CodedOutputStream)0x1;
          goto LAB_005e4f1c;
        }
        iVar5 = *(int *)(this + 0x10);
        iVar9 = iVar9 - iVar8;
        pbVar6 = pbVar6 + iVar8;
        *(void **)(this + 8) = local_58;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar5;
        pvVar4 = local_58;
      } while (iVar5 < iVar9);
    }
    memcpy(pvVar4,pbVar6,(long)iVar9);
                    // try { // try from 005e4ea8 to 006e4ecb has its CatchHandler @ 005e4c7c
    *(long *)(this + 8) = *(long *)(this + 8) + (long)iVar9;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) - iVar9;
  }
  else {
    pbVar6 = *(byte **)(this + 8);
    *pbVar6 = (byte)param_1 | 0x80;
    if (param_1 < 0x80) {
      *pbVar6 = (byte)param_1 & 0x7f;
      lVar7 = 1;
    }
    else {
      pbVar6[1] = (byte)(param_1 >> 7) | 0x80;
      if (param_1 < 0x4000) {
                    // try { // try from 005e4edc to 006e4edf has its CatchHandler @ 005e4ef0
        pbVar6[1] = (byte)(param_1 >> 7) & 0x7f;
                    // try { // try from 005e4ee0 to 006e4f03 has its CatchHandler @ 005e4ecc
        lVar7 = 2;
      }
      else {
        pbVar6[2] = (byte)(param_1 >> 0xe) | 0x80;
        if (param_1 < 0x200000) {
          pbVar6[2] = (byte)(param_1 >> 0xe) & 0x7f;
                    // catch() { ... } // from try @ 005e4edc with catch @ 005e4ef0
          lVar7 = 3;
        }
        else {
          pbVar6[3] = (byte)(param_1 >> 0x15) | 0x80;
          if (param_1 >> 0x1c == 0) {
            pbVar6[3] = (byte)(param_1 >> 0x15) & 0x7f;
            lVar7 = 4;
          }
          else {
                    // catch() { ... } // from try @ 005e4d28 with catch @ 005e4ddc
            pbVar6[4] = (byte)(param_1 >> 0x1c);
            lVar7 = 5;
                    // catch() { ... } // from try @ 005e4cd0 with catch @ 005e4de4
          }
        }
      }
    }
    *(long *)(this + 8) = *(long *)(this + 8) + lVar7;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) - (int)lVar7;
  }
LAB_005e4f1c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray(unsigned int, unsigned
// char*)

uchar * google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                  (uint param_1,uchar *param_2)

{
  *param_2 = (byte)param_1 | 0x80;
  if (param_1 < 0x80) {
    *param_2 = (byte)param_1 & 0x7f;
    return param_2 + 1;
  }
  param_2[1] = (byte)(param_1 >> 7) | 0x80;
  if (param_1 < 0x4000) {
                    // try { // try from 005e4fb8 to 006e5003 has its CatchHandler @ 005e4fb8
                    // catch() { ... } // from try @ 005e4fb8 with catch @ 005e4fb8
                    // catch() { ... } // from try @ 005e5784 with catch @ 005e4fb8
                    // catch() { ... } // from try @ 005e60e4 with catch @ 005e4fb8
    param_2[1] = (byte)(param_1 >> 7) & 0x7f;
    return param_2 + 2;
  }
  param_2[2] = (byte)(param_1 >> 0xe) | 0x80;
  if (param_1 < 0x200000) {
    param_2[2] = (byte)(param_1 >> 0xe) & 0x7f;
    return param_2 + 3;
  }
  param_2[3] = (byte)(param_1 >> 0x15) | 0x80;
  if (param_1 >> 0x1c != 0) {
    param_2[4] = (byte)(param_1 >> 0x1c);
    return param_2 + 5;
  }
  param_2[3] = (byte)(param_1 >> 0x15) & 0x7f;
  return param_2 + 4;
}



// google::protobuf::io::CodedOutputStream::WriteVarint64(unsigned long)



// google::protobuf::io::CodedOutputStream::WriteVarint64(unsigned long)
// source: libswordigo_v1.4.12.so.c:581506-581665 (impl)
void __thiscall
google::protobuf::io::CodedOutputStream::WriteVarint64(CodedOutputStream *this,ulong param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  void *local_60;
  byte local_54 [12];
  long local_48;
  
                    // try { // try from 005e5004 to 006e5017 has its CatchHandler @ 005e5d0c
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar7 = *(int *)(this + 0x10);
  if (iVar7 < 10) {
    if (param_1 < 0x80) {
      lVar11 = 0;
    }
    else {
      lVar11 = 0;
      uVar4 = param_1;
      do {
        param_1 = uVar4 >> 7;
        uVar12 = uVar4 >> 0xe;
        local_54[lVar11] = (byte)uVar4 | 0x80;
        lVar11 = lVar11 + 1;
                    // try { // try from 005e5078 to 006e509f has its CatchHandler @ 005e5a14
        uVar4 = param_1;
      } while (uVar12 != 0);
    }
    pbVar8 = local_54;
    iVar9 = (int)lVar11;
    pbVar8[iVar9] = (byte)param_1 & 0x7f;
    iVar13 = iVar9 + 1;
    pvVar5 = *(void **)(this + 8);
    if (iVar7 <= iVar9) {
      pbVar8 = local_54;
      do {
        memcpy(pvVar5,pbVar8,(long)iVar7);
        iVar9 = *(int *)(this + 0x10);
                    // try { // try from 005e50c0 to 006e50e7 has its CatchHandler @ 005e5e88
        uVar4 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_60,this + 0x10);
        if ((uVar4 & 1) == 0) {
          *(undefined8 *)(this + 8) = 0;
          *(undefined4 *)(this + 0x10) = 0;
          this[0x18] = (CodedOutputStream)0x1;
          goto LAB_005e51d0;
        }
        iVar7 = *(int *)(this + 0x10);
        iVar13 = iVar13 - iVar9;
        pbVar8 = pbVar8 + iVar9;
        *(void **)(this + 8) = local_60;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + iVar7;
        pvVar5 = local_60;
      } while (iVar7 < iVar13);
    }
    memcpy(pvVar5,pbVar8,(long)iVar13);
    lVar11 = *(long *)(this + 8) + (long)iVar13;
    iVar13 = *(int *)(this + 0x10) - iVar13;
    goto LAB_005e51c8;
  }
                    // try { // try from 005e502c to 006e503f has its CatchHandler @ 005e5e88
  pbVar8 = *(byte **)(this + 8);
  bVar2 = (byte)(param_1 >> 0x38);
  uVar6 = (uint)param_1;
  uVar10 = (uint)(param_1 >> 0x1c);
  uVar3 = (uint)(param_1 >> 0x20);
  if (bVar2 == 0) {
    if (uVar10 != 0) {
      if (uVar10 >> 0xe != 0) {
        if (0x1fffff < uVar10) {
                    // try { // try from 005e524c to 006e5273 has its CatchHandler @ 005e5a0c
          iVar13 = 8;
          goto LAB_005e514c;
        }
        iVar13 = 7;
        goto LAB_005e5158;
      }
                    // try { // try from 005e5128 to 006e5133 has its CatchHandler @ 005e5cbc
      if (0x7f < uVar10) {
        iVar13 = 6;
        goto LAB_005e5164;
      }
      iVar13 = 5;
      goto LAB_005e5170;
    }
    if (uVar6 >> 0xe != 0) {
      if (0x1fffff < uVar6) {
        iVar13 = 4;
        goto LAB_005e5178;
      }
      iVar13 = 3;
      goto LAB_005e5184;
    }
    if (0x7f < uVar6) {
      iVar13 = 2;
      goto LAB_005e5190;
    }
    iVar13 = 1;
                    // try { // try from 005e5220 to 006e522b has its CatchHandler @ 005e5c54
  }
  else {
    if (bVar2 < 0x80) {
      iVar13 = 9;
    }
    else {
      pbVar8[9] = bVar2 >> 7 | 0x80;
      iVar13 = 10;
    }
    pbVar8[8] = bVar2 | 0x80;
LAB_005e514c:
                    // try { // try from 005e5154 to 006e517b has its CatchHandler @ 005e5a10
    pbVar8[7] = (byte)(uVar3 >> 0x11) | 0x80;
LAB_005e5158:
    pbVar8[6] = (byte)(uVar3 >> 10) | 0x80;
LAB_005e5164:
    pbVar8[5] = (byte)(uVar3 >> 3) | 0x80;
LAB_005e5170:
    pbVar8[4] = (byte)(param_1 >> 0x1c) | 0x80;
LAB_005e5178:
                    // try { // try from 005e517c to 006e5187 has its CatchHandler @ 005e5ef0
    pbVar8[3] = (byte)(uVar6 >> 0x15) | 0x80;
LAB_005e5184:
                    // try { // try from 005e5188 to 006e518f has its CatchHandler @ 005e5ca4
    pbVar8[2] = (byte)(uVar6 >> 0xe) | 0x80;
LAB_005e5190:
                    // try { // try from 005e5190 to 006e51f7 has its CatchHandler @ 005e5ef0
    pbVar8[1] = (byte)(uVar6 >> 7) | 0x80;
  }
  lVar11 = (long)iVar13;
  *pbVar8 = (byte)param_1 | 0x80;
  pbVar8[lVar11 + -1] = pbVar8[lVar11 + -1] & 0x7f;
  lVar11 = *(long *)(this + 8) + lVar11;
  iVar13 = *(int *)(this + 0x10) - iVar13;
LAB_005e51c8:
  *(long *)(this + 8) = lVar11;
  *(int *)(this + 0x10) = iVar13;
LAB_005e51d0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::io::CodedOutputStream::WriteVarint64ToArray(unsigned long, unsigned char*)



// google::protobuf::io::CodedOutputStream::WriteVarint64ToArray(unsigned long, unsigned char*)
// source: libswordigo_v1.4.12.so.c:581666-581750 (impl)
void google::protobuf::io::CodedOutputStream::WriteVarint64ToArray(ulong param_1,uchar *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = (byte)(param_1 >> 0x38);
  uVar3 = (uint)param_1;
  uVar5 = (uint)(param_1 >> 0x1c);
  uVar2 = (uint)(param_1 >> 0x20);
  if (bVar1 == 0) {
    if (uVar5 != 0) {
      if (uVar5 >> 0xe != 0) {
                    // try { // try from 005e5340 to 006e5367 has its CatchHandler @ 005e59bc
        if (0x1fffff < uVar5) {
          iVar4 = 8;
          goto LAB_005e52b8;
        }
        iVar4 = 7;
        goto LAB_005e52c4;
      }
                    // try { // try from 005e5290 to 006e52a3 has its CatchHandler @ 005e5bf8
      if (0x7f < uVar5) {
        iVar4 = 6;
        goto LAB_005e52d0;
      }
      iVar4 = 5;
      goto LAB_005e52dc;
    }
    if (uVar3 >> 0xe != 0) {
      if (0x1fffff < uVar3) {
        iVar4 = 4;
        goto LAB_005e52e4;
      }
      iVar4 = 3;
      goto LAB_005e52f0;
    }
    if (uVar3 < 0x80) {
      iVar4 = 1;
      goto LAB_005e5308;
    }
    iVar4 = 2;
  }
  else {
                    // try { // try from 005e5274 to 006e527b has its CatchHandler @ 005e5d30
    if (bVar1 < 0x80) {
                    // try { // try from 005e527c to 006e528f has its CatchHandler @ 005e5c50
      iVar4 = 9;
    }
    else {
      param_2[9] = bVar1 >> 7 | 0x80;
      iVar4 = 10;
    }
                    // try { // try from 005e52b4 to 006e52bb has its CatchHandler @ 005e5d20
    param_2[8] = bVar1 | 0x80;
LAB_005e52b8:
                    // try { // try from 005e52bc to 006e52cf has its CatchHandler @ 005e5bf4
    param_2[7] = (byte)(uVar2 >> 0x11) | 0x80;
LAB_005e52c4:
    param_2[6] = (byte)(uVar2 >> 10) | 0x80;
LAB_005e52d0:
                    // try { // try from 005e52d0 to 006e52e3 has its CatchHandler @ 005e5b90
    param_2[5] = (byte)(uVar2 >> 3) | 0x80;
LAB_005e52dc:
    param_2[4] = (byte)(param_1 >> 0x1c) | 0x80;
LAB_005e52e4:
    param_2[3] = (byte)(uVar3 >> 0x15) | 0x80;
LAB_005e52f0:
                    // try { // try from 005e52f8 to 006e5307 has its CatchHandler @ 005e5e38
    param_2[2] = (byte)(uVar3 >> 0xe) | 0x80;
  }
  param_2[1] = (byte)(uVar3 >> 7) | 0x80;
LAB_005e5308:
  *param_2 = (byte)param_1 | 0x80;
  param_2[(long)iVar4 + -1] = param_2[(long)iVar4 + -1] & 0x7f;
  return;
}



// google::protobuf::io::CodedOutputStream::VarintSize32Fallback(unsigned int)



// google::protobuf::io::CodedOutputStream::VarintSize32Fallback(unsigned int)
// source: libswordigo_v1.4.12.so.c:581751-581776 (impl)
undefined4 google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x80) {
                    // try { // try from 005e5388 to 006e53af has its CatchHandler @ 005e5e38
    return 1;
  }
  if (param_1 < 0x4000) {
    return 2;
  }
  if (param_1 < 0x200000) {
    return 3;
  }
  uVar1 = 4;
  if (param_1 >> 0x1c != 0) {
    uVar1 = 5;
  }
  return uVar1;
}



// google::protobuf::io::CodedOutputStream::VarintSize64(unsigned long)



// google::protobuf::io::CodedOutputStream::VarintSize64(unsigned long)
// source: libswordigo_v1.4.12.so.c:581777-581817 (impl)
int google::protobuf::io::CodedOutputStream::VarintSize64(ulong param_1)

{
  int iVar1;
  
  if (param_1 >> 0x23 != 0) {
    if (param_1 >> 0x2a == 0) {
      return 6;
    }
                    // try { // try from 005e53fc to 006e5417 has its CatchHandler @ 005e5f00
    if (param_1 >> 0x31 == 0) {
      return 7;
    }
    if (param_1 >> 0x38 == 0) {
      return 8;
    }
    return 9 - (int)((long)param_1 >> 0x3f);
  }
  if (param_1 < 0x80) {
                    // try { // try from 005e53d0 to 006e53d3 has its CatchHandler @ 005e5954
    return 1;
  }
  if (param_1 < 0x4000) {
                    // try { // try from 005e53f4 to 006e53f7 has its CatchHandler @ 005e5950
    return 2;
  }
  if (param_1 < 0x200000) {
    return 3;
  }
  iVar1 = 4;
                    // try { // try from 005e5434 to 006e543b has its CatchHandler @ 005e5b80
  if (param_1 >> 0x1c != 0) {
    iVar1 = 5;
  }
  return iVar1;
}



// google::protobuf::io::ArrayInputStream::ArrayInputStream(void const*, int, int)



