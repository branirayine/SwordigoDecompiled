// lua_gethook(lua_State*)
// source: libswordigo_v1.4.12.so.c:586649-586654 (impl)
undefined8 lua_gethook(lua_State *param_1)

{
                    // catch() { ... } // from try @ 005e8e38 with catch @ 005ea370
  return *(undefined8 *)(param_1 + 0x70);
}


