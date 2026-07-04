// google::protobuf::io::CopyingInputStreamAdaptor::Next(void const**, int*)
// source: libswordigo_v1.4.12.so.c:582428-582477 (impl)
undefined8 __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::Next
          (CopyingInputStreamAdaptor *this,void **param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  
  if (this[0x11] == (CopyingInputStreamAdaptor)0x0) {
    pvVar3 = *(void **)(this + 0x20);
    if (pvVar3 == (void *)0x0) {
      uVar4 = (ulong)*(int *)(this + 0x28);
      if ((long)uVar4 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      pvVar3 = operator_new__(uVar4);
      *(void **)(this + 0x20) = pvVar3;
    }
    iVar1 = *(int *)(this + 0x30);
    if (iVar1 < 1) {
      iVar1 = (**(code **)(**(long **)(this + 8) + 0x10))
                        (*(long **)(this + 8),pvVar3,*(undefined4 *)(this + 0x28));
      *(int *)(this + 0x2c) = iVar1;
      if (iVar1 < 1) {
        if (iVar1 < 0) {
                    // catch() { ... } // from try @ 005e52f8 with catch @ 005e5e38
                    // catch() { ... } // from try @ 005e5388 with catch @ 005e5e38
          this[0x11] = (CopyingInputStreamAdaptor)0x1;
        }
        FreeBuffer(this);
        return 0;
      }
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + (long)iVar1;
      *param_2 = iVar1;
      *param_1 = *(void **)(this + 0x20);
    }
    else {
      *param_1 = (void *)((long)pvVar3 + ((long)*(int *)(this + 0x2c) - (long)iVar1));
      *param_2 = iVar1;
      *(undefined4 *)(this + 0x30) = 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// google::protobuf::io::CopyingInputStreamAdaptor::BackUp(int)
// source: libswordigo_v1.4.12.so.c:582548-582608 (impl)
void __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::BackUp(CopyingInputStreamAdaptor *this,int param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_b0 [8];
  LogMessage aLStack_a8 [32];
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [32];
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(this + 0x30) != 0) || (*(long *)(this + 0x20) == 0)) {
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x100);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: backup_bytes_ == 0 && buffer_.get() != NULL: ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar2," BackUp() can only be called after Next().");
    internal::LogFinisher::operator=(aLStack_60,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_58);
  }
  if (*(int *)(this + 0x2c) < param_1) {
    internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00699304,0x102);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: (count) <= (buffer_used_): ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar2,
                        " Can\'t back up over more bytes than were returned by the last call to Next()."
                       );
    internal::LogFinisher::operator=(aLStack_88,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_80);
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_a8,3,&DAT_00699304,0x105);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_a8,"CHECK failed: (count) >= (0): ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar2," Parameter to BackUp() can\'t be negative.");
                    // try { // try from 005e6050 to 006e6077 has its CatchHandler @ 005e60f8
    internal::LogFinisher::operator=(aLStack_b0,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_a8);
  }
  *(int *)(this + 0x30) = param_1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::io::CopyingInputStreamAdaptor::Skip(int)



// google::protobuf::io::CopyingInputStreamAdaptor::Skip(int)
// source: libswordigo_v1.4.12.so.c:582609-582781 (impl)
void __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::Skip(CopyingInputStreamAdaptor *this,int param_1)

