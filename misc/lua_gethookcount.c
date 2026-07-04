// lua_gethookcount(lua_State*)
// source: libswordigo_v1.4.12.so.c:586671-586675 (impl)
undefined4 lua_gethookcount(lua_State *param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}


