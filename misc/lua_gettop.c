// lua_gettop(lua_State*)
// source: libswordigo_v1.4.12.so.c:583254-583258 (impl)
ulong lua_gettop(lua_State *param_1)

{
  return (ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x18)) >> 4;
}