{
  int iVar1;
  CopyingInputStreamAdaptor CVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  LogMessage *pLVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005e60e4 to 006e611b has its CatchHandler @ 005e4fb8
                    // catch() { ... } // from try @ 005e598c with catch @ 005e60ec
                    // catch() { ... } // from try @ 005e60b4 with catch @ 005e60ec
  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x10c);
                    // try { // try from 005e611c to 006e61bb has its CatchHandler @ 005e611c
                    // catch() { ... } // from try @ 005e611c with catch @ 005e611c
                    // catch() { ... } // from try @ 005e61cc with catch @ 005e611c
                    // catch() { ... } // from try @ 005e6228 with catch @ 005e611c
                    // catch() { ... } // from try @ 005e6448 with catch @ 005e611c
                    // catch() { ... } // from try @ 005e660c with catch @ 005e611c
    pLVar6 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_58,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_60,pLVar6);
    internal::LogMessage::~LogMessage(aLStack_58);
    CVar2 = this[0x11];
  }
  else {
    CVar2 = this[0x11];
  }
  if (CVar2 == (CopyingInputStreamAdaptor)0x0) {
    iVar1 = *(int *)(this + 0x30);
    if (iVar1 < param_1) {
      *(undefined4 *)(this + 0x30) = 0;
      iVar5 = (**(code **)(**(long **)(this + 8) + 0x18))(*(long **)(this + 8),param_1 - iVar1);
      bVar4 = iVar5 == param_1 - iVar1;
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + (long)iVar5;
    }
    else {
      *(int *)(this + 0x30) = iVar1 - param_1;
      bVar4 = true;
    }
  }
  else {
                    // catch() { ... } // from try @ 005e6050 with catch @ 005e60f8
    bVar4 = false;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar4);
  }
  return;
}



// google::protobuf::io::CopyingInputStreamAdaptor::ByteCount() const

long __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::ByteCount(CopyingInputStreamAdaptor *this)

{
                    // try { // try from 005e61cc to 006e621f has its CatchHandler @ 005e611c
  return *(long *)(this + 0x18) - (long)*(int *)(this + 0x30);
}



// google::protobuf::io::CopyingOutputStream::~CopyingOutputStream()

void __thiscall
google::protobuf::io::CopyingOutputStream::~CopyingOutputStream(CopyingOutputStream *this)

{
  return;
}



// google::protobuf::io::CopyingOutputStream::~CopyingOutputStream()

void __thiscall
google::protobuf::io::CopyingOutputStream::~CopyingOutputStream(CopyingOutputStream *this)

{
  code *pcVar1;
  
                    // WARNING: Does not return
  pcVar1 = (code *)SoftwareBreakpoint(1,0x5e61e4);
  (*pcVar1)();
}



// google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor(google::protobuf::io::CopyingOutputStream*,
// int)

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor
          (CopyingOutputStreamAdaptor *this,CopyingOutputStream *param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0x2000;
  }
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__CopyingOutputStreamAdaptor_007d8520;
  *(CopyingOutputStream **)(this + 8) = param_1;
  *(int *)(this + 0x28) = param_2;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}



// google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor()

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor
          (CopyingOutputStreamAdaptor *this)

{
  CopyingOutputStreamAdaptor CVar1;
  int iVar2;
  ulong uVar3;
  
                    // try { // try from 005e6220 to 006e6227 has its CatchHandler @ 005e64b4
                    // try { // try from 005e6228 to 006e62b7 has its CatchHandler @ 005e611c
  *(undefined ***)this = &PTR__CopyingOutputStreamAdaptor_007d8520;
  if ((this[0x11] == (CopyingOutputStreamAdaptor)0x0) && (*(int *)(this + 0x2c) != 0)) {
    uVar3 = (**(code **)(**(long **)(this + 8) + 0x10))
                      (*(long **)(this + 8),*(undefined8 *)(this + 0x20));
    if ((uVar3 & 1) != 0) {
      iVar2 = *(int *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = 0;
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + (long)iVar2;
      CVar1 = this[0x10];
      goto joined_r0x005e62d0;
    }
                    // try { // try from 005e62b8 to 006e62c3 has its CatchHandler @ 005e65c0
    this[0x11] = (CopyingOutputStreamAdaptor)0x1;
    *(undefined4 *)(this + 0x2c) = 0;
    if (*(void **)(this + 0x20) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x20));
      *(undefined8 *)(this + 0x20) = 0;
      CVar1 = this[0x10];
      goto joined_r0x005e62d0;
    }
  }
  CVar1 = this[0x10];
joined_r0x005e62d0:
  if ((CVar1 != (CopyingOutputStreamAdaptor)0x0) && (*(long **)(this + 8) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return;
}



// google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer()



