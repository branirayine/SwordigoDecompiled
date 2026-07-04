// luaL_checkany(lua_State*, int)
// source: libswordigo_v1.4.12.so.c:598922-598939 (impl)
void luaL_checkany(lua_State *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = lua_type(param_1,param_2);
  if (iVar1 != -1) {
    return;
  }
                    // try { // try from 005f8fcc to 006f8ff3 has its CatchHandler @ 005f9190
  luaL_argerror(param_1,param_2,"value expected");
  return;
}



// luaL_checknumber(lua_State*, int)



