// google::protobuf::io::ArrayInputStream::ArrayInputStream(void const*, int, int)
// source: libswordigo_v1.4.12.so.c:581818-581862 (impl)
void __thiscall
google::protobuf::io::ArrayInputStream::ArrayInputStream
          (ArrayInputStream *this,void *param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    param_3 = param_2;
  }
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = param_3;
                    // try { // try from 005e545c to 006e545f has its CatchHandler @ 005e5f00
  *(undefined ***)this = &PTR__ArrayInputStream_007d8430;
  *(void **)(this + 8) = param_1;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}



// google::protobuf::io::ArrayInputStream::~ArrayInputStream()

void __thiscall google::protobuf::io::ArrayInputStream::~ArrayInputStream(ArrayInputStream *this)

{
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return;
}



// google::protobuf::io::ArrayInputStream::~ArrayInputStream()

void __thiscall google::protobuf::io::ArrayInputStream::~ArrayInputStream(ArrayInputStream *this)

{
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
                    // try { // try from 005e5484 to 006e548f has its CatchHandler @ 005e5b30
  operator_delete(this);
  return;
}



// google::protobuf::io::ArrayInputStream::Next(void const**, int*)



// google::protobuf::io::ArrayInputStream::Next(void const**, int*)
// source: libswordigo_v1.4.12.so.c:581863-581892 (impl)
undefined8 __thiscall
google::protobuf::io::ArrayInputStream::Next(ArrayInputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x18);
                    // try { // try from 005e54b0 to 006e54d7 has its CatchHandler @ 005e59b8
  if (iVar1 < *(int *)(this + 0x10)) {
    iVar2 = *(int *)(this + 0x10) - iVar1;
    if (*(int *)(this + 0x14) <= iVar2) {
      iVar2 = *(int *)(this + 0x14);
    }
    *(int *)(this + 0x1c) = iVar2;
    *param_1 = (void *)(*(long *)(this + 8) + (long)iVar1);
    *param_2 = iVar2;
                    // try { // try from 005e54dc to 006e54ef has its CatchHandler @ 005e5b2c
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(this + 0x1c);
                    // try { // try from 005e54f0 to 006e54fb has its CatchHandler @ 005e5ad4
    return 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return 0;
}



// google::protobuf::io::ArrayInputStream::BackUp(int)



// google::protobuf::io::ArrayInputStream::BackUp(int)
// source: libswordigo_v1.4.12.so.c:581893-581958 (impl)
void __thiscall google::protobuf::io::ArrayInputStream::BackUp(ArrayInputStream *this,int param_1)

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
  
                    // try { // try from 005e5518 to 006e551f has its CatchHandler @ 005e5f00
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005e5520 to 006e5527 has its CatchHandler @ 005e5ad0
                    // try { // try from 005e5528 to 006e553b has its CatchHandler @ 005e5acc
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 < 1) {
                    // try { // try from 005e5550 to 006e5557 has its CatchHandler @ 005e5abc
                    // try { // try from 005e5558 to 006e556b has its CatchHandler @ 005e5ab8
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x4f);
                    // try { // try from 005e556c to 006e557f has its CatchHandler @ 005e5d10
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (last_returned_size_) > (0): ");
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar3,"BackUp() can only be called after a successful Next().");
                    // try { // try from 005e5580 to 006e558f has its CatchHandler @ 005e5d34
    internal::LogFinisher::operator=(aLStack_60,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_58);
    iVar1 = *(int *)(this + 0x1c);
  }
  if (iVar1 < param_1) {
    internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00699304,0x51);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: (count) <= (last_returned_size_): ");
                    // try { // try from 005e55c8 to 006e55ef has its CatchHandler @ 005e5968
    internal::LogFinisher::operator=(aLStack_88,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_80);
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_a8,3,&DAT_00699304,0x52);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_a8,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_b0,pLVar3);
                    // try { // try from 005e5610 to 006e5637 has its CatchHandler @ 005e5d34
    internal::LogMessage::~LogMessage(aLStack_a8);
  }
  *(int *)(this + 0x18) = *(int *)(this + 0x18) - param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::io::ArrayInputStream::Skip(int)



// google::protobuf::io::ArrayInputStream::Skip(int)
// source: libswordigo_v1.4.12.so.c:581959-582010 (impl)
void __thiscall google::protobuf::io::ArrayInputStream::Skip(ArrayInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  LogMessage *pLVar4;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 005e568c to 006e568f has its CatchHandler @ 005e5d18
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 < 0) {
                    // try { // try from 005e56b8 to 006e56bf has its CatchHandler @ 005e5ab4
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0x58);
    pLVar4 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_58,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_60,pLVar4);
                    // try { // try from 005e56e8 to 006e56f3 has its CatchHandler @ 005e5a64
    internal::LogMessage::~LogMessage(aLStack_58);
  }
  iVar2 = *(int *)(this + 0x10) - *(int *)(this + 0x18);
  iVar1 = *(int *)(this + 0x10);
  if (param_1 <= iVar2) {
    iVar1 = *(int *)(this + 0x18) + param_1;
  }
  *(int *)(this + 0x18) = iVar1;
  *(undefined4 *)(this + 0x1c) = 0;
                    // try { // try from 005e5714 to 006e573b has its CatchHandler @ 005e5964
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(param_1 <= iVar2);
}



// google::protobuf::io::ArrayInputStream::ByteCount() const

long __thiscall google::protobuf::io::ArrayInputStream::ByteCount(ArrayInputStream *this)

{
  return (long)*(int *)(this + 0x18);
}



// google::protobuf::io::ArrayOutputStream::ArrayOutputStream(void*, int, int)



