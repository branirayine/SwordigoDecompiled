// __cxxabiv1::__terminate(void (*)())
// source: libswordigo_v1.4.12.so.c:631176-631182 (impl)
void __cxxabiv1::__terminate(_func_void *param_1)

{
  (*param_1)();
                    // WARNING: Subroutine does not return
  abort();
}


// __cxxabiv1::__unexpected(void (*)())
// source: libswordigo_v1.4.12.so.c:631238-631244 (impl)
void __cxxabiv1::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    // WARNING: Subroutine does not return
  std::terminate();
}


