// google::protobuf::io::StringOutputStream::StringOutputStream(std::string*)
// source: libswordigo_v1.4.12.so.c:582153-582161 (impl)
void __thiscall
google::protobuf::io::StringOutputStream::StringOutputStream
          (StringOutputStream *this,string *param_1)

{
  *(undefined ***)this = &PTR__StringOutputStream_007d84a8;
  *(string **)(this + 8) = param_1;
  return;
}


// google::protobuf::io::StringOutputStream::Next(void**, int*)
// source: libswordigo_v1.4.12.so.c:582194-582231 (impl)
undefined8 __thiscall
google::protobuf::io::StringOutputStream::Next(StringOutputStream *this,void **param_1,int *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  
                    // catch() { ... } // from try @ 005e524c with catch @ 005e5a0c
  lVar3 = **(long **)(this + 8);
                    // catch() { ... } // from try @ 005e5154 with catch @ 005e5a10
  uVar2 = *(ulong *)(lVar3 + -0x10);
  iVar4 = (int)*(undefined8 *)(lVar3 + -0x18);
                    // catch() { ... } // from try @ 005e5078 with catch @ 005e5a14
  if (uVar2 <= (ulong)(long)iVar4) {
    uVar1 = iVar4 * 2;
    if ((int)uVar1 < 0x11) {
      uVar1 = 0x10;
    }
    uVar2 = (ulong)uVar1;
  }
  FUN_00669650(*(long **)(this + 8),uVar2,0);
  plVar5 = *(long **)(this + 8);
  lVar3 = *plVar5;
  if (*(long *)(lVar3 + -0x18) == 0) {
    lVar3 = 0;
  }
  else if (-1 < *(int *)(lVar3 + -8)) {
    FUN_00668ea8(plVar5);
    lVar3 = *plVar5;
                    // catch() { ... } // from try @ 005e56e8 with catch @ 005e5a64
  }
  *param_1 = (void *)(lVar3 + iVar4);
  *param_2 = *(int *)(**(long **)(this + 8) + -0x18) - iVar4;
  return 1;
}


// google::protobuf::io::StringOutputStream::BackUp(int)
// source: libswordigo_v1.4.12.so.c:582237-582288 (impl)
void __thiscall
google::protobuf::io::StringOutputStream::BackUp(StringOutputStream *this,int param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  long *plVar3;
  ulong uVar4;
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [32];
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // catch() { ... } // from try @ 005e56b8 with catch @ 005e5ab4
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 005e5558 with catch @ 005e5ab8
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005e5550 with catch @ 005e5abc
  if (param_1 < 0) {
                    // catch() { ... } // from try @ 005e5528 with catch @ 005e5acc
                    // catch() { ... } // from try @ 005e5520 with catch @ 005e5ad0
                    // catch() { ... } // from try @ 005e54f0 with catch @ 005e5ad4
    internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00699304,0xb0);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_58,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_60,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_58);
  }
  plVar3 = *(long **)(this + 8);
  uVar4 = *(ulong *)(*plVar3 + -0x18);
  if (uVar4 < (ulong)(long)param_1) {
                    // catch() { ... } // from try @ 005e54dc with catch @ 005e5b2c
                    // catch() { ... } // from try @ 005e5484 with catch @ 005e5b30
    internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00699304,0xb1);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_80,"CHECK failed: (count) <= (target_->size()): ");
    internal::LogFinisher::operator=(aLStack_88,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_80);
    plVar3 = *(long **)(this + 8);
    uVar4 = *(ulong *)(*plVar3 + -0x18);
  }
  FUN_00669650(plVar3,uVar4 - (long)param_1,0);
                    // catch() { ... } // from try @ 005e5434 with catch @ 005e5b80
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005e52d0 with catch @ 005e5b90
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


