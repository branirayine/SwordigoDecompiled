// luaL_buffinit(lua_State*, luaL_Buffer*)
// source: libswordigo_v1.4.12.so.c:599325-599332 (impl)
void luaL_buffinit(lua_State *param_1,luaL_Buffer *param_2)

{
  *(lua_State **)(param_2 + 0x10) = param_1;
  *(luaL_Buffer **)param_2 = param_2 + 0x18;
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}


