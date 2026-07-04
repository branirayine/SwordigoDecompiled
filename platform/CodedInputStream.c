// google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition()
// source: libswordigo_v1.4.12.so.c:579762-579788 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition(CodedInputStream *this)

{
  int iVar1;
  int iVar2;
  
                    // try { // try from 005e3578 to 006e359f has its CatchHandler @ 005e3dd8
  if (0 < *(int *)(this + 0x2c) + (*(int *)(this + 0x10) - *(int *)(this + 8)) +
          *(int *)(this + 0x1c)) {
                    // try { // try from 005e35a0 to 006e35ef has its CatchHandler @ 005e3474
    (**(code **)(**(long **)this + 0x18))();
    iVar1 = *(int *)(this + 0x10);
    iVar2 = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 8);
    *(int *)(this + 0x18) =
         *(int *)(this + 0x18) - (iVar2 + (iVar1 - (int)*(undefined8 *)(this + 8)));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return;
}



// google::protobuf::io::CodedInputStream::PushLimit(int)



// google::protobuf::io::CodedInputStream::PushLimit(int)
// source: libswordigo_v1.4.12.so.c:579789-579832 (impl)
int __thiscall google::protobuf::io::CodedInputStream::PushLimit(CodedInputStream *this,int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(this + 0x28);
  iVar4 = *(int *)(this + 0x18);
                    // try { // try from 005e35f0 to 006e3603 has its CatchHandler @ 005e3e64
  lVar1 = *(long *)(this + 0x10) + (long)*(int *)(this + 0x2c);
                    // try { // try from 005e3608 to 006e361b has its CatchHandler @ 005e3e2c
  iVar5 = (iVar4 - *(int *)(this + 0x2c)) - ((int)*(long *)(this + 0x10) - *(int *)(this + 8));
  iVar2 = 0x7fffffff;
                    // try { // try from 005e361c to 006e3773 has its CatchHandler @ 005e3474
  if (param_1 <= 0x7fffffff - iVar5 && -1 < param_1) {
    iVar2 = iVar5 + param_1;
  }
  iVar5 = iVar3;
  if (iVar2 <= iVar3) {
    iVar5 = iVar2;
  }
  *(int *)(this + 0x28) = iVar5;
  iVar2 = *(int *)(this + 0x30);
  if (iVar5 <= *(int *)(this + 0x30)) {
    iVar2 = iVar5;
  }
  iVar5 = iVar4 - iVar2;
  *(long *)(this + 0x10) = lVar1;
  if (iVar5 != 0 && iVar2 <= iVar4) {
    *(int *)(this + 0x2c) = iVar5;
    *(long *)(this + 0x10) = lVar1 - iVar5;
    return iVar3;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return iVar3;
}



// google::protobuf::io::CodedInputStream::PopLimit(int)



// google::protobuf::io::CodedInputStream::PopLimit(int)
// source: libswordigo_v1.4.12.so.c:579833-579859 (impl)
void __thiscall google::protobuf::io::CodedInputStream::PopLimit(CodedInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *(int *)(this + 0x2c);
  lVar4 = *(long *)(this + 0x10);
  *(int *)(this + 0x28) = param_1;
  iVar1 = *(int *)(this + 0x30);
  if (param_1 <= *(int *)(this + 0x30)) {
    iVar1 = param_1;
  }
  iVar3 = *(int *)(this + 0x18) - iVar1;
  *(long *)(this + 0x10) = lVar4 + iVar2;
  if (iVar3 != 0 && iVar1 <= *(int *)(this + 0x18)) {
    *(int *)(this + 0x2c) = iVar3;
    *(long *)(this + 0x10) = (lVar4 + iVar2) - (long)iVar3;
    this[0x24] = (CodedInputStream)0x0;
    return;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x24] = (CodedInputStream)0x0;
  return;
}


// google::protobuf::io::CodedInputStream::BytesUntilLimit()
// source: libswordigo_v1.4.12.so.c:579865-579873 (impl)
int __thiscall google::protobuf::io::CodedInputStream::BytesUntilLimit(CodedInputStream *this)

{
  if (*(int *)(this + 0x28) == 0x7fffffff) {
    return -1;
  }
  return (*(int *)(this + 0x28) - *(int *)(this + 0x18)) + *(int *)(this + 0x2c) +
         (*(int *)(this + 0x10) - *(int *)(this + 8));
}


// google::protobuf::io::CodedInputStream::SetTotalBytesLimit(int, int)
// source: libswordigo_v1.4.12.so.c:579879-579908 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::SetTotalBytesLimit
          (CodedInputStream *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(this + 0x18);
  lVar1 = *(long *)(this + 0x10) + (long)*(int *)(this + 0x2c);
  iVar3 = (iVar2 - *(int *)(this + 0x2c)) - ((int)*(long *)(this + 0x10) - *(int *)(this + 8));
  if (param_1 <= iVar3) {
    param_1 = iVar3;
  }
  *(int *)(this + 0x30) = param_1;
  *(int *)(this + 0x34) = param_2;
  if (*(int *)(this + 0x28) <= param_1) {
    param_1 = *(int *)(this + 0x28);
  }
  iVar3 = iVar2 - param_1;
  *(long *)(this + 0x10) = lVar1;
  if (iVar3 != 0 && param_1 <= iVar2) {
    *(int *)(this + 0x2c) = iVar3;
    *(long *)(this + 0x10) = lVar1 - iVar3;
    return;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError()
// source: libswordigo_v1.4.12.so.c:579914-579953 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError(CodedInputStream *this)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005e3774 to 006e379b has its CatchHandler @ 005e3c34
  internal::LogMessage::LogMessage
            (aLStack_48,2,
             "./../../../../Dependencies/protobuf/src/google/protobuf/io/coded_stream.cc",0x93);
  pLVar2 = (LogMessage *)
           internal::LogMessage::operator<<
                     (aLStack_48,
                      "A protocol message was rejected because it was too big (more than ");
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(int *)(this + 0x30));
                    // try { // try from 005e379c to 006e37ff has its CatchHandler @ 005e3474
  pLVar2 = (LogMessage *)
           internal::LogMessage::operator<<
                     (pLVar2,
                      " bytes).  To increase the limit (or to disable these warnings), see CodedInputStream::SetTotalBytesLimit() in google/protobuf/io/coded_stream.h."
                     );
  internal::LogFinisher::operator=(aLStack_50,pLVar2);
  internal::LogMessage::~LogMessage(aLStack_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::io::CodedInputStream::Skip(int)



// google::protobuf::io::CodedInputStream::Skip(int)
// source: libswordigo_v1.4.12.so.c:579954-580009 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::Skip(CodedInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  CodedInputStream *pCVar4;
  int iVar5;
  long lVar6;
  
  if (param_1 < 0) {
                    // try { // try from 005e3828 to 006e388b has its CatchHandler @ 005e3474
    return 0;
  }
  pCVar4 = this + 8;
  lVar6 = *(long *)pCVar4;
                    // try { // try from 005e3800 to 006e3827 has its CatchHandler @ 005e3be4
  iVar5 = (int)*(undefined8 *)(this + 0x10) - (int)lVar6;
  if (param_1 <= iVar5) {
    *(long *)pCVar4 = lVar6 + param_1;
    return 1;
  }
  if (0 < *(int *)(this + 0x2c)) {
    *(long *)pCVar4 = lVar6 + iVar5;
    return 0;
  }
  *(long *)pCVar4 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  iVar5 = param_1 - iVar5;
  iVar1 = *(int *)(this + 0x30);
  if (*(int *)(this + 0x28) <= *(int *)(this + 0x30)) {
    iVar1 = *(int *)(this + 0x28);
  }
  iVar2 = iVar1 - *(int *)(this + 0x18);
  if (iVar2 < iVar5) {
    if (0 < iVar2) {
      *(int *)(this + 0x18) = iVar1;
                    // try { // try from 005e388c to 006e38b3 has its CatchHandler @ 005e3b94
      (**(code **)(**(long **)this + 0x20))(*(long **)this);
      return 0;
    }
    return 0;
  }
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + iVar5;
                    // try { // try from 005e38b4 to 006e390b has its CatchHandler @ 005e3474
                    // WARNING: Could not recover jumptable at 0x005e38b8. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(**(long **)this + 0x20))(*(long **)this,iVar5);
  return uVar3;
}



// google::protobuf::io::CodedInputStream::GetDirectBufferPointer(void const**, int*)



// google::protobuf::io::CodedInputStream::Refresh()
// source: libswordigo_v1.4.12.so.c:580036-580153 (impl)
void __thiscall google::protobuf::io::CodedInputStream::Refresh(CodedInputStream *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  LogMessage *pLVar6;
  ulong uVar7;
  long lVar8;
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [36];
  int local_5c;
  long local_58;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
                    // try { // try from 005e3934 to 006e399f has its CatchHandler @ 005e3474
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (((*(int *)(this + 0x2c) < 1) && (*(int *)(this + 0x1c) < 1)) &&
     (*(int *)(this + 0x18) != *(int *)(this + 0x28))) {
    if ((-1 < *(int *)(this + 0x34)) && (*(int *)(this + 0x34) <= *(int *)(this + 0x18))) {
                    // try { // try from 005e39d4 to 006e39df has its CatchHandler @ 005e3d18
                    // try { // try from 005e39e0 to 006e39f3 has its CatchHandler @ 005e3cbc
      internal::LogMessage::LogMessage
                (aLStack_48,1,
                 "./../../../../Dependencies/protobuf/src/google/protobuf/io/coded_stream.cc",0x1de)
      ;
                    // try { // try from 005e39f8 to 006e3a0b has its CatchHandler @ 005e3c84
      pLVar6 = (LogMessage *)
               internal::LogMessage::operator<<
                         (aLStack_48,
                          "Reading dangerously large protocol message.  If the message turns out to be larger than "
                         );
      pLVar6 = (LogMessage *)internal::LogMessage::operator<<(pLVar6,*(int *)(this + 0x30));
                    // try { // try from 005e3a0c to 006e3b67 has its CatchHandler @ 005e3474
      pLVar6 = (LogMessage *)
               internal::LogMessage::operator<<
                         (pLVar6,
                          " bytes, parsing will be halted for security reasons.  To increase the limit (or to disable these warnings), see CodedInputStream::SetTotalBytesLimit() in google/protobuf/io/coded_stream.h."
                         );
      internal::LogFinisher::operator=(aLStack_50,pLVar6);
      internal::LogMessage::~LogMessage(aLStack_48);
      *(undefined4 *)(this + 0x34) = 0xffffffff;
    }
    uVar7 = (**(code **)(**(long **)this + 0x10))(*(long **)this,&local_58,&local_5c);
    if ((uVar7 & 1) == 0) {
      uVar5 = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    else {
      *(long *)(this + 8) = local_58;
      *(long *)(this + 0x10) = local_58 + local_5c;
      if (local_5c < 0) {
        internal::LogMessage::LogMessage
                  (aLStack_80,3,
                   "./../../../../Dependencies/protobuf/src/google/protobuf/io/coded_stream.cc",
                   0x1ef);
        pLVar6 = (LogMessage *)
                 internal::LogMessage::operator<<(aLStack_80,"CHECK failed: (buffer_size) >= (0): ")
        ;
        internal::LogFinisher::operator=(aLStack_88,pLVar6);
        internal::LogMessage::~LogMessage(aLStack_80);
      }
      iVar1 = *(int *)(this + 0x18);
      iVar2 = iVar1 - (0x7fffffff - local_5c);
      if (iVar2 == 0 || iVar1 < 0x7fffffff - local_5c) {
        lVar8 = *(long *)(this + 0x10);
        local_5c = local_5c + iVar1;
      }
      else {
        *(int *)(this + 0x1c) = iVar2;
        lVar8 = *(long *)(this + 0x10) - (long)iVar2;
        local_5c = 0x7fffffff;
        *(long *)(this + 0x10) = lVar8;
      }
      iVar2 = *(int *)(this + 0x2c);
      *(int *)(this + 0x18) = local_5c;
      iVar1 = *(int *)(this + 0x30);
      if (*(int *)(this + 0x28) <= *(int *)(this + 0x30)) {
        iVar1 = *(int *)(this + 0x28);
      }
      iVar3 = local_5c - iVar1;
      *(long *)(this + 0x10) = lVar8 + iVar2;
      if (iVar3 == 0 || local_5c < iVar1) {
        *(undefined4 *)(this + 0x2c) = 0;
        uVar5 = 1;
      }
      else {
        *(int *)(this + 0x2c) = iVar3;
        *(long *)(this + 0x10) = (lVar8 + iVar2) - (long)iVar3;
        uVar5 = 1;
      }
    }
  }
  else {
    if ((*(int *)(this + 0x30) <= *(int *)(this + 0x18) - *(int *)(this + 0x2c)) &&
       (*(int *)(this + 0x30) != *(int *)(this + 0x28))) {
      PrintTotalBytesLimitError(this);
    }
                    // try { // try from 005e39a0 to 006e39d3 has its CatchHandler @ 005e3d7c
    uVar5 = 0;
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar5);
}



// google::protobuf::io::CodedInputStream::ReadRaw(void*, int)



// google::protobuf::io::CodedInputStream::ReadRaw(void*, int)
// source: libswordigo_v1.4.12.so.c:580154-580191 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::ReadRaw(CodedInputStream *this,void *param_1,int param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  
                    // try { // try from 005e3b68 to 006e3c7f has its CatchHandler @ 005e3e28
  __src = *(void **)(this + 8);
  lVar2 = *(long *)(this + 0x10) - (long)__src;
  if ((int)lVar2 < param_2) {
    do {
      __n = (size_t)(int)lVar2;
                    // catch() { ... } // from try @ 005e388c with catch @ 005e3b94
      memcpy(param_1,__src,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
      uVar1 = Refresh(this);
      if ((uVar1 & 1) == 0) {
        return 0;
      }
      __src = *(void **)(this + 8);
      param_2 = param_2 - (int)lVar2;
      param_1 = (void *)((long)param_1 + __n);
      lVar2 = *(long *)(this + 0x10) - (long)__src;
    } while ((int)lVar2 < param_2);
  }
  memcpy(param_1,__src,(long)param_2);
                    // catch() { ... } // from try @ 005e3800 with catch @ 005e3be4
  *(long *)(this + 8) = *(long *)(this + 8) + (long)param_2;
  return 1;
}



// google::protobuf::io::CodedInputStream::ReadString(std::string*, int)



// google::protobuf::io::CodedInputStream::ReadString(std::string*, int)
// source: libswordigo_v1.4.12.so.c:580192-580233 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::ReadString
          (CodedInputStream *this,string *param_1,int param_2)

{
  undefined8 uVar1;
  void *__dest;
  size_t __n;
  
  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
                    // catch() { ... } // from try @ 005e3774 with catch @ 005e3c34
    if (*(int *)(this + 0x10) - *(int *)(this + 8) < param_2) {
      uVar1 = ReadStringFallback(this,param_1,param_2);
      return uVar1;
    }
    __n = (size_t)param_2;
    FUN_00669650(param_1,__n,0);
    __dest = *(void **)param_1;
    if (*(long *)((long)__dest + -0x18) == 0) {
      __dest = (void *)0x0;
    }
    else if (-1 < *(int *)((long)__dest + -8)) {
                    // try { // try from 005e3c80 to 006e3dfb has its CatchHandler @ 005e3474
                    // catch() { ... } // from try @ 005e39f8 with catch @ 005e3c84
      FUN_00668ea8(param_1);
      __dest = *(void **)param_1;
    }
    memcpy(__dest,*(void **)(this + 8),__n);
    uVar1 = 1;
    *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
  }
                    // catch() { ... } // from try @ 005e39e0 with catch @ 005e3cbc
  return uVar1;
}



// google::protobuf::io::CodedInputStream::ReadStringFallback(std::string*, int)



// google::protobuf::io::CodedInputStream::ReadStringFallback(std::string*, int)
// source: libswordigo_v1.4.12.so.c:580234-580271 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::ReadStringFallback
          (CodedInputStream *this,string *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  if (*(long *)(*(long *)param_1 + -0x18) != 0) {
    FUN_00668cb8(param_1,0,*(long *)(*(long *)param_1 + -0x18),0);
  }
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10) - lVar2;
  if ((int)lVar4 < param_2) {
    do {
      iVar3 = (int)lVar4;
      if (iVar3 != 0) {
                    // catch() { ... } // from try @ 005e39d4 with catch @ 005e3d18
        FUN_006677d4(param_1,lVar2,(long)iVar3);
        lVar2 = *(long *)(this + 8);
      }
      *(long *)(this + 8) = lVar2 + iVar3;
      uVar1 = Refresh(this);
      if ((uVar1 & 1) == 0) {
        return 0;
      }
      lVar2 = *(long *)(this + 8);
      param_2 = param_2 - iVar3;
      lVar4 = *(long *)(this + 0x10) - lVar2;
    } while ((int)lVar4 < param_2);
  }
  FUN_006677d4(param_1,lVar2,(long)param_2);
  *(long *)(this + 8) = *(long *)(this + 8) + (long)param_2;
                    // catch() { ... } // from try @ 005e39a0 with catch @ 005e3d7c
  return 1;
}


// google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(unsigned int*)
// source: libswordigo_v1.4.12.so.c:580277-580343 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
          (CodedInputStream *this,uint *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint *__src;
  uint *puVar4;
  size_t __n;
  long lVar5;
  int iVar6;
  uint local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __src = *(uint **)(this + 8);
  lVar5 = *(long *)(this + 0x10) - (long)__src;
  if ((uint)lVar5 < 4) {
    iVar6 = 4;
    puVar4 = &local_5c;
    do {
                    // catch() { ... } // from try @ 005e3578 with catch @ 005e3dd8
      __n = (size_t)(int)lVar5;
      memcpy(puVar4,__src,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
                    // try { // try from 005e3dfc to 006e3e23 has its CatchHandler @ 005e3e28
      uVar2 = Refresh(this);
      if ((uVar2 & 1) == 0) {
        uVar3 = 0;
        goto LAB_005e3e54;
      }
      __src = *(uint **)(this + 8);
      iVar6 = iVar6 - (int)lVar5;
      puVar4 = (uint *)((long)puVar4 + __n);
      lVar5 = *(long *)(this + 0x10) - (long)__src;
    } while ((int)lVar5 < iVar6);
                    // try { // try from 005e3e24 to 006e3ee3 has its CatchHandler @ 005e3474
                    // catch() { ... } // from try @ 005e3b68 with catch @ 005e3e28
                    // catch() { ... } // from try @ 005e3dfc with catch @ 005e3e28
                    // catch() { ... } // from try @ 005e3608 with catch @ 005e3e2c
    memcpy(puVar4,__src,(long)iVar6);
    puVar4 = (uint *)(*(long *)(this + 8) + (long)iVar6);
    __src = &local_5c;
  }
  else {
    puVar4 = __src + 1;
  }
  *(uint **)(this + 8) = puVar4;
  uVar3 = 1;
  *param_1 = *__src;
LAB_005e3e54:
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 005e35f0 with catch @ 005e3e64
                    // catch() { ... } // from try @ 005e34d8 with catch @ 005e3e68
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



// google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback(unsigned long*)



// google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback(unsigned long*)
// source: libswordigo_v1.4.12.so.c:580344-580400 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback
          (CodedInputStream *this,ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *__src;
  ulong *puVar4;
  ulong *puVar5;
  size_t __n;
  long lVar6;
  int iVar7;
  ulong local_60;
  long local_58;
  
  puVar5 = &local_60;
  puVar4 = &local_60;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __src = *(ulong **)(this + 8);
  lVar6 = *(long *)(this + 0x10) - (long)__src;
  if ((uint)lVar6 < 8) {
    iVar7 = 8;
    do {
      __n = (size_t)(int)lVar6;
                    // catch() { ... } // from try @ 005e34c0 with catch @ 005e3ed8
      memcpy(puVar5,__src,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
      uVar2 = Refresh(this);
      if ((uVar2 & 1) == 0) {
        uVar3 = 0;
        goto LAB_005e3f50;
      }
      __src = *(ulong **)(this + 8);
      iVar7 = iVar7 - (int)lVar6;
      puVar5 = (ulong *)((long)puVar5 + __n);
      lVar6 = *(long *)(this + 0x10) - (long)__src;
    } while ((int)lVar6 < iVar7);
    memcpy(puVar5,__src,(long)iVar7);
    puVar5 = (ulong *)(*(long *)(this + 8) + (long)iVar7);
  }
  else {
    puVar5 = __src + 1;
    puVar4 = __src;
  }
  *(ulong **)(this + 8) = puVar5;
  uVar3 = 1;
  *param_1 = *puVar4;
LAB_005e3f50:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}


// google::protobuf::io::CodedInputStream::ReadVarint32Slow(unsigned int*)
// source: libswordigo_v1.4.12.so.c:580406-580436 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::ReadVarint32Slow(CodedInputStream *this,uint *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  uint local_30 [2];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar3 = ReadVarint64Fallback(this,(ulong *)local_30);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
                    // try { // try from 005e3fac to 006e4017 has its CatchHandler @ 005e3fac
                    // catch() { ... } // from try @ 005e3fac with catch @ 005e3fac
                    // catch() { ... } // from try @ 005e4084 with catch @ 005e3fac
    *param_1 = local_30[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar1);
  }
  return;
}



// google::protobuf::io::CodedInputStream::ReadVarint64Fallback(unsigned long*)



// google::protobuf::io::CodedInputStream::ReadVarint64Fallback(unsigned long*)
// source: libswordigo_v1.4.12.so.c:580437-580567 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::ReadVarint64Fallback(CodedInputStream *this,ulong *param_1)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  
  pbVar5 = *(byte **)(this + 8);
  pbVar7 = *(byte **)(this + 0x10);
  iVar4 = (int)pbVar5;
  if (((int)pbVar7 - iVar4 < 10) && (pbVar7 <= pbVar5)) {
    lVar11 = 0;
    uVar9 = 0;
    do {
      if (lVar11 == 10) {
        return 0;
      }
      while (pbVar5 == pbVar7) {
                    // try { // try from 005e4058 to 006e406b has its CatchHandler @ 005e41d0
        uVar3 = Refresh(this);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
                    // try { // try from 005e404c to 006e4057 has its CatchHandler @ 005e422c
        pbVar7 = *(byte **)(this + 0x10);
        pbVar5 = *(byte **)(this + 8);
      }
      bVar2 = *pbVar5;
                    // try { // try from 005e4070 to 006e4083 has its CatchHandler @ 005e4198
      uVar3 = lVar11 * 7;
      lVar11 = lVar11 + 1;
      uVar9 = (ulong)(bVar2 & 0x7f) << (uVar3 & 0x3f) | uVar9;
                    // try { // try from 005e4084 to 006e42ef has its CatchHandler @ 005e3fac
      *(byte **)(this + 8) = pbVar5 + 1;
      pbVar5 = pbVar5 + 1;
    } while ((char)bVar2 < '\0');
    *param_1 = uVar9;
  }
  else {
    iVar10 = iVar4 + 1;
    uVar6 = *pbVar5 & 0x7f;
    if ((char)*pbVar5 < '\0') {
      uVar6 = (pbVar5[1] & 0x7f) << 7 | uVar6;
      if ((char)pbVar5[1] < '\0') {
        uVar6 = (pbVar5[2] & 0x7f) << 0xe | uVar6;
        if ((char)pbVar5[2] < '\0') {
          uVar6 = (pbVar5[3] & 0x7f) << 0x15 | uVar6;
          if ((char)pbVar5[3] < '\0') {
            uVar8 = pbVar5[4] & 0x7f;
            if ((char)pbVar5[4] < '\0') {
              uVar8 = (pbVar5[5] & 0x7f) << 7 | uVar8;
              if ((char)pbVar5[5] < '\0') {
                uVar8 = (pbVar5[6] & 0x7f) << 0xe | uVar8;
                if ((char)pbVar5[6] < '\0') {
                  uVar8 = (pbVar5[7] & 0x7f) << 0x15 | uVar8;
                  if ((char)pbVar5[7] < '\0') {
                    uVar1 = pbVar5[8] & 0x7f;
                    uVar9 = (ulong)uVar1;
                    if ((char)pbVar5[8] < '\0') {
                      if ((char)pbVar5[9] < '\0') {
                        return 0;
                      }
                      iVar10 = iVar4 + 10;
                      uVar9 = (ulong)((pbVar5[9] & 0x7f) << 7 | uVar1);
                    }
                    else {
                      iVar10 = iVar4 + 9;
                    }
                  }
                  else {
                    uVar9 = 0;
                    iVar10 = iVar4 + 8;
                  }
                }
                else {
                  uVar9 = 0;
                  iVar10 = iVar4 + 7;
                }
              }
              else {
                uVar9 = 0;
                iVar10 = iVar4 + 6;
              }
            }
            else {
              uVar9 = 0;
              iVar10 = iVar4 + 5;
            }
          }
          else {
            uVar8 = 0;
            uVar9 = 0;
            iVar10 = iVar4 + 4;
          }
        }
        else {
          uVar8 = 0;
          uVar9 = 0;
          iVar10 = iVar4 + 3;
        }
      }
      else {
        uVar8 = 0;
        uVar9 = 0;
        iVar10 = iVar4 + 2;
      }
    }
    else {
      uVar8 = 0;
      uVar9 = 0;
    }
                    // catch() { ... } // from try @ 005e4070 with catch @ 005e4198
    *(byte **)(this + 8) = pbVar5 + (iVar10 - iVar4);
    *param_1 = (ulong)uVar6 | (ulong)uVar8 << 0x1c | uVar9 << 0x38;
  }
  return 1;
}



// google::protobuf::io::CodedInputStream::ReadVarint32Fallback(unsigned int*)



// google::protobuf::io::CodedInputStream::ReadVarint32Fallback(unsigned int*)
// source: libswordigo_v1.4.12.so.c:580568-580657 (impl)
void __thiscall
google::protobuf::io::CodedInputStream::ReadVarint32Fallback(CodedInputStream *this,uint *param_1)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_30 [2];
  long local_28;
  
                    // catch() { ... } // from try @ 005e4058 with catch @ 005e41d0
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar1 = *(byte **)(this + 8);
  if (((int)*(byte **)(this + 0x10) - (int)pbVar1 < 10) && (*(byte **)(this + 0x10) <= pbVar1)) {
    uVar3 = ReadVarint64Fallback(this,(ulong *)local_30);
    if ((uVar3 & 1) == 0) {
LAB_005e4304:
      uVar4 = 0;
      goto LAB_005e42e4;
    }
    *param_1 = local_30[0];
  }
  else {
    pbVar6 = pbVar1 + 1;
    uVar5 = *pbVar1 & 0x7f;
    if ((char)*pbVar1 < '\0') {
      uVar5 = (pbVar1[1] & 0x7f) << 7 | uVar5;
      if ((char)pbVar1[1] < '\0') {
        uVar5 = (pbVar1[2] & 0x7f) << 0xe | uVar5;
        if ((char)pbVar1[2] < '\0') {
          uVar5 = (pbVar1[3] & 0x7f) << 0x15 | uVar5;
          if ((char)pbVar1[3] < '\0') {
            uVar5 = uVar5 | (uint)pbVar1[4] << 0x1c;
            if ((char)pbVar1[4] < '\0') {
              if ((char)pbVar1[5] < '\0') {
                if ((char)pbVar1[6] < '\0') {
                  if ((char)pbVar1[7] < '\0') {
                    if ((char)pbVar1[8] < '\0') {
                      if ((char)pbVar1[9] < '\0') goto LAB_005e4304;
                      pbVar6 = pbVar1 + 10;
                    }
                    else {
                      pbVar6 = pbVar1 + 9;
                    }
                  }
                  else {
                    pbVar6 = pbVar1 + 8;
                  }
                }
                else {
                  pbVar6 = pbVar1 + 7;
                }
              }
              else {
                pbVar6 = pbVar1 + 6;
              }
            }
            else {
              pbVar6 = pbVar1 + 5;
                    // catch() { ... } // from try @ 005e4018 with catch @ 005e4288
            }
          }
          else {
            pbVar6 = pbVar1 + 4;
          }
        }
        else {
          pbVar6 = pbVar1 + 3;
        }
      }
      else {
        pbVar6 = pbVar1 + 2;
                    // catch() { ... } // from try @ 005e404c with catch @ 005e422c
      }
    }
    *param_1 = uVar5;
    *(byte **)(this + 8) = pbVar6;
  }
  uVar4 = 1;
LAB_005e42e4:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar4);
}


