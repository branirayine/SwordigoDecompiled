// lua_yield(lua_State*, int)
// source: libswordigo_v1.4.12.so.c:588840-588849 (impl)
undefined8 lua_yield(lua_State *param_1,int param_2)

{
  if (*(ushort *)(param_1 + 0x62) < *(ushort *)(param_1 + 0x60)) {
    FUN_005eb320(param_1,"attempt to yield across metamethod/C-call boundary");
  }
  param_1[10] = (lua_State)0x1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + (long)param_2 * -0x10;
  return 0xffffffff;
}


