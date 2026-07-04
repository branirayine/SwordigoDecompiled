// lua_setallocf(lua_State*, void* (*)(void*, void*, unsigned long, unsigned long), void*)
// source: libswordigo_v1.4.12.so.c:586399-586409 (impl)
void lua_setallocf(lua_State *param_1,_func_void_ptr_void_ptr_void_ptr_ulong_ulong *param_2,
                  void *param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(_func_void_ptr_void_ptr_void_ptr_ulong_ulong **)(lVar1 + 0x10) = param_2;
  *(void **)(lVar1 + 0x18) = param_3;
  return;
}


