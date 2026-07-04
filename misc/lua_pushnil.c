// lua_pushnil(lua_State*)
// source: libswordigo_v1.4.12.so.c:584862-584877 (impl)
void lua_pushnil(lua_State *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  *(undefined4 *)(lVar1 + 8) = 0;
  *(long *)(param_1 + 0x10) = lVar1 + 0x10;
                    // try { // try from 005e8558 to 006e85d3 has its CatchHandler @ 005e8354
  return;
}



// lua_pushnumber(lua_State*, double)



