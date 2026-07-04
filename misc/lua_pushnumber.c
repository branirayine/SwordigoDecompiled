// lua_pushnumber(lua_State*, double)
// source: libswordigo_v1.4.12.so.c:584878-584888 (impl)
void lua_pushnumber(lua_State *param_1,double param_2)

{
  double *pdVar1;
  
  pdVar1 = *(double **)(param_1 + 0x10);
  *pdVar1 = param_2;
  *(undefined4 *)(pdVar1 + 1) = 3;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
  return;
}


