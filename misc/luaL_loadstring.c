// luaL_loadstring(lua_State*, char const*)
// source: libswordigo_v1.4.12.so.c:599800-599826 (impl)
void luaL_loadstring(lua_State *param_1,char *param_2)

{
  long lVar1;
  char *local_48;
  size_t sStack_40;
  long local_38;
  
                    // try { // try from 005fa024 to 006fa04b has its CatchHandler @ 005fab60
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  sStack_40 = strlen(param_2);
  local_48 = param_2;
  lua_load(param_1,FUN_005f9ff0,&local_48,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005fa06c to 006fa093 has its CatchHandler @ 005fafec
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// luaL_newstate()



