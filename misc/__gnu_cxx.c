// __gnu_cxx::__verbose_terminate_handler()
// source: libswordigo_v1.4.12.so.c:696023-696068 (impl)
void __gnu_cxx::__verbose_terminate_handler(void)

{
  long lVar1;
  char *pcVar2;
  char *__s;
  size_t __n;
  
  if (DAT_007fd328 == '\0') {
    DAT_007fd328 = '\x01';
    lVar1 = __cxa_current_exception_type();
    if (lVar1 != 0) {
      pcVar2 = *(char **)(lVar1 + 8);
                    // try { // try from 006701fc to 0077034b has its CatchHandler @ 006701fc
                    // catch(type#1 @ 00000000) { ... } // from try @ 006701fc with catch @ 006701fc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00670358 with catch @ 006701fc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00670490 with catch @ 006701fc
      if (*pcVar2 == '*') {
        pcVar2 = pcVar2 + 1;
      }
      __s = (char *)__cxa_demangle(pcVar2,0,0);
      fwrite("terminate called after throwing an instance of \'",1,0x30,(FILE *)time);
      fputs(pcVar2,(FILE *)time);
      do {
        fwrite(&DAT_0069fc68,1,2,(FILE *)time);
        __cxa_rethrow();
        fputs(__s,(FILE *)time);
      } while( true );
    }
    pcVar2 = "terminate called without an active exception\n";
    __n = 0x2d;
  }
  else {
    __n = 0x1d;
    pcVar2 = "terminate called recursively\n";
  }
  fwrite(pcVar2,1,__n,(FILE *)time);
                    // WARNING: Subroutine does not return
  abort();
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, int* const&)



