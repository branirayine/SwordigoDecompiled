// Caver::ProgramTable::PointerForPointerKey(void*)
// source: libswordigo_v1.4.12.so.c:552561-552571 (impl)
// address: 0x00319e51
undefined8 __thiscall Caver::ProgramTable::PointerForPointerKey(ProgramTable *this,void *param_1)

{
  undefined8 uVar1;
  
  lua_pushlightuserdata(*(lua_State **)this,param_1);
  lua_gettable(*(lua_State **)this,*(int *)(this + 8));
  uVar1 = lua_touserdata(*(lua_State **)this,-1);
  lua_settop(*(lua_State **)this,-2);
  return uVar1;
}


// Caver::ProgramTable::SetPointerForPointerKey(void*, void*)
// source: libswordigo_v1.4.12.so.c:552577-552586 (impl)
// address: 0x00319e7f
void __thiscall
Caver::ProgramTable::SetPointerForPointerKey(ProgramTable *this,void *param_1,void *param_2)

{
                    // catch() { ... } // from try @ 005c20c8 with catch @ 005c205c
  lua_pushlightuserdata(*(lua_State **)this,param_1);
  lua_pushlightuserdata(*(lua_State **)this,param_2);
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}


// Caver::ProgramTable::PointerForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:552592-552609 (impl)
undefined8 __thiscall Caver::ProgramTable::PointerForKey(ProgramTable *this,string *param_1)

{
  undefined8 uVar1;
  
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
                    // try { // try from 005c20a0 to 006c20c7 has its CatchHandler @ 005c214c
  lua_gettable(*(lua_State **)this,*(int *)(this + 8));
  uVar1 = lua_touserdata(*(lua_State **)this,-1);
                    // try { // try from 005c20c8 to 006c21bb has its CatchHandler @ 005c205c
  lua_settop(*(lua_State **)this,-2);
  return uVar1;
}



// Caver::ProgramTable::SetPointerForKey(std::string const&, void*)



// Caver::ProgramTable::SetPointerForKey(std::string const&, void*)
// source: libswordigo_v1.4.12.so.c:552610-552618 (impl)
void __thiscall
Caver::ProgramTable::SetPointerForKey(ProgramTable *this,string *param_1,void *param_2)

{
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  lua_pushlightuserdata(*(lua_State **)this,param_2);
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}


// Caver::ProgramTable::BoolForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:552624-552635 (impl)
bool __thiscall Caver::ProgramTable::BoolForKey(ProgramTable *this,string *param_1)

{
  int iVar1;
  
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
                    // catch() { ... } // from try @ 005c20a0 with catch @ 005c214c
  lua_gettable(*(lua_State **)this,*(int *)(this + 8));
  iVar1 = lua_toboolean(*(lua_State **)this,-1);
  lua_settop(*(lua_State **)this,-2);
  return iVar1 != 0;
}


// Caver::ProgramTable::SetBoolForKey(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:552641-552648 (impl)
void __thiscall Caver::ProgramTable::SetBoolForKey(ProgramTable *this,string *param_1,bool param_2)

{
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  lua_pushboolean(*(lua_State **)this,(uint)param_2);
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}


// Caver::ProgramTable::StringForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:552654-552674 (impl)
void Caver::ProgramTable::StringForKey(string *param_1)

