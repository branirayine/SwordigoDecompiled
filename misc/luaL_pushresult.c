// luaL_pushresult(luaL_Buffer*)
// source: libswordigo_v1.4.12.so.c:599398-599418 (impl)
void luaL_pushresult(luaL_Buffer *param_1)

{
  int iVar1;
  luaL_Buffer *plVar2;
  
  plVar2 = param_1 + 0x18;
  if (*(long *)param_1 - (long)plVar2 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    lua_pushlstring(*(lua_State **)(param_1 + 0x10),(char *)plVar2,*(long *)param_1 - (long)plVar2);
    *(luaL_Buffer **)param_1 = plVar2;
    iVar1 = *(int *)(param_1 + 8) + 1;
    *(int *)(param_1 + 8) = iVar1;
  }
  lua_concat(*(lua_State **)(param_1 + 0x10),iVar1);
                    // catch() { ... } // from try @ 005f97a8 with catch @ 005f98ac
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}


