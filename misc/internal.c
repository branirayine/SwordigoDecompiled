// google::protobuf::internal::VerifyVersion(int, int, char const*)
// source: libswordigo_v1.4.12.so.c:568529-568679 (impl)
void google::protobuf::internal::VerifyVersion(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Mutex *this;
  int iVar5;
  size_t sVar6;
  int *piVar7;
  undefined1 *local_128;
  long local_120;
  long local_118;
  int local_110;
  char *local_108;
  undefined4 local_100;
  undefined1 *local_f8;
  undefined1 auStack_f0 [8];
  char acStack_e8 [127];
  undefined1 local_69;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2 < 0x1e9039) goto joined_r0x005d6e10;
  local_110 = 3;
  local_f8 = &DAT_007fd2f8;
  local_108 = "./../../../../Dependencies/protobuf/src/google/protobuf/stubs/common.cc";
  local_100 = 0x3d;
  FUN_006677d4(&local_f8,&DAT_006982c9,0x1e);
  snprintf(acStack_e8,0x80,"%d.%d.%d",(ulong)(uint)param_2 / 1000000,
           (ulong)((uint)param_2 / 1000 + ((uint)param_2 / 1000000) * -1000),
           (ulong)((uint)param_2 % 1000));
  local_69 = 0;
  FUN_00666bb8(&local_118,acStack_e8,&local_120);
  FUN_00667614(&local_f8,&local_118);
  FUN_006677d4(&local_f8," of the Protocol Buffer runtime library, but the installed version is ",
               0x46);
  snprintf(acStack_e8,0x80,"%d.%d.%d",2,3,0);
  local_69 = 0;
  FUN_00666bb8(&local_120,acStack_e8,auStack_f0);
  FUN_00667614(&local_f8,&local_120);
  FUN_006677d4(&local_f8,&DAT_0069832f,0xcd);
  sVar6 = strlen(param_3);
  FUN_006677d4(&local_f8,param_3,sVar6);
  FUN_006677d4(&local_f8,&DAT_006983fd,3);
  if (local_110 == 3) {
    iVar5 = 3;
LAB_005d6a48:
    (*(code *)PTR_DefaultLogHandler_007e8900)(iVar5,local_108,local_100,&local_f8);
  }
  else {
    pthread_once(&log_silencer_count_init_,InitLogSilencerCount);
    this = DAT_007ea058;
    Mutex::Lock(DAT_007ea058);
    iVar1 = DAT_007ea060;
                    // try { // try from 005d6a38 to 006d6def has its CatchHandler @ 005d6a38
                    // catch() { ... } // from try @ 005d6a38 with catch @ 005d6a38
                    // catch() { ... } // from try @ 005d6e00 with catch @ 005d6a38
                    // catch() { ... } // from try @ 005d711c with catch @ 005d6a38
                    // catch() { ... } // from try @ 005d7220 with catch @ 005d6a38
    Mutex::Unlock(this);
    iVar5 = local_110;
    if (iVar1 < 1) goto LAB_005d6a48;
  }
  if (local_110 == 3) {
                    // WARNING: Subroutine does not return
    abort();
  }
  if ((undefined8 *)(local_120 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_120 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_120 + -0x18));
    }
  }
  if ((undefined8 *)(local_118 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_118 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_118 + -0x18));
    }
  }
  if ((undefined8 *)(local_f8 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_f8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 005d6e00 to 006d70f3 has its CatchHandler @ 005d6a38
    if (iVar1 < 1) {
      operator_delete(local_f8 + -0x18);
    }
  }
joined_r0x005d6e10:
  if (param_1 < 0x1e9038) {
    local_128 = &DAT_007fd2f8;
    FUN_006677d4(&local_128,"This program was compiled against version ",0x2a);
    snprintf(acStack_e8,0x80,"%d.%d.%d",(ulong)(uint)(param_1 / 1000000),
             (ulong)(uint)((param_1 / 1000) % 1000),(ulong)(uint)(param_1 % 1000));
    local_69 = 0;
    FUN_00666bb8(&local_118,acStack_e8,&local_120);
    FUN_00667614(&local_128,&local_118);
    FUN_006677d4(&local_128,&DAT_0069842c,0x5d);
    snprintf(acStack_e8,0x80,"%d.%d.%d",2,3,0);
    local_69 = 0;
    FUN_00666bb8(&local_120,acStack_e8,auStack_f0);
    FUN_00667614(&local_128,&local_120);
    FUN_006677d4(&local_128,0x69848a,0xdc);
    sVar6 = strlen(param_3);
    FUN_006677d4(&local_128,param_3,sVar6);
    FUN_006677d4(&local_128,&DAT_006983fd,3);
    (*(code *)PTR_DefaultLogHandler_007e8900)
              (3,"./../../../../Dependencies/protobuf/src/google/protobuf/stubs/common.cc",0x48,
               &local_128);
                    // WARNING: Subroutine does not return
    abort();
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(char const*)



// google::protobuf::internal::VersionString(int)
// source: libswordigo_v1.4.12.so.c:568709-568739 (impl)
void __thiscall google::protobuf::internal::VersionString(internal *this,int param_1)

{
  long lVar1;
  int iVar2;
  char acStack_a8 [127];
  undefined1 local_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  iVar2 = (int)this;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005d70f4 with catch @ 005d7160
                    // try { // try from 005d7194 to 006d71bb has its CatchHandler @ 005d71cc
  snprintf(acStack_a8,0x80,"%d.%d.%d",(ulong)(uint)(iVar2 / 1000000),
           (ulong)(uint)((iVar2 / 1000) % 1000),(ulong)(uint)(iVar2 % 1000));
  local_29 = 0;
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // catch() { ... } // from try @ 005d7194 with catch @ 005d71cc
                    // catch() { ... } // from try @ 005d6df0 with catch @ 005d71d0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::LogFinisher::TEMPNAMEPLACEHOLDERVALUE(google::protobuf::internal::LogMessage&)



// google::protobuf::internal::DeleteLogSilencerCount()
// source: libswordigo_v1.4.12.so.c:568805-568831 (impl)
void google::protobuf::internal::DeleteLogSilencerCount(void)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_007ea058;
                    // try { // try from 005d72e4 to 006d732b has its CatchHandler @ 005d72e4
                    // catch() { ... } // from try @ 005d72e4 with catch @ 005d72e4
                    // catch() { ... } // from try @ 005d7360 with catch @ 005d72e4
                    // catch() { ... } // from try @ 005d744c with catch @ 005d72e4
  if (DAT_007ea058 != (undefined8 *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)*DAT_007ea058);
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    operator_delete(puVar1);
  }
  DAT_007ea058 = (undefined8 *)0x0;
  return;
}



// google::protobuf::internal::InitLogSilencerCount()



// google::protobuf::internal::InitLogSilencerCount()
// source: libswordigo_v1.4.12.so.c:568832-568851 (impl)
void google::protobuf::internal::InitLogSilencerCount(void)

{
  undefined8 *puVar1;
  pthread_mutex_t *__mutex;
  
  puVar1 = operator_new(8);
  __mutex = operator_new(0x28);
  *puVar1 = __mutex;
                    // try { // try from 005d7360 to 006d7443 has its CatchHandler @ 005d72e4
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  DAT_007ea058 = puVar1;
  OnShutdown(DeleteLogSilencerCount);
  return;
}



// google::protobuf::internal::OnShutdown(void (*)())



// google::protobuf::internal::OnShutdown(void (*)())
// source: libswordigo_v1.4.12.so.c:568852-568891 (impl)
void google::protobuf::internal::OnShutdown(_func_void *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  vector<> *pvVar3;
  Mutex *this;
  _func_void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = param_1;
  pthread_once(&shutdown_functions_init,InitShutdownFunctions);
  this = shutdown_functions_mutex;
  Mutex::Lock(shutdown_functions_mutex);
  pvVar3 = shutdown_functions;
                    // catch() { ... } // from try @ 005d732c with catch @ 005d73ec
  puVar1 = *(undefined8 **)(shutdown_functions + 8);
                    // catch() { ... } // from try @ 005d7334 with catch @ 005d73f4
  if (puVar1 == *(undefined8 **)(shutdown_functions + 0x10)) {
    std::vector<>::_M_insert_aux(shutdown_functions,puVar1,&local_40);
  }
  else {
    *puVar1 = param_1;
    *(long *)(pvVar3 + 8) = *(long *)(pvVar3 + 8) + 8;
  }
  Mutex::Unlock(this);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005d7444 to 006d744b has its CatchHandler @ 005d746c
  __stack_chk_fail();
}



// google::protobuf::internal::InitLogSilencerCountOnce()



// google::protobuf::internal::InitLogSilencerCountOnce()
// source: libswordigo_v1.4.12.so.c:568892-568900 (impl)
int google::protobuf::internal::InitLogSilencerCountOnce(void)

{
  int iVar1;
  
                    // catch() { ... } // from try @ 005d7444 with catch @ 005d746c
  iVar1 = pthread_once(&log_silencer_count_init_,InitLogSilencerCount);
  return iVar1;
}


// google::protobuf::internal::InitShutdownFunctions()
// source: libswordigo_v1.4.12.so.c:569445-569468 (impl)
int google::protobuf::internal::InitShutdownFunctions(void)

{
  int iVar1;
  undefined8 *puVar2;
  pthread_mutex_t *__mutex;
  
                    // try { // try from 005d7e64 to 006d7f6f has its CatchHandler @ 005d7c60
  shutdown_functions = operator_new(0x18);
  shutdown_functions[1] = 0;
  shutdown_functions[2] = 0;
  *shutdown_functions = 0;
  puVar2 = operator_new(8);
  __mutex = operator_new(0x28);
  *puVar2 = __mutex;
  iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  shutdown_functions_mutex = puVar2;
  return iVar1;
}



// google::protobuf::ShutdownProtobufLibrary()



