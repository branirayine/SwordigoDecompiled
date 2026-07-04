// lua_typename(lua_State*, int)
// source: libswordigo_v1.4.12.so.c:583644-583651 (impl)
char * lua_typename(lua_State *param_1,int param_2)

{
  if (param_2 != -1) {
    return (&PTR_s_nil_0069a2c8_0xf_007d8858)[param_2];
  }
  return "no value";
}


