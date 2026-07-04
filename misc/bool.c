// bool(*)(int), google::protobuf::RepeatedField<int>*)
// source: libswordigo_v1.4.12.so.c:579127-579761 (impl)
void google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline
               (CodedInputStream *param_1,_func_bool_int *param_2,RepeatedField *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  undefined8 uVar9;
  ulong uVar10;
  RepeatedField *__src;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_70 = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar10 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
    if ((uVar10 & 1) == 0) {
LAB_005e2d44:
      uVar9 = 0;
      goto LAB_005e2d48;
    }
  }
  iVar7 = io::CodedInputStream::PushLimit(param_1,local_70);
                    // try { // try from 005e2c4c to 006e2c57 has its CatchHandler @ 005e326c
  iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
  if (0 < iVar8) {
    do {
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
        local_6c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar10 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
                    // try { // try from 005e2c94 to 006e2cbb has its CatchHandler @ 005e3108
        if ((uVar10 & 1) == 0) goto LAB_005e2d44;
      }
      uVar5 = local_6c;
      bVar6 = (*param_2)(local_6c);
      if (bVar6) {
        iVar8 = *(int *)(param_3 + 8);
        if (iVar8 == *(int *)(param_3 + 0xc)) {
          uVar2 = iVar8 * 2;
          if ((int)uVar2 < iVar8 + 1) {
            uVar2 = iVar8 + 1;
          }
          __src = *(RepeatedField **)param_3;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (long)(int)uVar2;
          *(uint *)(param_3 + 0xc) = uVar2;
          uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
                    // try { // try from 005e2ce4 to 006e2cef has its CatchHandler @ 005e3248
          __dest = operator_new__(uVar10);
          *(void **)param_3 = __dest;
          memcpy(__dest,__src,(long)iVar8 << 2);
          if ((__src != param_3 + 0x10) && (__src != (RepeatedField *)0x0)) {
            operator_delete__(__src);
            iVar8 = *(int *)(param_3 + 8);
          }
        }
        *(int *)(param_3 + 8) = iVar8 + 1;
        *(uint *)(*(long *)param_3 + (long)iVar8 * 4) = uVar5;
      }
      iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
                    // try { // try from 005e2d28 to 006e2d4f has its CatchHandler @ 005e3108
    } while (0 < iVar8);
  }
  io::CodedInputStream::PopLimit(param_1,iVar7);
  uVar9 = 1;
LAB_005e2d48:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar9);
  }
                    // try { // try from 005e2d68 to 006e2d6f has its CatchHandler @ 005e325c
                    // try { // try from 005e2d70 to 006e2d83 has its CatchHandler @ 005e3244
  return;
}



// google::protobuf::internal::WireFormatLite::WriteInt32(int, int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteInt32
               (int param_1,int param_2,CodedOutputStream *param_3)

