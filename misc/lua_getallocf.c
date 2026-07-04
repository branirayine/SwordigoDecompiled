// lua_getallocf(lua_State*, void**)
// source: libswordigo_v1.4.12.so.c:586386-586393 (impl)
undefined8 lua_getallocf(lua_State *param_1,void **param_2)

{
  if (param_2 != (void **)0x0) {
    *param_2 = *(void **)(*(long *)(param_1 + 0x20) + 0x18);
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
}


