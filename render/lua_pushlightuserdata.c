// lua_pushlightuserdata(lua_State*, void*)
// source: libswordigo_v1.4.12.so.c:585126-585142 (impl)
void lua_pushlightuserdata(lua_State *param_1,void *param_2)

{
  undefined8 *puVar1;
  
                    // try { // try from 005e8908 to 006e8913 has its CatchHandler @ 005e8a34
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  *puVar1 = param_2;
  *(undefined4 *)(puVar1 + 1) = 2;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
  return;
}



// lua_pushthread(lua_State*)