// google::protobuf::io::CodedInputStream::ReadTagSlow()
// source: libswordigo_v1.4.12.so.c:580663-580727 (impl)
void __thiscall google::protobuf::io::CodedInputStream::ReadTagSlow(CodedInputStream *this)

{
  long lVar1;
  CodedInputStream CVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar5 = *(byte **)(this + 8);
  if (pbVar5 == *(byte **)(this + 0x10)) {
    uVar3 = Refresh(this);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(this + 0x18) - *(int *)(this + 0x2c) < *(int *)(this + 0x30)) {
        CVar2 = (CodedInputStream)0x1;
      }
      else {
        CVar2 = (CodedInputStream)(*(int *)(this + 0x28) == *(int *)(this + 0x30));
      }
      this[0x24] = CVar2;
      uVar3 = 0;
      goto LAB_005e43cc;
    }
    pbVar5 = *(byte **)(this + 8);
    if (pbVar5 < *(byte **)(this + 0x10)) goto LAB_005e4344;
  }
  else if (pbVar5 < *(byte **)(this + 0x10)) {
LAB_005e4344:
    if (-1 < (char)*pbVar5) {
      local_30 = (ulong)*pbVar5;
      *(byte **)(this + 8) = pbVar5 + 1;
      uVar3 = local_30;
      goto LAB_005e43cc;
    }
  }
                    // try { // try from 005e4378 to 006e43f3 has its CatchHandler @ 005e4378
                    // catch() { ... } // from try @ 005e4378 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e43f8 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e4504 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e45c4 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e47f8 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e48a4 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e49d4 with catch @ 005e4378
                    // catch() { ... } // from try @ 005e4afc with catch @ 005e4378
  uVar4 = ReadVarint64Fallback(this,&local_30);
  uVar3 = local_30;
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
  }
