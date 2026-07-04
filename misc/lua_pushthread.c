// lua_pushthread(lua_State*)
// source: libswordigo_v1.4.12.so.c:585143-585159 (impl)
bool lua_pushthread(lua_State *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
                    // try { // try from 005e8930 to 006e8957 has its CatchHandler @ 005e8ab4
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 1) = 8;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
  return *(lua_State **)(*(long *)(param_1 + 0x20) + 0xb0) == param_1;
}



// lua_gettable(lua_State*, int)