{
  long lVar1;
  undefined8 *in_x1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  lua_pushlstring(*(lua_State **)param_1,(char *)*in_x1,*(ulong *)((char *)*in_x1 + -0x18));
  lua_gettable(*(lua_State **)param_1,*(int *)(param_1 + 8));
  lua_tolstring(*(lua_State **)param_1,-1,(ulong *)0x0);
  FUN_00666bb8();
  lua_settop(*(lua_State **)param_1,-2);
                    // catch() { ... } // from try @ 005c22a8 with catch @ 005c223c
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProgramTable::SetStringForKey(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:552680-552688 (impl)
void __thiscall
Caver::ProgramTable::SetStringForKey(ProgramTable *this,string *param_1,string *param_2)

{
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  lua_pushstring(*(lua_State **)this,*(char **)param_2);
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}


// Caver::ProgramTable::IntForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:552694-552705 (impl)
undefined4 __thiscall Caver::ProgramTable::IntForKey(ProgramTable *this,string *param_1)

{
  undefined4 uVar1;
  
                    // catch() { ... } // from try @ 005c2280 with catch @ 005c232c
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  lua_gettable(*(lua_State **)this,*(int *)(this + 8));
  uVar1 = lua_tointeger(*(lua_State **)this,-1);
  lua_settop(*(lua_State **)this,-2);
  return uVar1;
}


// Caver::ProgramTable::SetIntForKey(std::string const&, int)
// source: libswordigo_v1.4.12.so.c:552711-552727 (impl)
void __thiscall Caver::ProgramTable::SetIntForKey(ProgramTable *this,string *param_1,int param_2)

{
                    // catch() { ... } // from try @ 005c23bc with catch @ 005c239c
                    // catch() { ... } // from try @ 005c2420 with catch @ 005c239c
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
                    // try { // try from 005c23b4 to 006c23bb has its CatchHandler @ 005c23ec
  lua_pushinteger(*(lua_State **)this,(long)param_2);
                    // try { // try from 005c23bc to 006c23f3 has its CatchHandler @ 005c239c
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}



// Caver::ProgramTable::FloatForKey(std::string const&)



// Caver::ProgramTable::FloatForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:552728-552751 (impl)
float __thiscall Caver::ProgramTable::FloatForKey(ProgramTable *this,string *param_1)

{
  double dVar1;
  
                    // catch() { ... } // from try @ 005c23b4 with catch @ 005c23ec
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
                    // try { // try from 005c23f4 to 006c23fb has its CatchHandler @ 005c2408
  lua_gettable(*(lua_State **)this,*(int *)(this + 8));
                    // try { // try from 005c2404 to 006c2407 has its CatchHandler @ 005c2418
  dVar1 = (double)lua_tonumber(*(lua_State **)this,-1);
                    // catch() { ... } // from try @ 005c23f4 with catch @ 005c2408
  lua_settop(*(lua_State **)this,-2);
                    // catch() { ... } // from try @ 005c2404 with catch @ 005c2418
                    // try { // try from 005c241c to 006c241f has its CatchHandler @ 005c2428
                    // try { // try from 005c2420 to 006c242b has its CatchHandler @ 005c239c
                    // catch() { ... } // from try @ 005c241c with catch @ 005c2428
  return (float)dVar1;
}



// Caver::ProgramTable::SetFloatForKey(std::string const&, float)



// Caver::ProgramTable::SetFloatForKey(std::string const&, float)
// source: libswordigo_v1.4.12.so.c:552752-552769 (impl)
void __thiscall
Caver::ProgramTable::SetFloatForKey(ProgramTable *this,string *param_1,float param_2)

{
                    // catch() { ... } // from try @ 005c244c with catch @ 005c2430
                    // try { // try from 005c2444 to 006c244b has its CatchHandler @ 005c2468
                    // try { // try from 005c244c to 006c247b has its CatchHandler @ 005c2430
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  lua_pushnumber(*(lua_State **)this,(double)param_2);
                    // catch() { ... } // from try @ 005c2444 with catch @ 005c2468
  lua_settable(*(lua_State **)this,*(int *)(this + 8));
  return;
}



// Caver::ProgramTable::StringAtIndex(int)



// Caver::ProgramTable::StringAtIndex(int)
// source: libswordigo_v1.4.12.so.c:552770-552806 (impl)
// address: 0x0031a0dd
void Caver::ProgramTable::StringAtIndex(int param_1)

{
  long lVar1;
  undefined8 *puVar2;
  char *__s;
  int in_w1;
  undefined8 *in_x8;
  long lVar3;
  
  puVar2 = (undefined8 *)(ulong)(uint)param_1;
                    // catch() { ... } // from try @ 005c25c4 with catch @ 005c2484
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005c24a4 to 006c24a7 has its CatchHandler @ 005c2550
  lua_pushinteger((lua_State *)*puVar2,(long)in_w1);
                    // try { // try from 005c24b0 to 006c24b3 has its CatchHandler @ 005c2548
  lua_gettable((lua_State *)*puVar2,*(int *)(puVar2 + 1));
  *in_x8 = &DAT_007fd2f8;
  __s = (char *)lua_tolstring((lua_State *)*puVar2,-1,(ulong *)0x0);
                    // try { // try from 005c24e0 to 006c2507 has its CatchHandler @ 005c261c
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_0066918c();
  }
  lua_settop((lua_State *)*puVar2,-2);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Font::FontWithName(std::string const&)



