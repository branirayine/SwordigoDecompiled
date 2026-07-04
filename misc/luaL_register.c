// luaL_register(lua_State*, char const*, luaL_Reg const*)
// source: libswordigo_v1.4.12.so.c:599108-599113 (impl)
void luaL_register(lua_State *param_1,char *param_2,luaL_Reg *param_3)

{
  luaL_openlib(param_1,param_2,param_3,0);
  return;
}


