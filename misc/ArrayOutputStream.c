// google::protobuf::io::ArrayOutputStream::ArrayOutputStream(void*, int, int)
// source: libswordigo_v1.4.12.so.c:582011-582056 (impl)
void __thiscall
google::protobuf::io::ArrayOutputStream::ArrayOutputStream
          (ArrayOutputStream *this,void *param_1,int param_2,int param_3)

{
                    // try { // try from 005e575c to 006e575f has its CatchHandler @ 005e5d20
  if (param_3 < 1) {
    param_3 = param_2;
  }
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = param_3;
  *(undefined ***)this = &PTR__ArrayOutputStream_007d8470;
  *(void **)(this + 8) = param_1;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}



// google::protobuf::io::ArrayOutputStream::~ArrayOutputStream()

void __thiscall google::protobuf::io::ArrayOutputStream::~ArrayOutputStream(ArrayOutputStream *this)

{
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return;
}



// google::protobuf::io::ArrayOutputStream::~ArrayOutputStream()

void __thiscall google::protobuf::io::ArrayOutputStream::~ArrayOutputStream(ArrayOutputStream *this)

{
                    // try { // try from 005e5780 to 006e5783 has its CatchHandler @ 005e5d30
                    // try { // try from 005e5784 to 006e598b has its CatchHandler @ 005e4fb8
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  operator_delete(this);
  return;
}



// google::protobuf::io::ArrayOutputStream::Next(void**, int*)



// google::protobuf::io::ArrayOutputStream::Next(void**, int*)
// source: libswordigo_v1.4.12.so.c:582057-582078 (impl)
undefined8 __thiscall
google::protobuf::io::ArrayOutputStream::Next(ArrayOutputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 < *(int *)(this + 0x10)) {
    iVar2 = *(int *)(this + 0x10) - iVar1;
    if (*(int *)(this + 0x14) <= iVar2) {
      iVar2 = *(int *)(this + 0x14);
    }
    *(int *)(this + 0x1c) = iVar2;
    *param_1 = (void *)(*(long *)(this + 8) + (long)iVar1);
    *param_2 = iVar2;
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(this + 0x1c);
    return 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return 0;
}


// google::protobuf::io::ArrayOutputStream::BackUp(int)
// source: libswordigo_v1.4.12.so.c:582084-582137 (impl)
void __thiscall google::protobuf::io::ArrayOutputStream::BackUp(ArrayOutputStream *this,int param_1)

{
  int iVar1;
  long lVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_b0 [8];
  LogMessage aLStack_a8 [32];
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [32];
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 < 1) {
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x84);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (last_returned_size_) > (0): ");
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar3,"BackUp() can only be called after a successful Next().");
    internal::LogFinisher::operator=(aLStack_60,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_58);
    iVar1 = *(int *)(this + 0x1c);
  }
  if (iVar1 < param_1) {
    internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00699304,0x86);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: (count) <= (last_returned_size_): ");
    internal::LogFinisher::operator=(aLStack_88,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_80);
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_a8,3,&DAT_00699304,0x87);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_a8,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_b0,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_a8);
  }
  *(int *)(this + 0x18) = *(int *)(this + 0x18) - param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005e53f4 with catch @ 005e5950
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005e53d0 with catch @ 005e5954
  __stack_chk_fail();
}


