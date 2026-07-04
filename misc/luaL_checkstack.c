// luaL_checkstack(lua_State*, int, char const*)
// source: libswordigo_v1.4.12.so.c:598877-598894 (impl)
void luaL_checkstack(lua_State *param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = lua_checkstack(param_1,param_2);
  if (iVar1 != 0) {
                    // try { // try from 005f8edc to 006f8edf has its CatchHandler @ 005f9158
    return;
  }
  luaL_error(param_1,"stack overflow (%s)",param_3);
  return;
}



// luaL_checktype(lua_State*, int, int)



