// luaL_newstate()
// source: libswordigo_v1.4.12.so.c:599827-599837 (impl)
lua_State * luaL_newstate(void)

{
  lua_State *plVar1;
  
  plVar1 = (lua_State *)lua_newstate(FUN_005fa0c8,(void *)0x0);
  if (plVar1 != (lua_State *)0x0) {
    lua_atpanic(plVar1,FUN_005fa0f4);
  }
  return plVar1;
}


