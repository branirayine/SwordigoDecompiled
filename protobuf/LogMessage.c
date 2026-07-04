// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(char const*)
// source: libswordigo_v1.4.12.so.c:568680-568695 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  FUN_006677d4(this + 0x18,param_1,sVar1);
                    // try { // try from 005d70f4 to 006d711b has its CatchHandler @ 005d7160
  return this;
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(std::string const&)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(std::string const&)
// source: libswordigo_v1.4.12.so.c:568696-568708 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,string *param_1)

{
  FUN_00667614(this + 0x18);
                    // try { // try from 005d711c to 006d7193 has its CatchHandler @ 005d6a38
  return this;
}



// google::protobuf::internal::VersionString(int)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(char)
// source: libswordigo_v1.4.12.so.c:568906-568927 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,char param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_b8,0x80,"%c",(ulong)(uint)(int)param_1);
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(int)
// source: libswordigo_v1.4.12.so.c:568933-568963 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,int param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_b8,0x80,"%d",(ulong)(uint)param_1);
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005d7578 to 006d75b7 has its CatchHandler @ 005d7578
                    // catch() { ... } // from try @ 005d7578 with catch @ 005d7578
                    // catch() { ... } // from try @ 005d75f8 with catch @ 005d7578
                    // catch() { ... } // from try @ 005d7708 with catch @ 005d7578
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(unsigned int)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(unsigned int)
// source: libswordigo_v1.4.12.so.c:568964-568993 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,uint param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005d75b8 to 006d75eb has its CatchHandler @ 005d76bc
  snprintf(acStack_b8,0x80,"%u",(ulong)param_1);
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
                    // try { // try from 005d75f0 to 006d75f7 has its CatchHandler @ 005d766c
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005d75f8 to 006d768f has its CatchHandler @ 005d7578
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(long)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(long)
// source: libswordigo_v1.4.12.so.c:568994-569022 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,long param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_b8,0x80,"%ld",param_1);
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
                    // catch() { ... } // from try @ 005d75f0 with catch @ 005d766c
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005d7690 to 006d7707 has its CatchHandler @ 005d7710
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(unsigned long)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(unsigned long)
// source: libswordigo_v1.4.12.so.c:569023-569057 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,ulong param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005d75b8 with catch @ 005d76bc
  snprintf(acStack_b8,0x80,"%lu",param_1);
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
                    // try { // try from 005d7708 to 006d7713 has its CatchHandler @ 005d7578
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005d7690 with catch @ 005d7710
                    // try { // try from 005d7714 to 006d774b has its CatchHandler @ 005d7714
                    // catch() { ... } // from try @ 005d7714 with catch @ 005d7714
                    // catch() { ... } // from try @ 005d7750 with catch @ 005d7714
                    // catch() { ... } // from try @ 005d7804 with catch @ 005d7714
                    // catch() { ... } // from try @ 005d78ec with catch @ 005d7714
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(double)



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(double)
// source: libswordigo_v1.4.12.so.c:569058-569087 (impl)
LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,double param_1)

{
  long lVar1;
  size_t sVar2;
  char acStack_b8 [127];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005d774c to 006d774f has its CatchHandler @ 005d7834
                    // try { // try from 005d7750 to 006d77a3 has its CatchHandler @ 005d7714
  snprintf(acStack_b8,0x80,"%g");
  local_39 = 0;
  sVar2 = strlen(acStack_b8);
  FUN_006677d4(this + 0x18,acStack_b8,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005d77a4 to 006d77af has its CatchHandler @ 005d78a0
    return this;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::LogMessage(google::protobuf::LogLevel, char const*, int)



// google::protobuf::internal::LogMessage::LogMessage(google::protobuf::LogLevel, char const*, int)
// source: libswordigo_v1.4.12.so.c:569088-569103 (impl)
void __thiscall
google::protobuf::internal::LogMessage::LogMessage
          (LogMessage *this,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
                    // try { // try from 005d77b0 to 006d77bb has its CatchHandler @ 005d7848
  *(undefined4 *)this = param_2;
  *(undefined8 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  return;
}



// WARNING: Removing unreachable block (ram,0x005d7848)


// google::protobuf::internal::LogMessage::Finish()
// source: libswordigo_v1.4.12.so.c:569149-569213 (impl)
void __thiscall google::protobuf::internal::LogMessage::Finish(LogMessage *this)

{
  Mutex *this_00;
  int iVar1;
  undefined4 uVar2;
  
                    // try { // try from 005d786c to 006d78eb has its CatchHandler @ 005d78f4
  if (*(int *)this == 3) {
    uVar2 = 3;
  }
  else {
                    // catch() { ... } // from try @ 005d77a4 with catch @ 005d78a0
                    // catch() { ... } // from try @ 005d77dc with catch @ 005d78a0
    pthread_once(&log_silencer_count_init_,InitLogSilencerCount);
    this_00 = DAT_007ea058;
    Mutex::Lock(DAT_007ea058);
    iVar1 = DAT_007ea060;
    Mutex::Unlock(this_00);
    if (0 < iVar1) goto LAB_005d78ec;
    uVar2 = *(undefined4 *)this;
  }
  (*(code *)PTR_DefaultLogHandler_007e8900)
            (uVar2,*(undefined8 *)(this + 8),*(undefined4 *)(this + 0x10),this + 0x18);
LAB_005d78ec:
                    // try { // try from 005d78ec to 006d78f7 has its CatchHandler @ 005d7714
                    // catch() { ... } // from try @ 005d786c with catch @ 005d78f4
  if (*(int *)this != 3) {
                    // try { // try from 005d78f8 to 006d794b has its CatchHandler @ 005d78f8
                    // catch() { ... } // from try @ 005d78f8 with catch @ 005d78f8
                    // catch() { ... } // from try @ 005d79d8 with catch @ 005d78f8
                    // catch() { ... } // from try @ 005d7ab4 with catch @ 005d78f8
    return;
  }
                    // WARNING: Subroutine does not return
  abort();
}



// google::protobuf::SetLogHandler(void (*)(google::protobuf::LogLevel, char const*, int,
// std::string const&))

undefined * google::protobuf::SetLogHandler(_func_void_LogLevel_char_ptr_int_string_ptr *param_1)

{
  undefined *puVar1;
  code *pcVar2;
  
  pcVar2 = internal::NullLogHandler;
  puVar1 = (undefined *)0x0;
  if ((code *)PTR_DefaultLogHandler_007e8900 != internal::NullLogHandler) {
    puVar1 = PTR_DefaultLogHandler_007e8900;
  }
  if (param_1 != (_func_void_LogLevel_char_ptr_int_string_ptr *)0x0) {
    pcVar2 = param_1;
  }
  PTR_DefaultLogHandler_007e8900 = pcVar2;
  return puVar1;
}



// google::protobuf::LogSilencer::LogSilencer()