{
                    // try { // try from 005e2d84 to 006e2d97 has its CatchHandler @ 005e31e0
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  if (-1 < param_2) {
                    // try { // try from 005e2da8 to 006e2daf has its CatchHandler @ 005e324c
                    // try { // try from 005e2db0 to 006e2dc3 has its CatchHandler @ 005e31dc
    io::CodedOutputStream::WriteVarint32(param_3,param_2);
    return;
  }
                    // try { // try from 005e2dc4 to 006e2dd7 has its CatchHandler @ 005e3178
  io::CodedOutputStream::WriteVarint64(param_3,(long)param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteInt64(int, long,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteInt64
               (int param_1,long param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
                    // try { // try from 005e2de8 to 006e2df3 has its CatchHandler @ 005e327c
                    // try { // try from 005e2df4 to 006e2dfb has its CatchHandler @ 005e3160
  io::CodedOutputStream::WriteVarint64(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteUInt32(int, unsigned int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteUInt32
               (int param_1,uint param_2,CodedOutputStream *param_3)

{
                    // try { // try from 005e2dfc to 006e2e83 has its CatchHandler @ 005e327c
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint32(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteUInt64(int, unsigned long,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteUInt64
               (int param_1,ulong param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint64(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteSInt32(int, int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteSInt32
               (int param_1,int param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint32(param_3,param_2 << 1 ^ param_2 >> 0x1f);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteSInt64(int, long,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteSInt64
               (int param_1,long param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint64(param_3,param_2 << 1 ^ param_2 >> 0x3f);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteFixed32(int, unsigned int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteFixed32
               (int param_1,uint param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 5);
  io::CodedOutputStream::WriteLittleEndian32(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteFixed64(int, unsigned long,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteFixed64
               (int param_1,ulong param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 1);
                    // try { // try from 005e2f40 to 006e2f4b has its CatchHandler @ 005e3110
  io::CodedOutputStream::WriteLittleEndian64(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteSFixed32(int, int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteSFixed32
               (int param_1,int param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 5);
                    // try { // try from 005e2f6c to 006e2f93 has its CatchHandler @ 005e3104
  io::CodedOutputStream::WriteLittleEndian32(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteSFixed64(int, long,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteSFixed64
               (int param_1,long param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 1);
                    // try { // try from 005e2fa8 to 006e2fb3 has its CatchHandler @ 005e310c
  io::CodedOutputStream::WriteLittleEndian64(param_3,param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteFloat(int, float,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteFloat
               (int param_1,float param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 5);
                    // try { // try from 005e2fdc to 006e2fdf has its CatchHandler @ 005e324c
  io::CodedOutputStream::WriteLittleEndian32(param_3,(uint)param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteDouble(int, double,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteDouble
               (int param_1,double param_2,CodedOutputStream *param_3)

{
                    // try { // try from 005e3000 to 006e3003 has its CatchHandler @ 005e325c
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 1);
                    // try { // try from 005e3024 to 006e304b has its CatchHandler @ 005e326c
  io::CodedOutputStream::WriteLittleEndian64(param_3,(ulong)param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteBool(int, bool,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteBool
               (int param_1,bool param_2,CodedOutputStream *param_3)

{
                    // try { // try from 005e304c to 006e3133 has its CatchHandler @ 005e2b10
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint32(param_3,(uint)param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteEnum(int, int,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteEnum
               (int param_1,int param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  if (-1 < param_2) {
    io::CodedOutputStream::WriteVarint32(param_3,param_2);
    return;
  }
  io::CodedOutputStream::WriteVarint64(param_3,(long)param_2);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteString(int, std::string const&,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteString
               (int param_1,string *param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  io::CodedOutputStream::WriteVarint32(param_3,*(uint *)(*(long *)param_2 + -0x18));
  io::CodedOutputStream::WriteRaw
            (param_3,*(void **)param_2,*(int *)((long)*(void **)param_2 + -0x18));
  return;
}



// google::protobuf::internal::WireFormatLite::WriteBytes(int, std::string const&,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteBytes
               (int param_1,string *param_2,CodedOutputStream *param_3)

{
                    // catch() { ... } // from try @ 005e2f6c with catch @ 005e3104
                    // catch() { ... } // from try @ 005e2c94 with catch @ 005e3108
                    // catch() { ... } // from try @ 005e2d28 with catch @ 005e3108
                    // catch() { ... } // from try @ 005e2fa8 with catch @ 005e310c
                    // catch() { ... } // from try @ 005e2f40 with catch @ 005e3110
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  io::CodedOutputStream::WriteVarint32(param_3,*(uint *)(*(long *)param_2 + -0x18));
                    // try { // try from 005e3134 to 006e33f7 has its CatchHandler @ 005e3418
  io::CodedOutputStream::WriteRaw
            (param_3,*(void **)param_2,*(int *)((long)*(void **)param_2 + -0x18));
  return;
}



// google::protobuf::internal::WireFormatLite::WriteGroup(int, google::protobuf::MessageLite const&,
// google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteGroup
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
                    // catch() { ... } // from try @ 005e2df4 with catch @ 005e3160
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 3);
                    // catch() { ... } // from try @ 005e2dc4 with catch @ 005e3178
  (**(code **)(*(long *)param_2 + 0x50))(param_2,param_3);
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 4);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteMessage(int, google::protobuf::MessageLite
// const&, google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteMessage
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  uint uVar1;
  
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  uVar1 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
                    // catch() { ... } // from try @ 005e2db0 with catch @ 005e31dc
                    // catch() { ... } // from try @ 005e2d84 with catch @ 005e31e0
  io::CodedOutputStream::WriteVarint32(param_3,uVar1);
                    // WARNING: Could not recover jumptable at 0x005e3200. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)param_2 + 0x50))(param_2,param_3);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray(int,
// google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  int iVar1;
  long lVar2;
  
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 3);
  iVar1 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
                    // catch() { ... } // from try @ 005e2d70 with catch @ 005e3244
                    // catch() { ... } // from try @ 005e2ce4 with catch @ 005e3248
  if (iVar1 <= *(int *)(param_3 + 0x10)) {
                    // catch() { ... } // from try @ 005e2da8 with catch @ 005e324c
                    // catch() { ... } // from try @ 005e2fdc with catch @ 005e324c
    lVar2 = *(long *)(param_3 + 8);
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) - iVar1;
    *(long *)(param_3 + 8) = lVar2 + iVar1;
                    // catch() { ... } // from try @ 005e2d68 with catch @ 005e325c
                    // catch() { ... } // from try @ 005e3000 with catch @ 005e325c
    if (lVar2 != 0) {
                    // catch() { ... } // from try @ 005e2c4c with catch @ 005e326c
                    // catch() { ... } // from try @ 005e3024 with catch @ 005e326c
      (**(code **)(*(long *)param_2 + 0x58))(param_2);
      goto LAB_005e3288;
    }
  }
                    // catch() { ... } // from try @ 005e2de8 with catch @ 005e327c
                    // catch() { ... } // from try @ 005e2dfc with catch @ 005e327c
  (**(code **)(*(long *)param_2 + 0x50))(param_2,param_3);
LAB_005e3288:
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 4);
  return;
}



// google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(int,
// google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*)

void google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  uint uVar1;
  CodedOutputStream *pCVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  uVar1 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
  io::CodedOutputStream::WriteVarint32(param_3,uVar1);
  if ((int)uVar1 <= *(int *)(param_3 + 0x10)) {
    pCVar2 = *(CodedOutputStream **)(param_3 + 8);
    *(uint *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) - uVar1;
    *(CodedOutputStream **)(param_3 + 8) = pCVar2 + (int)uVar1;
    if (pCVar2 != (CodedOutputStream *)0x0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_2 + 0x58);
      param_3 = pCVar2;
      goto LAB_005e3328;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_2 + 0x50);
LAB_005e3328:
                    // WARNING: Could not recover jumptable at 0x005e3334. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
  return;
}



// google::protobuf::internal::WireFormatLite::ReadString(google::protobuf::io::CodedInputStream*,
// std::string*)

void google::protobuf::internal::WireFormatLite::ReadString
               (CodedInputStream *param_1,string *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  void *__dest;
  undefined8 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  size_t __n;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar1 = *(byte **)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((pbVar1 < pbVar5) && (-1 < (char)*pbVar1)) {
    pbVar6 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar6;
LAB_005e3384:
    if ((int)pbVar5 - (int)pbVar6 < (int)local_3c) {
      uVar3 = io::CodedInputStream::ReadStringFallback(param_1,param_2,local_3c);
      if ((uVar3 & 1) == 0) goto LAB_005e33c4;
    }
    else {
      __n = (size_t)(int)local_3c;
      FUN_00669650(param_2,__n,0);
      __dest = *(void **)param_2;
      if (*(long *)((long)__dest + -0x18) == 0) {
        __dest = (void *)0x0;
      }
      else if (-1 < *(int *)((long)__dest + -8)) {
                    // try { // try from 005e33f8 to 006e341b has its CatchHandler @ 005e2b10
        FUN_00668ea8(param_2);
        __dest = *(void **)param_2;
      }
      memcpy(__dest,*(void **)(param_1 + 8),__n);
                    // catch() { ... } // from try @ 005e3134 with catch @ 005e3418
      *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
    }
    uVar4 = 1;
  }
  else {
    uVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
    if (((uVar3 & 1) != 0) && (-1 < (int)local_3c)) {
      pbVar6 = *(byte **)(param_1 + 8);
      pbVar5 = *(byte **)(param_1 + 0x10);
      goto LAB_005e3384;
    }
LAB_005e33c4:
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar4);
  }
  return;
}



// google::protobuf::internal::WireFormatLite::ReadBytes(google::protobuf::io::CodedInputStream*,
// std::string*)

uint google::protobuf::internal::WireFormatLite::ReadBytes
               (CodedInputStream *param_1,string *param_2)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  void *__dest;
  byte *pbVar5;
  byte *pbVar6;
  size_t __n;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005e3474 to 006e34bf has its CatchHandler @ 005e3474
                    // catch() { ... } // from try @ 005e3474 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e34ec with catch @ 005e3474
                    // catch() { ... } // from try @ 005e35a0 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e361c with catch @ 005e3474
                    // catch() { ... } // from try @ 005e379c with catch @ 005e3474
                    // catch() { ... } // from try @ 005e3828 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e38b4 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e3934 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e3a0c with catch @ 005e3474
                    // catch() { ... } // from try @ 005e3c80 with catch @ 005e3474
                    // catch() { ... } // from try @ 005e3e24 with catch @ 005e3474
  pbVar1 = *(byte **)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((pbVar1 < pbVar5) && (-1 < (char)*pbVar1)) {
    pbVar6 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar6;
  }
  else {
    uVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
                    // try { // try from 005e34c0 to 006e34d3 has its CatchHandler @ 005e3ed8
    if (((uVar4 & 1) == 0) || ((int)local_3c < 0)) {
      uVar3 = 0;
      goto LAB_005e3534;
    }
    pbVar6 = *(byte **)(param_1 + 8);
    pbVar5 = *(byte **)(param_1 + 0x10);
  }
  if ((int)pbVar5 - (int)pbVar6 < (int)local_3c) {
    uVar3 = io::CodedInputStream::ReadStringFallback(param_1,param_2,local_3c);
  }
  else {
    __n = (size_t)(int)local_3c;
                    // try { // try from 005e34d8 to 006e34eb has its CatchHandler @ 005e3e68
    FUN_00669650(param_2,__n,0);
    __dest = *(void **)param_2;
                    // try { // try from 005e34ec to 006e3577 has its CatchHandler @ 005e3474
    if (*(long *)((long)__dest + -0x18) == 0) {
      __dest = (void *)0x0;
    }
    else if (-1 < *(int *)((long)__dest + -8)) {
      FUN_00668ea8(param_2);
      __dest = *(void **)param_2;
    }
    memcpy(__dest,*(void **)(param_1 + 8),__n);
    uVar3 = 1;
    *(size_t *)(param_1 + 8) = *(long *)(param_1 + 8) + __n;
  }
LAB_005e3534:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::FieldSkipper::~FieldSkipper()

void __thiscall google::protobuf::internal::FieldSkipper::~FieldSkipper(FieldSkipper *this)

{
  return;
}



// google::protobuf::internal::FieldSkipper::~FieldSkipper()

void __thiscall google::protobuf::internal::FieldSkipper::~FieldSkipper(FieldSkipper *this)

{
  operator_delete(this);
  return;
}



// google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition()



