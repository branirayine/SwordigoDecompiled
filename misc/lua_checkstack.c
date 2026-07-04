// lua_checkstack(lua_State*, int)
// source: libswordigo_v1.4.12.so.c:583136-583159 (impl)
undefined8 lua_checkstack(lua_State *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (param_2 < 0x1f41) {
    lVar2 = *(long *)(param_1 + 0x10);
    if ((long)param_2 + (lVar2 - *(long *)(param_1 + 0x18) >> 4) < 0x1f41) {
      if (0 < param_2) {
        if (*(long *)(param_1 + 0x38) - lVar2 <= (long)(param_2 << 4)) {
          FUN_005ebbb8(param_1);
          lVar2 = *(long *)(param_1 + 0x10);
        }
        uVar1 = lVar2 + (long)param_2 * 0x10;
        if (*(ulong *)(*(long *)(param_1 + 0x28) + 0x10) < uVar1) {
          *(ulong *)(*(long *)(param_1 + 0x28) + 0x10) = uVar1;
        }
      }
      return 1;
    }
  }
  return 0;
}


