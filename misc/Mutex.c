// google::protobuf::internal::Mutex::Mutex()
// source: libswordigo_v1.4.12.so.c:569298-569308 (impl)
int __thiscall google::protobuf::internal::Mutex::Mutex(Mutex *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = operator_new(0x28);
  *(pthread_mutex_t **)this = __mutex;
  iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return iVar1;
}


// google::protobuf::internal::Mutex::Lock()
// source: libswordigo_v1.4.12.so.c:569339-569380 (impl)
void __thiscall google::protobuf::internal::Mutex::Lock(Mutex *this)

{
  long lVar1;
  int __errnum;
  char *__s;
  size_t sVar2;
  undefined1 *local_58 [2];
  long local_48;
  
                    // try { // try from 005d7a54 to 006d7a57 has its CatchHandler @ 005d7af8
                    // catch() { ... } // from try @ 005d79d4 with catch @ 005d7a58
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __errnum = pthread_mutex_lock(*(pthread_mutex_t **)this);
  if (__errnum != 0) {
                    // try { // try from 005d7a8c to 006d7ab3 has its CatchHandler @ 005d7ad8
    local_58[0] = &DAT_007fd2f8;
                    // try { // try from 005d7ab4 to 006d7b63 has its CatchHandler @ 005d78f8
    FUN_006677d4(local_58,"pthread_mutex_lock: ",0x14);
    __s = strerror(__errnum);
                    // catch() { ... } // from try @ 005d7a8c with catch @ 005d7ad8
    sVar2 = strlen(__s);
    FUN_006677d4(local_58,__s,sVar2);
                    // catch() { ... } // from try @ 005d794c with catch @ 005d7af8
                    // catch() { ... } // from try @ 005d7a54 with catch @ 005d7af8
    (*(code *)PTR_DefaultLogHandler_007e8900)
              (3,"./../../../../Dependencies/protobuf/src/google/protobuf/stubs/common.cc",300,
               local_58);
                    // WARNING: Subroutine does not return
    abort();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005d7d68)


// google::protobuf::internal::Mutex::Unlock()
// source: libswordigo_v1.4.12.so.c:569392-569434 (impl)
void __thiscall google::protobuf::internal::Mutex::Unlock(Mutex *this)

{
  long lVar1;
  int __errnum;
  char *__s;
  size_t sVar2;
  undefined1 *local_58 [2];
  long local_48;
  
                    // try { // try from 005d7c60 to 006d7d8f has its CatchHandler @ 005d7c60
                    // catch() { ... } // from try @ 005d7c60 with catch @ 005d7c60
                    // catch() { ... } // from try @ 005d7ddc with catch @ 005d7c60
                    // catch() { ... } // from try @ 005d7e64 with catch @ 005d7c60
                    // catch() { ... } // from try @ 005d7f78 with catch @ 005d7c60
                    // catch() { ... } // from try @ 005d801c with catch @ 005d7c60
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __errnum = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  if (__errnum != 0) {
    local_58[0] = &DAT_007fd2f8;
    FUN_006677d4(local_58,"pthread_mutex_unlock: ",0x16);
    __s = strerror(__errnum);
    sVar2 = strlen(__s);
    FUN_006677d4(local_58,__s,sVar2);
    (*(code *)PTR_DefaultLogHandler_007e8900)
              (3,"./../../../../Dependencies/protobuf/src/google/protobuf/stubs/common.cc",0x133,
               local_58);
                    // WARNING: Subroutine does not return
    abort();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005d7d90 to 006d7da3 has its CatchHandler @ 005d7fd4
  return;
}



// google::protobuf::internal::Mutex::AssertHeld()



// google::protobuf::internal::Mutex::AssertHeld()
// source: libswordigo_v1.4.12.so.c:569435-569439 (impl)
void google::protobuf::internal::Mutex::AssertHeld(void)

{
  return;
}


