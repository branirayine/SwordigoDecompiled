// google::protobuf::ShutdownProtobufLibrary()
// source: libswordigo_v1.4.12.so.c:569469-569520 (impl)
void google::protobuf::ShutdownProtobufLibrary(void)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  
  uVar3 = pthread_once(&internal::shutdown_functions_init,internal::InitShutdownFunctions);
  uVar4 = (ulong)uVar3;
  if (internal::shutdown_functions == (long *)0x0) {
    return;
  }
  lVar6 = *internal::shutdown_functions;
  if (internal::shutdown_functions[1] != lVar6) {
    uVar7 = 0;
    do {
      uVar4 = (**(code **)(lVar6 + uVar7 * 8))(uVar4);
      uVar7 = uVar7 + 1;
      lVar6 = *internal::shutdown_functions;
    } while (uVar7 < (ulong)(internal::shutdown_functions[1] - lVar6 >> 3));
    if (internal::shutdown_functions == (long *)0x0) goto LAB_005d7f4c;
  }
  plVar1 = internal::shutdown_functions;
  if ((void *)*internal::shutdown_functions != (void *)0x0) {
    operator_delete((void *)*internal::shutdown_functions);
  }
  operator_delete(plVar1);
LAB_005d7f4c:
  puVar2 = internal::shutdown_functions_mutex;
  internal::shutdown_functions = (long *)0x0;
  if (internal::shutdown_functions_mutex != (undefined8 *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)*internal::shutdown_functions_mutex);
    pvVar5 = (void *)*puVar2;
    if (pvVar5 != (void *)0x0) {
                    // try { // try from 005d7f70 to 006d7f77 has its CatchHandler @ 005d7fc8
      operator_delete(pvVar5);
    }
                    // try { // try from 005d7f78 to 006d7ff3 has its CatchHandler @ 005d7c60
    operator_delete(puVar2);
  }
  internal::shutdown_functions_mutex = (undefined8 *)0x0;
  return;
}



// google::protobuf::internal::FunctionClosure0::Run()



