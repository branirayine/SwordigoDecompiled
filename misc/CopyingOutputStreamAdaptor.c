// google::protobuf::io::CopyingOutputStreamAdaptor::Flush()
// source: libswordigo_v1.4.12.so.c:582842-582887 (impl)
undefined8 __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::Flush(CopyingOutputStreamAdaptor *this)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (this[0x11] == (CopyingOutputStreamAdaptor)0x0) {
                    // try { // try from 005e63f4 to 006e63ff has its CatchHandler @ 005e6560
    if (*(int *)(this + 0x2c) == 0) {
      uVar2 = 1;
    }
    else {
      uVar3 = (**(code **)(**(long **)(this + 8) + 0x10))
                        (*(long **)(this + 8),*(undefined8 *)(this + 0x20));
      if ((uVar3 & 1) == 0) {
        this[0x11] = (CopyingOutputStreamAdaptor)0x1;
        *(undefined4 *)(this + 0x2c) = 0;
        uVar2 = 0;
        if (*(void **)(this + 0x20) != (void *)0x0) {
                    // try { // try from 005e6448 to 006e64cf has its CatchHandler @ 005e611c
          operator_delete__(*(void **)(this + 0x20));
          uVar2 = 0;
          *(undefined8 *)(this + 0x20) = 0;
        }
      }
      else {
        iVar1 = *(int *)(this + 0x2c);
        *(undefined4 *)(this + 0x2c) = 0;
        uVar2 = 1;
                    // try { // try from 005e6420 to 006e6447 has its CatchHandler @ 005e650c
        *(long *)(this + 0x18) = *(long *)(this + 0x18) + (long)iVar1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// google::protobuf::io::CopyingOutputStreamAdaptor::Next(void**, int*)



// google::protobuf::io::CopyingOutputStreamAdaptor::Next(void**, int*)
// source: libswordigo_v1.4.12.so.c:582888-582946 (impl)
undefined8 __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::Next
          (CopyingOutputStreamAdaptor *this,void **param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 0x2c);
  if (iVar4 == *(int *)(this + 0x28)) {
    if (this[0x11] != (CopyingOutputStreamAdaptor)0x0) {
      return 0;
    }
    if (iVar4 != 0) {
      uVar2 = (**(code **)(**(long **)(this + 8) + 0x10))
                        (*(long **)(this + 8),*(undefined8 *)(this + 0x20),iVar4);
      if ((uVar2 & 1) == 0) {
        this[0x11] = (CopyingOutputStreamAdaptor)0x1;
        *(undefined4 *)(this + 0x2c) = 0;
        if (*(void **)(this + 0x20) == (void *)0x0) {
          return 0;
        }
        operator_delete__(*(void **)(this + 0x20));
        *(undefined8 *)(this + 0x20) = 0;
        return 0;
      }
                    // catch() { ... } // from try @ 005e6220 with catch @ 005e64b4
      iVar1 = *(int *)(this + 0x2c);
      iVar4 = 0;
      *(undefined4 *)(this + 0x2c) = 0;
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + (long)iVar1;
    }
  }
  pvVar3 = *(void **)(this + 0x20);
                    // try { // try from 005e64d0 to 006e660b has its CatchHandler @ 005e6614
  iVar1 = *(int *)(this + 0x28);
  uVar2 = (ulong)iVar1;
  if (pvVar3 == (void *)0x0) {
                    // catch() { ... } // from try @ 005e61bc with catch @ 005e64dc
    if ((long)uVar2 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    pvVar3 = operator_new__(uVar2);
    *(void **)(this + 0x20) = pvVar3;
  }
  *param_1 = (void *)((long)pvVar3 + (long)iVar4);
  *param_2 = iVar1 - iVar4;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
                    // catch() { ... } // from try @ 005e6420 with catch @ 005e650c
                    // catch() { ... } // from try @ 005e630c with catch @ 005e6510
  return 1;
}



// google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded()



// google::protobuf::io::CopyingOutputStreamAdaptor::BackUp(int)
// source: libswordigo_v1.4.12.so.c:582971-583053 (impl)
void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::BackUp
          (CopyingOutputStreamAdaptor *this,int param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  int iVar3;
  LogFinisher aLStack_b0 [8];
  LogMessage aLStack_a8 [32];
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [32];
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 < 0) {
                    // catch() { ... } // from try @ 005e638c with catch @ 005e65b0
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x159);
                    // catch() { ... } // from try @ 005e62b8 with catch @ 005e65c0
                    // catch() { ... } // from try @ 005e635c with catch @ 005e65c0
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_58,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_60,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_58);
  }
  iVar3 = *(int *)(this + 0x2c);
  if (iVar3 != *(int *)(this + 0x28)) {
    internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00699304,0x15a);
                    // try { // try from 005e660c to 006e6617 has its CatchHandler @ 005e611c
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: (buffer_used_) == (buffer_size_): ");
                    // catch() { ... } // from try @ 005e64d0 with catch @ 005e6614
                    // try { // try from 005e6618 to 006e68df has its CatchHandler @ 005e6618
                    // catch() { ... } // from try @ 005e6618 with catch @ 005e6618
                    // catch() { ... } // from try @ 005e6940 with catch @ 005e6618
                    // catch() { ... } // from try @ 005e6a04 with catch @ 005e6618
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar2," BackUp() can only be called after Next().");
    internal::LogFinisher::operator=(aLStack_88,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_80);
    iVar3 = *(int *)(this + 0x2c);
  }
  if (iVar3 < param_1) {
    internal::LogMessage::LogMessage(aLStack_a8,3,&DAT_00699304,0x15c);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_a8,"CHECK failed: (count) <= (buffer_used_): ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar2,
                        " Can\'t back up over more bytes than were returned by the last call to Next()."
                       );
    internal::LogFinisher::operator=(aLStack_b0,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_a8);
    iVar3 = *(int *)(this + 0x2c);
  }
  *(int *)(this + 0x2c) = iVar3 - param_1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount() const

long __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount(CopyingOutputStreamAdaptor *this)

{
  return *(long *)(this + 0x18) + (long)*(int *)(this + 0x2c);
}



// google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer()