LAB_005e43cc:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar3);
  }
  return;
}



// google::protobuf::io::CodedInputStream::ReadTagFallback()



// google::protobuf::io::CodedInputStream::ReadTagFallback()
// source: libswordigo_v1.4.12.so.c:580728-580854 (impl)
void __thiscall google::protobuf::io::CodedInputStream::ReadTagFallback(CodedInputStream *this)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong local_30;
  long local_28;
  
                    // try { // try from 005e43f4 to 006e43f7 has its CatchHandler @ 005e49e0
                    // try { // try from 005e43f8 to 006e44db has its CatchHandler @ 005e4378
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar5 = *(byte **)(this + 8);
  pbVar6 = *(byte **)(this + 0x10);
  if (((int)pbVar6 - (int)pbVar5 < 10) && (pbVar6 <= pbVar5)) {
    if (pbVar5 == pbVar6) {
      if ((*(int *)(this + 0x2c) < 1) ||
         (*(int *)(this + 0x30) <= *(int *)(this + 0x18) - *(int *)(this + 0x2c))) {
        uVar3 = Refresh(this);
        if ((uVar3 & 1) != 0) {
          pbVar5 = *(byte **)(this + 8);
          if (pbVar5 < *(byte **)(this + 0x10)) goto LAB_005e4468;
          goto LAB_005e44d4;
        }
                    // try { // try from 005e4504 to 006e459b has its CatchHandler @ 005e4378
        if (*(int *)(this + 0x30) <= *(int *)(this + 0x18) - *(int *)(this + 0x2c)) {
          this[0x24] = (CodedInputStream)(*(int *)(this + 0x28) == *(int *)(this + 0x30));
          uVar3 = 0;
          goto LAB_005e45a4;
        }
      }
      this[0x24] = (CodedInputStream)0x1;
      uVar3 = 0;
      goto LAB_005e45a4;
    }
    if (pbVar5 < pbVar6) {
LAB_005e4468:
      if (-1 < (char)*pbVar5) {
        local_30 = (ulong)*pbVar5;
        *(byte **)(this + 8) = pbVar5 + 1;
        uVar3 = local_30;
        goto LAB_005e45a4;
      }
    }
LAB_005e44d4:
                    // try { // try from 005e44dc to 006e4503 has its CatchHandler @ 005e4988
    uVar4 = ReadVarint64Fallback(this,&local_30);
    uVar3 = local_30;
    if ((uVar4 & 1) != 0) goto LAB_005e45a4;
LAB_005e45c4:
                    // try { // try from 005e45c4 to 006e46bb has its CatchHandler @ 005e4378
    uVar3 = 0;
  }
  else {
    pbVar6 = pbVar5 + 1;
    uVar1 = *pbVar5 & 0x7f;
    uVar3 = (ulong)uVar1;
    if ((char)*pbVar5 < '\0') {
      uVar1 = (pbVar5[1] & 0x7f) << 7 | uVar1;
      uVar3 = (ulong)uVar1;
      if ((char)pbVar5[1] < '\0') {
        uVar1 = (pbVar5[2] & 0x7f) << 0xe | uVar1;
        uVar3 = (ulong)uVar1;
        if ((char)pbVar5[2] < '\0') {
          uVar1 = (pbVar5[3] & 0x7f) << 0x15 | uVar1;
          uVar3 = (ulong)uVar1;
          if ((char)pbVar5[3] < '\0') {
            uVar3 = (ulong)(uVar1 | (uint)pbVar5[4] << 0x1c);
            if ((char)pbVar5[4] < '\0') {
              if ((char)pbVar5[5] < '\0') {
                if ((char)pbVar5[6] < '\0') {
                  if ((char)pbVar5[7] < '\0') {
                    if ((char)pbVar5[8] < '\0') {
                      if ((char)pbVar5[9] < '\0') goto LAB_005e45c4;
                    // try { // try from 005e459c to 006e45c3 has its CatchHandler @ 005e4938
                      pbVar6 = pbVar5 + 10;
                    }
                    else {
                      pbVar6 = pbVar5 + 9;
                    }
                  }
                  else {
                    pbVar6 = pbVar5 + 8;
                  }
                }
                else {
                  pbVar6 = pbVar5 + 7;
                }
              }
              else {
                pbVar6 = pbVar5 + 6;
              }
            }
            else {
              pbVar6 = pbVar5 + 5;
            }
          }
          else {
            pbVar6 = pbVar5 + 4;
          }
        }
        else {
          pbVar6 = pbVar5 + 3;
        }
      }
      else {
        pbVar6 = pbVar5 + 2;
      }
    }
    *(byte **)(this + 8) = pbVar6;
  }
LAB_005e45a4:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



// google::protobuf::io::CodedInputStream::ReadVarint64Slow(unsigned long*)



// google::protobuf::io::CodedInputStream::ReadVarint64Slow(unsigned long*)
// source: libswordigo_v1.4.12.so.c:580855-580885 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::ReadVarint64Slow(CodedInputStream *this,ulong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = 0;
  uVar4 = 0;
  do {
    if (lVar5 == 10) {
      return 0;
    }
    while (pbVar1 = *(byte **)(this + 8), pbVar1 == *(byte **)(this + 0x10)) {
      uVar3 = Refresh(this);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
    }
    bVar2 = *pbVar1;
    uVar3 = lVar5 * 7;
    lVar5 = lVar5 + 1;
    *(byte **)(this + 8) = pbVar1 + 1;
    uVar4 = (ulong)(bVar2 & 0x7f) << (uVar3 & 0x3f) | uVar4;
  } while ((char)bVar2 < '\0');
  *param_1 = uVar4;
  return 1;
}


