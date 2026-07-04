// lua_setlevel(lua_State*, lua_State*)
// source: libswordigo_v1.4.12.so.c:583205-583210 (impl)
void lua_setlevel(lua_State *param_1,lua_State *param_2)

{
  *(undefined2 *)(param_2 + 0x60) = *(undefined2 *)(param_1 + 0x60);
  return;
}


